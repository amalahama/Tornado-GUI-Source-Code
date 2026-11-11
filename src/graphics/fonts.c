// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: fonts.c
// Module Role: Tactical Threat & Map Object Spatial Search, Tactical Map Text/
//              Label Layout, Glyphs & Dynamic Font Cache Manager
// Segments: 21c2, 225a
// Total Functions: 58
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Segment 21c2 Functions: Tactical Threat & Map Object Spatial Search Subsystem
// ----------------------------------------------------------------------------
/**
 * @brief Compares threat records by priority/distance for qsort (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_threat_record_a Pointer to first threat record.
 * @param unused_seg_a Unused segment of first threat record.
 * @param p_threat_record_b Pointer to second threat record.
 * @param unused_seg_b Unused segment of second threat record.
 * @return -1 (0xffff) if a < b, 1 if a > b, 0 if equal.
 */
undefined2 tactical_threat_compare_priority(undefined2 unused_ctx,int p_threat_record_a,undefined2 unused_seg_a,int p_threat_record_b,undefined2 unused_seg_b)
{
  if (*(int *)(p_threat_record_a + 4) < *(int *)(p_threat_record_b + 4)) {
    return 0xffff;
  }
  if (*(int *)(p_threat_record_b + 4) < *(int *)(p_threat_record_a + 4)) {
    return 1;
  }
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Compares threat records by priority/distance for qsort (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_threat_record_a Pointer to first threat record.
 * @param unused_seg_a Unused segment of first threat record.
 * @param p_threat_record_b Pointer to second threat record.
 * @param unused_seg_b Unused segment of second threat record.
 * @return -1 (0xffff) if a < b, 1 if a > b, 0 if equal.
 */
undefined2 tactical_threat_compare_priority_near(undefined2 unused_ctx,int p_threat_record_a,undefined2 unused_seg_a,int p_threat_record_b,undefined2 unused_seg_b)
{
  if (*(int *)(p_threat_record_a + 4) < *(int *)(p_threat_record_b + 4)) {
    return 0xffff;
  }
  if (*(int *)(p_threat_record_b + 4) < *(int *)(p_threat_record_a + 4)) {
    return 1;
  }
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Queries 64x64 terrain grid sector for nearest vector feature (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param feature_code Requested feature type code.
 * @param sector_row Sector grid row index.
 * @param target_x Target X coordinate.
 * @param p_target_y Pointer to target Y coordinate.
 * @param p_out_feature_coord Output snapped feature coordinate.
 * @return Pointer to nearest feature record in sector.
 */
* tactical_map_query_nearest_feature(undefined2 unused_ctx,uint feature_code,int sector_row,int target_x,uint *p_target_y,
                       int *p_out_feature_coord)
{
  byte curr_feature_code;
  uint sector_stream_count;
  int terrain_seg;
  uint dx_sq;
  uint dy_sq;
  byte *p_feature_record;
  int dist_carry;
  byte *p_stream_cursor;
  undefined2 caller_ds;
  undefined4 p_feature_stream;
  undefined4 p_stream_entry;
  int target_y_center;
  int stream_entry_counter;
  uint sector_x;
  uint sector_y;
  
  sector_x = (target_x + 0x2080) / 0x100;
  sector_y = (int)((uint *)p_target_y + 0x1040) / 0x100;
  if (0x3f < (int)sector_x) {
    sector_x = 0x3f;
  }
  if (0x3f < (int)sector_y) {
    sector_y = 0x3f;
  }
  terrain_seg = *(int *)0x1852;
  sector_stream_count = (uint)*(byte *)(*(int *)0x1850 + sector_row * 0x20 + feature_code + 0x4400);
  if (sector_stream_count != 0) {
    stream_entry_counter = sector_stream_count << 1;
    terrain_seg = *(int *)0x1852;
    p_stream_entry = (byte *)CONCAT22(terrain_seg,(byte *)(*(int *)0x1850 + 0x4800));
    while (0 < stream_entry_counter) {
      if (*p_stream_entry == 0xff) {
        stream_entry_counter = stream_entry_counter + -1;
        p_stream_entry = (byte *)CONCAT22(p_stream_entry._2_2_,(byte *)p_stream_entry + 1);
      }
      else {
        p_stream_entry = (byte *)CONCAT22(p_stream_entry._2_2_,(byte *)p_stream_entry + 4);
      }
    }
    while (curr_feature_code = *p_stream_entry, curr_feature_code != 0xff) {
      p_feature_record = (byte *)(uint)curr_feature_code;
      if (*(int *)0xda8 == 0) {
        if (p_feature_record + -0xd < (byte *)0x4) {
          p_stream_cursor = (byte *)((int)(p_feature_record + -0xd) * 2);
          switch(p_feature_record) {
          case (byte *)0xd:
            *(byte *)(feature_code + 10) = *(byte *)(feature_code + 10) | 0x20;
            *(undefined2 *)(feature_code + 4) = 0;
            return (byte *)CONCAT22(terrain_seg,(byte *)0xffff);
          case (byte *)0xf:
            return (byte *)CONCAT22(terrain_seg,p_feature_record);
          case (byte *)0x10:
            out(0x89,curr_feature_code);
            curr_feature_code = in(0x89);
            *(uint *)0xbe42 = feature_code;
            return (byte *)CONCAT22(terrain_seg,(byte *)(uint)curr_feature_code);
          }
          do {
            *p_target_y = (uint)p_feature_record;
            *p_out_feature_coord = (uint)*p_stream_cursor * 0x100 + -0x2000;
            p_feature_record = (byte *)p_feature_stream + (-0x4800 - *(int *)0x1850);
            dist_carry = terrain_seg;
            do {
              p_stream_cursor = (byte *)p_feature_stream;
              p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,(byte *)p_feature_stream + 4);
              if (*p_feature_stream == 0xff) {
                return (byte *)CONCAT22(dist_carry,p_feature_record);
              }
              sector_stream_count = (uint)p_stream_cursor[6];
              terrain_seg = sector_stream_count - target_y_center;
              dx_sq = terrain_seg * terrain_seg;
              p_stream_cursor = p_stream_cursor + 7;
              dy_sq = (uint)*p_stream_cursor * (uint)*p_stream_cursor;
              terrain_seg = ((int)dx_sq >> 0xf) + ((int)dy_sq >> 0xf) + (uint)CARRY2(dx_sq,dy_sq);
              sector_y = p_feature_stream._2_2_;
              dist_carry = (int)dy_sq >> 0xf;
            } while (((*p_feature_stream != feature_code) || (dist_carry = terrain_seg, p_stream_entry._2_2_ < terrain_seg)) ||
                    ((p_stream_entry._2_2_ <= terrain_seg && ((byte *)p_stream_entry <= (byte *)(dx_sq + dy_sq)))));
            p_stream_entry = (byte *)CONCAT22(terrain_seg,(byte *)(dx_sq + dy_sq));
            p_feature_record = (byte *)(sector_stream_count * 0x100 + 0xe000);
          } while( true );
        }
        if ((((byte *)p_stream_entry)[2] == sector_x) && (((byte *)p_stream_entry)[3] == sector_y)) {
          return (byte *)CONCAT22(terrain_seg,p_feature_record);
        }
      }
      else if ((((p_feature_record != (byte *)0xb) && (p_feature_record != (byte *)0xc)) &&
               (((byte *)p_stream_entry)[2] == sector_x)) && (((byte *)p_stream_entry)[3] == sector_y)) {
        return (byte *)CONCAT22(terrain_seg,p_feature_record);
      }
      p_stream_entry = (byte *)CONCAT22(p_stream_entry._2_2_,(byte *)p_stream_entry + 4);
    }
  }
  return (byte *)CONCAT22(terrain_seg,(byte *)0xffff);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Queries 64x64 terrain grid sector for nearest vector feature (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param feature_code Requested feature type code.
 * @param sector_row Sector grid row index.
 * @param target_x Target X coordinate.
 * @param p_target_y Pointer to target Y coordinate.
 * @param p_out_feature_coord Output snapped feature coordinate.
 * @return Pointer to nearest feature record in sector.
 */
* tactical_map_query_nearest_feature_near(undefined2 unused_ctx,uint feature_code,int sector_row,int target_x,uint *p_target_y,
                        int *p_out_feature_coord)
{
  byte curr_feature_code;
  uint sector_stream_count;
  int terrain_seg;
  uint dx_sq;
  uint dy_sq;
  byte *p_feature_record;
  int dist_carry;
  byte *p_stream_cursor;
  undefined2 caller_ds;
  undefined4 p_feature_stream;
  undefined4 p_stream_entry;
  int target_y_center;
  int stream_entry_counter;
  uint sector_x;
  uint sector_y;
  
  sector_x = (target_x + 0x2080) / 0x100;
  sector_y = (int)((uint *)p_target_y + 0x1040) / 0x100;
  if (0x3f < (int)sector_x) {
    sector_x = 0x3f;
  }
  if (0x3f < (int)sector_y) {
    sector_y = 0x3f;
  }
  terrain_seg = *(int *)0x1852;
  sector_stream_count = (uint)*(byte *)(*(int *)0x1850 + sector_row * 0x20 + feature_code + 0x4400);
  if (sector_stream_count != 0) {
    stream_entry_counter = sector_stream_count << 1;
    terrain_seg = *(int *)0x1852;
    p_stream_entry = (byte *)CONCAT22(terrain_seg,(byte *)(*(int *)0x1850 + 0x4800));
    while (0 < stream_entry_counter) {
      if (*p_stream_entry == 0xff) {
        stream_entry_counter = stream_entry_counter + -1;
        p_stream_entry = (byte *)CONCAT22(p_stream_entry._2_2_,(byte *)p_stream_entry + 1);
      }
      else {
        p_stream_entry = (byte *)CONCAT22(p_stream_entry._2_2_,(byte *)p_stream_entry + 4);
      }
    }
    while (curr_feature_code = *p_stream_entry, curr_feature_code != 0xff) {
      p_feature_record = (byte *)(uint)curr_feature_code;
      if (*(int *)0xda8 == 0) {
        if (p_feature_record + -0xd < (byte *)0x4) {
          p_stream_cursor = (byte *)((int)(p_feature_record + -0xd) * 2);
          switch(p_feature_record) {
          case (byte *)0xd:
            *(byte *)(feature_code + 10) = *(byte *)(feature_code + 10) | 0x20;
            *(undefined2 *)(feature_code + 4) = 0;
            return (byte *)CONCAT22(terrain_seg,(byte *)0xffff);
          case (byte *)0xf:
            return (byte *)CONCAT22(terrain_seg,p_feature_record);
          case (byte *)0x10:
            out(0x89,curr_feature_code);
            curr_feature_code = in(0x89);
            *(uint *)0xbe42 = feature_code;
            return (byte *)CONCAT22(terrain_seg,(byte *)(uint)curr_feature_code);
          }
          do {
            *p_target_y = (uint)p_feature_record;
            *p_out_feature_coord = (uint)*p_stream_cursor * 0x100 + -0x2000;
            p_feature_record = (byte *)p_feature_stream + (-0x4800 - *(int *)0x1850);
            dist_carry = terrain_seg;
            do {
              p_stream_cursor = (byte *)p_feature_stream;
              p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,(byte *)p_feature_stream + 4);
              if (*p_feature_stream == 0xff) {
                return (byte *)CONCAT22(dist_carry,p_feature_record);
              }
              sector_stream_count = (uint)p_stream_cursor[6];
              terrain_seg = sector_stream_count - target_y_center;
              dx_sq = terrain_seg * terrain_seg;
              p_stream_cursor = p_stream_cursor + 7;
              dy_sq = (uint)*p_stream_cursor * (uint)*p_stream_cursor;
              terrain_seg = ((int)dx_sq >> 0xf) + ((int)dy_sq >> 0xf) + (uint)CARRY2(dx_sq,dy_sq);
              sector_y = p_feature_stream._2_2_;
              dist_carry = (int)dy_sq >> 0xf;
            } while (((*p_feature_stream != feature_code) || (dist_carry = terrain_seg, p_stream_entry._2_2_ < terrain_seg)) ||
                    ((p_stream_entry._2_2_ <= terrain_seg && ((byte *)p_stream_entry <= (byte *)(dx_sq + dy_sq)))));
            p_stream_entry = (byte *)CONCAT22(terrain_seg,(byte *)(dx_sq + dy_sq));
            p_feature_record = (byte *)(sector_stream_count * 0x100 + 0xe000);
          } while( true );
        }
        if ((((byte *)p_stream_entry)[2] == sector_x) && (((byte *)p_stream_entry)[3] == sector_y)) {
          return (byte *)CONCAT22(terrain_seg,p_feature_record);
        }
      }
      else if ((((p_feature_record != (byte *)0xb) && (p_feature_record != (byte *)0xc)) &&
               (((byte *)p_stream_entry)[2] == sector_x)) && (((byte *)p_stream_entry)[3] == sector_y)) {
        return (byte *)CONCAT22(terrain_seg,p_feature_record);
      }
      p_stream_entry = (byte *)CONCAT22(p_stream_entry._2_2_,(byte *)p_stream_entry + 4);
    }
  }
  return (byte *)CONCAT22(terrain_seg,(byte *)0xffff);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Snaps coordinates to nearest active target with threat filter (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @param p_target_x Pointer to X coordinate to snap.
 * @param p_target_y Pointer to Y coordinate to snap.
 * @return Nearest target classification code, or 0xffff if none found.
 */
uint tactical_map_snap_to_nearest_target(undefined2 unused_ctx,int sector_col,int sector_row,int *p_target_x,int *p_target_y)
{
  uint feature_type;
  int delta_val;
  uint dx_sq;
  uint dy_sq;
  byte *p_feature_record;
  undefined2 caller_ds;
  undefined4 p_feature_stream;
  uint nearest_dist_sq;
  int nearest_dist_carry;
  int stream_entry_counter;
  uint nearest_feature_type;
  int target_sector_x;
  int target_sector_y;
  
  nearest_feature_type = 0xffff;
  target_sector_x = (*p_target_x + 0x2080) / 0x100;
  target_sector_y = (*p_target_y + 0x2080) / 0x100;
  if (0x3f < target_sector_x) {
    target_sector_x = 0x3f;
  }
  if (0x3f < target_sector_y) {
    target_sector_y = 0x3f;
  }
  feature_type = (uint)*(byte *)(*(int *)0x1850 + sector_row * 0x20 + sector_col + 0x4400);
  if (feature_type != 0) {
    stream_entry_counter = feature_type << 1;
    p_feature_stream = (byte *)CONCAT22(*(undefined2 *)0x1852,(byte *)(*(int *)0x1850 + 0x4800));
    while (0 < stream_entry_counter) {
      if (*p_feature_stream == 0xff) {
        stream_entry_counter = stream_entry_counter + -1;
        p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,(byte *)p_feature_stream + 1);
      }
      else {
        p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,(byte *)p_feature_stream + 4);
      }
    }
    while( true ) {
      p_feature_record = (byte *)p_feature_stream;
      if (*p_feature_stream == 0xff) break;
      feature_type = (uint)*p_feature_stream;
      if (((*(uint *)0xd7a >> 9 & 1) == 0) && ((*(uint *)((int)uRam0003181c + 0x2c) >> 5 & 1) == 0))
      {
        if (*(char *)(feature_type + 0x1864) != -1) {
          delta_val = (uint)p_feature_record[2] - target_sector_x;
          dx_sq = delta_val * delta_val;
          delta_val = (uint)p_feature_record[3] - target_sector_y;
          dy_sq = delta_val * delta_val;
          delta_val = ((int)dx_sq >> 0xf) + ((int)dy_sq >> 0xf) + (uint)CARRY2(dx_sq,dy_sq);
          if ((nearest_feature_type == 0xffff) ||
             ((delta_val <= nearest_dist_carry && ((delta_val < nearest_dist_carry || (dx_sq + dy_sq < nearest_dist_sq)))))) {
            *p_target_x = (uint)p_feature_record[2] * 0x100 + -0x2000;
            *p_target_y = (uint)p_feature_record[3] * 0x100 + -0x2000;
            nearest_dist_sq = dx_sq + dy_sq;
            nearest_dist_carry = delta_val;
            nearest_feature_type = feature_type;
          }
        }
      }
      else if (*(char *)(feature_type + 0x1864) == -2) {
        delta_val = (uint)p_feature_record[2] - target_sector_x;
        dx_sq = delta_val * delta_val;
        delta_val = (uint)p_feature_record[3] - target_sector_y;
        dy_sq = delta_val * delta_val;
        delta_val = ((int)dx_sq >> 0xf) + ((int)dy_sq >> 0xf) + (uint)CARRY2(dx_sq,dy_sq);
        if ((nearest_feature_type == 0xffff) ||
           ((delta_val <= nearest_dist_carry && ((delta_val < nearest_dist_carry || (dx_sq + dy_sq < nearest_dist_sq)))))) {
          *p_target_x = (uint)p_feature_record[2] * 0x100 + -0x2000;
          *p_target_y = (uint)p_feature_record[3] * 0x100 + -0x2000;
          nearest_dist_sq = dx_sq + dy_sq;
          nearest_dist_carry = delta_val;
          nearest_feature_type = feature_type;
        }
      }
      p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,p_feature_record + 4);
    }
  }
  return nearest_feature_type;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Snaps coordinates to nearest active target with threat filter (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @param p_target_x Pointer to X coordinate to snap.
 * @param p_target_y Pointer to Y coordinate to snap.
 * @return Nearest target classification code, or 0xffff if none found.
 */
uint tactical_map_snap_to_nearest_target_near(undefined2 unused_ctx,int sector_col,int sector_row,int *p_target_x,int *p_target_y)
{
  uint feature_type;
  int delta_val;
  uint dx_sq;
  uint dy_sq;
  byte *p_feature_record;
  undefined2 caller_ds;
  undefined4 p_feature_stream;
  uint nearest_dist_sq;
  int nearest_dist_carry;
  int stream_entry_counter;
  uint nearest_feature_type;
  int target_sector_x;
  int target_sector_y;
  
  nearest_feature_type = 0xffff;
  target_sector_x = (*p_target_x + 0x2080) / 0x100;
  target_sector_y = (*p_target_y + 0x2080) / 0x100;
  if (0x3f < target_sector_x) {
    target_sector_x = 0x3f;
  }
  if (0x3f < target_sector_y) {
    target_sector_y = 0x3f;
  }
  feature_type = (uint)*(byte *)(*(int *)0x1850 + sector_row * 0x20 + sector_col + 0x4400);
  if (feature_type != 0) {
    stream_entry_counter = feature_type << 1;
    p_feature_stream = (byte *)CONCAT22(*(undefined2 *)0x1852,(byte *)(*(int *)0x1850 + 0x4800));
    while (0 < stream_entry_counter) {
      if (*p_feature_stream == 0xff) {
        stream_entry_counter = stream_entry_counter + -1;
        p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,(byte *)p_feature_stream + 1);
      }
      else {
        p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,(byte *)p_feature_stream + 4);
      }
    }
    while( true ) {
      p_feature_record = (byte *)p_feature_stream;
      if (*p_feature_stream == 0xff) break;
      feature_type = (uint)*p_feature_stream;
      if (((*(uint *)0xd7a >> 9 & 1) == 0) && ((*(uint *)((int)uRam0003181c + 0x2c) >> 5 & 1) == 0))
      {
        if (*(char *)(feature_type + 0x1864) != -1) {
          delta_val = (uint)p_feature_record[2] - target_sector_x;
          dx_sq = delta_val * delta_val;
          delta_val = (uint)p_feature_record[3] - target_sector_y;
          dy_sq = delta_val * delta_val;
          delta_val = ((int)dx_sq >> 0xf) + ((int)dy_sq >> 0xf) + (uint)CARRY2(dx_sq,dy_sq);
          if ((nearest_feature_type == 0xffff) ||
             ((delta_val <= nearest_dist_carry && ((delta_val < nearest_dist_carry || (dx_sq + dy_sq < nearest_dist_sq)))))) {
            *p_target_x = (uint)p_feature_record[2] * 0x100 + -0x2000;
            *p_target_y = (uint)p_feature_record[3] * 0x100 + -0x2000;
            nearest_dist_sq = dx_sq + dy_sq;
            nearest_dist_carry = delta_val;
            nearest_feature_type = feature_type;
          }
        }
      }
      else if (*(char *)(feature_type + 0x1864) == -2) {
        delta_val = (uint)p_feature_record[2] - target_sector_x;
        dx_sq = delta_val * delta_val;
        delta_val = (uint)p_feature_record[3] - target_sector_y;
        dy_sq = delta_val * delta_val;
        delta_val = ((int)dx_sq >> 0xf) + ((int)dy_sq >> 0xf) + (uint)CARRY2(dx_sq,dy_sq);
        if ((nearest_feature_type == 0xffff) ||
           ((delta_val <= nearest_dist_carry && ((delta_val < nearest_dist_carry || (dx_sq + dy_sq < nearest_dist_sq)))))) {
          *p_target_x = (uint)p_feature_record[2] * 0x100 + -0x2000;
          *p_target_y = (uint)p_feature_record[3] * 0x100 + -0x2000;
          nearest_dist_sq = dx_sq + dy_sq;
          nearest_dist_carry = delta_val;
          nearest_feature_type = feature_type;
        }
      }
      p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,p_feature_record + 4);
    }
  }
  return nearest_feature_type;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Snaps coordinates to nearest target unconditionally without threat filter (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @param p_target_x Pointer to X coordinate to snap.
 * @param p_target_y Pointer to Y coordinate to snap.
 * @return Nearest target classification code, or 0xffff if none found.
 */
uint tactical_map_snap_to_target_unconditional(undefined2 unused_ctx,int sector_col,int sector_row,int *p_target_x,int *p_target_y)
{
  byte feature_code;
  int delta_val;
  uint dx_sq;
  uint dy_sq;
  byte *p_feature_record;
  undefined2 stream_seg;
  undefined2 caller_ds;
  undefined4 p_feature_stream;
  uint nearest_dist_sq;
  int nearest_dist_carry;
  int stream_entry_counter;
  uint nearest_feature_type;
  int target_sector_x;
  int target_sector_y;
  
  nearest_feature_type = 0xffff;
  target_sector_x = (*p_target_x + 0x2080) / 0x100;
  target_sector_y = (*p_target_y + 0x2080) / 0x100;
  if (0x3f < target_sector_x) {
    target_sector_x = 0x3f;
  }
  if (0x3f < target_sector_y) {
    target_sector_y = 0x3f;
  }
  dx_sq = (uint)*(byte *)(*(int *)0x1850 + sector_row * 0x20 + sector_col + 0x4400);
  if (dx_sq != 0) {
    stream_entry_counter = dx_sq << 1;
    p_feature_stream = (byte *)CONCAT22(*(undefined2 *)0x1852,(byte *)(*(int *)0x1850 + 0x4800));
    while (0 < stream_entry_counter) {
      if (*p_feature_stream == 0xff) {
        stream_entry_counter = stream_entry_counter + -1;
        p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,(byte *)p_feature_stream + 1);
      }
      else {
        p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,(byte *)p_feature_stream + 4);
      }
    }
    while( true ) {
      stream_seg = (undefined2)((ulong)p_feature_stream >> 0x10);
      p_feature_record = (byte *)p_feature_stream;
      feature_code = *p_feature_stream;
      if (feature_code == 0xff) break;
      if (*(char *)(feature_code + 0x1864) != -1) {
        delta_val = (uint)p_feature_record[2] - target_sector_x;
        dx_sq = delta_val * delta_val;
        delta_val = (uint)p_feature_record[3] - target_sector_y;
        dy_sq = delta_val * delta_val;
        delta_val = ((int)dx_sq >> 0xf) + ((int)dy_sq >> 0xf) + (uint)CARRY2(dx_sq,dy_sq);
        if ((nearest_feature_type == 0xffff) ||
           ((delta_val <= nearest_dist_carry && ((delta_val < nearest_dist_carry || (dx_sq + dy_sq < nearest_dist_sq)))))) {
          *p_target_x = (uint)p_feature_record[2] * 0x100 + -0x2000;
          *p_target_y = (uint)p_feature_record[3] * 0x100 + -0x2000;
          nearest_dist_sq = dx_sq + dy_sq;
          nearest_dist_carry = delta_val;
          nearest_feature_type = (uint)feature_code;
        }
      }
      p_feature_stream = (byte *)CONCAT22(stream_seg,p_feature_record + 4);
    }
  }
  return nearest_feature_type;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Snaps coordinates to nearest target unconditionally without threat filter (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @param p_target_x Pointer to X coordinate to snap.
 * @param p_target_y Pointer to Y coordinate to snap.
 * @return Nearest target classification code, or 0xffff if none found.
 */
uint tactical_map_snap_to_target_unconditional_near(undefined2 unused_ctx,int sector_col,int sector_row,int *p_target_x,int *p_target_y)
{
  byte feature_code;
  int delta_val;
  uint dx_sq;
  uint dy_sq;
  byte *p_feature_record;
  undefined2 stream_seg;
  undefined2 caller_ds;
  undefined4 p_feature_stream;
  uint nearest_dist_sq;
  int nearest_dist_carry;
  int stream_entry_counter;
  uint nearest_feature_type;
  int target_sector_x;
  int target_sector_y;
  
  nearest_feature_type = 0xffff;
  target_sector_x = (*p_target_x + 0x2080) / 0x100;
  target_sector_y = (*p_target_y + 0x2080) / 0x100;
  if (0x3f < target_sector_x) {
    target_sector_x = 0x3f;
  }
  if (0x3f < target_sector_y) {
    target_sector_y = 0x3f;
  }
  dx_sq = (uint)*(byte *)(*(int *)0x1850 + sector_row * 0x20 + sector_col + 0x4400);
  if (dx_sq != 0) {
    stream_entry_counter = dx_sq << 1;
    p_feature_stream = (byte *)CONCAT22(*(undefined2 *)0x1852,(byte *)(*(int *)0x1850 + 0x4800));
    while (0 < stream_entry_counter) {
      if (*p_feature_stream == 0xff) {
        stream_entry_counter = stream_entry_counter + -1;
        p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,(byte *)p_feature_stream + 1);
      }
      else {
        p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,(byte *)p_feature_stream + 4);
      }
    }
    while( true ) {
      stream_seg = (undefined2)((ulong)p_feature_stream >> 0x10);
      p_feature_record = (byte *)p_feature_stream;
      feature_code = *p_feature_stream;
      if (feature_code == 0xff) break;
      if (*(char *)(feature_code + 0x1864) != -1) {
        delta_val = (uint)p_feature_record[2] - target_sector_x;
        dx_sq = delta_val * delta_val;
        delta_val = (uint)p_feature_record[3] - target_sector_y;
        dy_sq = delta_val * delta_val;
        delta_val = ((int)dx_sq >> 0xf) + ((int)dy_sq >> 0xf) + (uint)CARRY2(dx_sq,dy_sq);
        if ((nearest_feature_type == 0xffff) ||
           ((delta_val <= nearest_dist_carry && ((delta_val < nearest_dist_carry || (dx_sq + dy_sq < nearest_dist_sq)))))) {
          *p_target_x = (uint)p_feature_record[2] * 0x100 + -0x2000;
          *p_target_y = (uint)p_feature_record[3] * 0x100 + -0x2000;
          nearest_dist_sq = dx_sq + dy_sq;
          nearest_dist_carry = delta_val;
          nearest_feature_type = (uint)feature_code;
        }
      }
      p_feature_stream = (byte *)CONCAT22(stream_seg,p_feature_record + 4);
    }
  }
  return nearest_feature_type;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Queries terrain features matching specific type within threshold (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param match_feature_type Feature code to match.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @param p_target_x Pointer to target X coordinate.
 * @param p_target_y Pointer to target Y coordinate.
 * @return Pointer offset to nearest matching record, or NULL.
 */
* tactical_map_query_feature_by_type(undefined2 unused_ctx,uint match_feature_type,int sector_col,int sector_row,int *p_target_x,
                    int *p_target_y)
{
  int delta_val;
  uint dx_sq;
  uint dy_sq;
  byte *p_feature_record;
  undefined2 stream_seg;
  undefined2 caller_ds;
  undefined4 p_feature_stream;
  uint nearest_dist_sq;
  int nearest_dist_carry;
  byte *p_nearest_record_offset;
  int stream_entry_counter;
  int target_sector_x;
  int target_sector_y;
  
  nearest_dist_sq = 0x86a0;
  nearest_dist_carry = 1;
  target_sector_x = (*p_target_x + 0x2080) / 0x100;
  target_sector_y = (*p_target_y + 0x2080) / 0x100;
  if (0x3f < target_sector_x) {
    target_sector_x = 0x3f;
  }
  if (0x3f < target_sector_y) {
    target_sector_y = 0x3f;
  }
  dx_sq = (uint)*(byte *)(*(int *)0x1850 + sector_row * 0x20 + sector_col + 0x4400);
  p_nearest_record_offset = (byte *)0x0;
  if (dx_sq != 0) {
    stream_entry_counter = dx_sq << 1;
    p_feature_stream = (byte *)CONCAT22(*(undefined2 *)0x1852,(byte *)(*(int *)0x1850 + 0x4800));
    while (0 < stream_entry_counter) {
      if (*p_feature_stream == 0xff) {
        stream_entry_counter = stream_entry_counter + -1;
        p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,(byte *)p_feature_stream + 1);
      }
      else {
        p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,(byte *)p_feature_stream + 4);
      }
    }
    while( true ) {
      stream_seg = (undefined2)((ulong)p_feature_stream >> 0x10);
      p_feature_record = (byte *)p_feature_stream;
      if (*p_feature_stream == 0xff) break;
      delta_val = (uint)p_feature_record[2] - target_sector_x;
      dx_sq = delta_val * delta_val;
      delta_val = (uint)p_feature_record[3] - target_sector_y;
      dy_sq = delta_val * delta_val;
      delta_val = ((int)dx_sq >> 0xf) + ((int)dy_sq >> 0xf) + (uint)CARRY2(dx_sq,dy_sq);
      if (((*p_feature_stream == match_feature_type) && (delta_val <= nearest_dist_carry)) &&
         ((delta_val < nearest_dist_carry || (dx_sq + dy_sq < nearest_dist_sq)))) {
        *p_target_x = (uint)p_feature_record[2] * 0x100 + -0x2000;
        *p_target_y = (uint)p_feature_record[3] * 0x100 + -0x2000;
        p_nearest_record_offset = p_feature_record + (-0x4800 - *(int *)0x1850);
        nearest_dist_sq = dx_sq + dy_sq;
        nearest_dist_carry = delta_val;
      }
      p_feature_stream = (byte *)CONCAT22(stream_seg,p_feature_record + 4);
    }
  }
  return p_nearest_record_offset;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Queries terrain features matching specific type within threshold (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param match_feature_type Feature code to match.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @param p_target_x Pointer to target X coordinate.
 * @param p_target_y Pointer to target Y coordinate.
 * @return Pointer offset to nearest matching record, or NULL.
 */
* tactical_map_query_feature_by_type_near(undefined2 unused_ctx,uint match_feature_type,int sector_col,int sector_row,int *p_target_x,
                        int *p_target_y)
{
  int delta_val;
  uint dx_sq;
  uint dy_sq;
  byte *p_feature_record;
  undefined2 stream_seg;
  undefined2 caller_ds;
  undefined4 p_feature_stream;
  uint nearest_dist_sq;
  int nearest_dist_carry;
  byte *p_nearest_record_offset;
  int stream_entry_counter;
  int target_sector_x;
  int target_sector_y;
  
  nearest_dist_sq = 0x86a0;
  nearest_dist_carry = 1;
  target_sector_x = (*p_target_x + 0x2080) / 0x100;
  target_sector_y = (*p_target_y + 0x2080) / 0x100;
  if (0x3f < target_sector_x) {
    target_sector_x = 0x3f;
  }
  if (0x3f < target_sector_y) {
    target_sector_y = 0x3f;
  }
  dx_sq = (uint)*(byte *)(*(int *)0x1850 + sector_row * 0x20 + sector_col + 0x4400);
  p_nearest_record_offset = (byte *)0x0;
  if (dx_sq != 0) {
    stream_entry_counter = dx_sq << 1;
    p_feature_stream = (byte *)CONCAT22(*(undefined2 *)0x1852,(byte *)(*(int *)0x1850 + 0x4800));
    while (0 < stream_entry_counter) {
      if (*p_feature_stream == 0xff) {
        stream_entry_counter = stream_entry_counter + -1;
        p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,(byte *)p_feature_stream + 1);
      }
      else {
        p_feature_stream = (byte *)CONCAT22(p_feature_stream._2_2_,(byte *)p_feature_stream + 4);
      }
    }
    while( true ) {
      stream_seg = (undefined2)((ulong)p_feature_stream >> 0x10);
      p_feature_record = (byte *)p_feature_stream;
      if (*p_feature_stream == 0xff) break;
      delta_val = (uint)p_feature_record[2] - target_sector_x;
      dx_sq = delta_val * delta_val;
      delta_val = (uint)p_feature_record[3] - target_sector_y;
      dy_sq = delta_val * delta_val;
      delta_val = ((int)dx_sq >> 0xf) + ((int)dy_sq >> 0xf) + (uint)CARRY2(dx_sq,dy_sq);
      if (((*p_feature_stream == match_feature_type) && (delta_val <= nearest_dist_carry)) &&
         ((delta_val < nearest_dist_carry || (dx_sq + dy_sq < nearest_dist_sq)))) {
        *p_target_x = (uint)p_feature_record[2] * 0x100 + -0x2000;
        *p_target_y = (uint)p_feature_record[3] * 0x100 + -0x2000;
        p_nearest_record_offset = p_feature_record + (-0x4800 - *(int *)0x1850);
        nearest_dist_sq = dx_sq + dy_sq;
        nearest_dist_carry = delta_val;
      }
      p_feature_stream = (byte *)CONCAT22(stream_seg,p_feature_record + 4);
    }
  }
  return p_nearest_record_offset;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Resolves pointer to sector terrain feature stream in vector buffer (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @return Far pointer to feature stream data in sector.
 */
undefined4 tactical_map_get_sector_feature_stream(undefined2 unused_ctx,int sector_col,int sector_row)
{
  code *dispatch_fn;
  char dispatch_status;
  int caller_bp;
  undefined1 **p_stack_anchor_ptr;
  undefined2 caller_ss;
  undefined2 caller_ds;
  undefined4 p_stream_data;
  undefined1 scratch_buf [100];
  uint stream_idx;
  int stream_entry_counter;
  undefined1 *p_stack_anchor;
  
  p_stack_anchor = (undefined1 *)(caller_bp + 1);
  stream_idx = (uint)*(byte *)(*(int *)0x1850 + sector_row * 0x20 + sector_col + 0x4400);
  if (stream_idx == 0) {
    return 0;
  }
  stream_entry_counter = stream_idx << 1;
  p_stream_data = (char *)CONCAT22(*(undefined2 *)0x1852,(char *)(*(int *)0x1850 + 0x4800));
  while( true ) {
    if (stream_entry_counter == 0) break;
    if (*p_stream_data == -1) {
      stream_entry_counter = stream_entry_counter + -1;
      p_stream_data = (char *)CONCAT22(p_stream_data._2_2_,(char *)p_stream_data + 1);
    }
    else {
      p_stream_data = (char *)CONCAT22(p_stream_data._2_2_,(char *)p_stream_data + 4);
    }
  }
  p_stack_anchor_ptr = &p_stack_anchor;
  if (p_stream_data._2_2_ != *(int *)(stream_idx * 4 + -0x30d0) ||
      (char *)p_stream_data != (char *)*(undefined2 *)(stream_idx * 4 + -0x30d2)) {
    waypoints_00be(0x21c2,scratch_buf);
    dispatch_fn = (code *)swi(0x3f);
    dispatch_status = (*dispatch_fn)(scratch_buf);
    p_stack_anchor[sector_col + 0x6c4] = p_stack_anchor[sector_col + 0x6c4] + dispatch_status;
    p_stack_anchor_ptr = (undefined1 **)p_stack_anchor;
  }
  return CONCAT22(*(undefined2 *)(*(int *)((int)p_stack_anchor_ptr + -4) * 4 + -0x30d0),
                  *(undefined2 *)(*(int *)((int)p_stack_anchor_ptr + -4) * 4 + -0x30d2));
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Resolves pointer to sector terrain feature stream in vector buffer (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @return Far pointer to feature stream data in sector.
 */
undefined4 tactical_map_get_sector_feature_stream_near(undefined2 unused_ctx,int sector_col,int sector_row)
{
  code *dispatch_fn;
  char dispatch_status;
  undefined1 *caller_bp;
  undefined1 *p_stack_anchor;
  undefined2 caller_ss;
  undefined2 caller_ds;
  undefined4 p_stream_data;
  undefined1 scratch_buf [100];
  uint stream_idx;
  int stream_entry_counter;
  
  stream_idx = (uint)*(byte *)(*(int *)0x1850 + sector_row * 0x20 + sector_col + 0x4400);
  if (stream_idx == 0) {
    return 0;
  }
  stream_entry_counter = stream_idx << 1;
  p_stream_data = (char *)CONCAT22(*(undefined2 *)0x1852,(char *)(*(int *)0x1850 + 0x4800));
  while( true ) {
    if (stream_entry_counter == 0) break;
    if (*p_stream_data == -1) {
      stream_entry_counter = stream_entry_counter + -1;
      p_stream_data = (char *)CONCAT22(p_stream_data._2_2_,(char *)p_stream_data + 1);
    }
    else {
      p_stream_data = (char *)CONCAT22(p_stream_data._2_2_,(char *)p_stream_data + 4);
    }
  }
  p_stack_anchor = &stack0xfffe;
  if (p_stream_data._2_2_ != *(int *)(stream_idx * 4 + -0x30d0) ||
      (char *)p_stream_data != (char *)*(undefined2 *)(stream_idx * 4 + -0x30d2)) {
    waypoints_00be(0x21c2,scratch_buf);
    dispatch_fn = (code *)swi(0x3f);
    dispatch_status = (*dispatch_fn)(scratch_buf);
    caller_bp[sector_col + 0x6c4] = caller_bp[sector_col + 0x6c4] + dispatch_status;
    p_stack_anchor = caller_bp;
  }
  return CONCAT22(*(undefined2 *)(*(int *)(p_stack_anchor + -4) * 4 + -0x30d0),
                  *(undefined2 *)(*(int *)(p_stack_anchor + -4) * 4 + -0x30d2));
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Returns relative byte offset of feature stream in sector (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @return Byte offset of sector feature stream relative to 0x4800 base.
 */
int tactical_map_get_sector_feature_offset(undefined2 unused_ctx,int sector_col,int sector_row)
{
  uint stream_index;
  undefined2 caller_ds;
  
  stream_index = (uint)*(byte *)(*(int *)0x1850 + sector_row * 0x20 + sector_col + 0x4400);
  if (stream_index != 0) {
    return (*(int *)(stream_index * 4 + -0x30d2) - *(int *)0x1850) + -0x4800;
  }
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Returns relative byte offset of feature stream in sector (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @return Byte offset of sector feature stream relative to 0x4800 base.
 */
int tactical_map_get_sector_feature_offset_near(undefined2 unused_ctx,int sector_col,int sector_row)
{
  uint stream_index;
  undefined2 caller_ds;
  
  stream_index = (uint)*(byte *)(*(int *)0x1850 + sector_row * 0x20 + sector_col + 0x4400);
  if (stream_index != 0) {
    return (*(int *)(stream_index * 4 + -0x30d2) - *(int *)0x1850) + -0x4800;
  }
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Counts SAM and AAA threat sites in sector (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @return Cumulative threat score (weighted count of sites).
 */
int tactical_map_count_sam_threats(undefined2 unused_ctx,undefined2 sector_col,undefined2 sector_row)
{
  char feature_code;
  undefined2 caller_ds;
  int threat_score;
  char *p_feature_stream;
  
  threat_score = 0;
  if (*(int *)0xda8 != 0) {
    return 0;
  }
  p_feature_stream = (char *)tactical_map_get_sector_feature_stream(0x21c2,sector_col,sector_row);
  if (p_feature_stream != (char *)0x0) {
    while (feature_code = *p_feature_stream, feature_code != -1) {
      if ((((feature_code == 'd') || (feature_code == 'e')) || (feature_code == 'f')) ||
         ((feature_code == 'g' || (feature_code == 'h')))) {
        threat_score = threat_score + 2;
      }
      p_feature_stream = (char *)CONCAT22(p_feature_stream._2_2_,(char *)p_feature_stream + 4);
    }
  }
  return threat_score;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Counts SAM and AAA threat sites in sector (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @return Cumulative threat score (weighted count of sites).
 */
int tactical_map_count_sam_threats_near(undefined2 unused_ctx,undefined2 sector_col,undefined2 sector_row)
{
  char feature_code;
  undefined2 caller_ds;
  int threat_score;
  char *p_feature_stream;
  
  threat_score = 0;
  if (*(int *)0xda8 != 0) {
    return 0;
  }
  p_feature_stream = (char *)tactical_map_get_sector_feature_stream(0x21c2,sector_col,sector_row);
  if (p_feature_stream != (char *)0x0) {
    while (feature_code = *p_feature_stream, feature_code != -1) {
      if ((((feature_code == 'd') || (feature_code == 'e')) || (feature_code == 'f')) ||
         ((feature_code == 'g' || (feature_code == 'h')))) {
        threat_score = threat_score + 2;
      }
      p_feature_stream = (char *)CONCAT22(p_feature_stream._2_2_,(char *)p_feature_stream + 4);
    }
  }
  return threat_score;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Counts active tactical targets in sector (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @return Count of tactical targets in sector.
 */
int tactical_map_count_targets_in_sector(undefined2 unused_ctx,undefined2 sector_col,undefined2 sector_row)
{
  char feature_code;
  undefined2 caller_ds;
  int target_count;
  char *p_feature_stream;
  
  target_count = 0;
  p_feature_stream = (char *)tactical_map_get_sector_feature_stream(0x21c2,sector_col,sector_row);
  if (p_feature_stream != (char *)0x0) {
    if (*(int *)0xda8 == 0) {
      while (feature_code = *p_feature_stream, feature_code != -1) {
        if ((((feature_code == '-') || (feature_code == '.')) || (feature_code == '/')) ||
           (((feature_code == 'd' || (feature_code == 'e')) ||
            ((feature_code == 'f' || ((feature_code == 'g' || (feature_code == 'h')))))))) {
          target_count = target_count + 1;
        }
        p_feature_stream = (char *)CONCAT22(p_feature_stream._2_2_,(char *)p_feature_stream + 4);
      }
    }
    else {
      while (feature_code = *p_feature_stream, feature_code != -1) {
        if (((feature_code == 'C') || (feature_code == 'D')) || (feature_code == 'E')) {
          target_count = target_count + 1;
        }
        p_feature_stream = (char *)CONCAT22(p_feature_stream._2_2_,(char *)p_feature_stream + 4);
      }
    }
  }
  return target_count;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Counts active tactical targets in sector (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @return Count of tactical targets in sector.
 */
int tactical_map_count_targets_in_sector_near(undefined2 unused_ctx,undefined2 sector_col,undefined2 sector_row)
{
  char feature_code;
  undefined2 caller_ds;
  int target_count;
  char *p_feature_stream;
  
  target_count = 0;
  p_feature_stream = (char *)tactical_map_get_sector_feature_stream(0x21c2,sector_col,sector_row);
  if (p_feature_stream != (char *)0x0) {
    if (*(int *)0xda8 == 0) {
      while (feature_code = *p_feature_stream, feature_code != -1) {
        if ((((feature_code == '-') || (feature_code == '.')) || (feature_code == '/')) ||
           (((feature_code == 'd' || (feature_code == 'e')) ||
            ((feature_code == 'f' || ((feature_code == 'g' || (feature_code == 'h')))))))) {
          target_count = target_count + 1;
        }
        p_feature_stream = (char *)CONCAT22(p_feature_stream._2_2_,(char *)p_feature_stream + 4);
      }
    }
    else {
      while (feature_code = *p_feature_stream, feature_code != -1) {
        if (((feature_code == 'C') || (feature_code == 'D')) || (feature_code == 'E')) {
          target_count = target_count + 1;
        }
        p_feature_stream = (char *)CONCAT22(p_feature_stream._2_2_,(char *)p_feature_stream + 4);
      }
    }
  }
  return target_count;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Counts military/industrial installations in sector (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @return Count of military/industrial installations in sector.
 */
int tactical_map_count_installations_in_sector(undefined2 unused_ctx,undefined2 sector_col,undefined2 sector_row)
{
  char feature_code;
  undefined2 caller_ds;
  int installation_count;
  char *p_feature_stream;
  
  installation_count = 0;
  p_feature_stream = (char *)tactical_map_get_sector_feature_stream(0x21c2,sector_col,sector_row);
  if (p_feature_stream != (char *)0x0) {
    if (*(int *)0xda8 == 0) {
      while (feature_code = *p_feature_stream, feature_code != -1) {
        if (((((feature_code == 'D') || (feature_code == 'E')) || (feature_code == 'F')) ||
            ((feature_code == 'G' || (feature_code == 'H')))) ||
           ((feature_code == 'I' || ((feature_code == 'J' || (feature_code == 'K')))))) {
          installation_count = installation_count + 1;
        }
        p_feature_stream = (char *)CONCAT22(p_feature_stream._2_2_,(char *)p_feature_stream + 4);
      }
    }
    else {
      while (feature_code = *p_feature_stream, feature_code != -1) {
        if ((feature_code == '\'') || (feature_code == '(')) {
          installation_count = installation_count + 1;
        }
        p_feature_stream = (char *)CONCAT22(p_feature_stream._2_2_,(char *)p_feature_stream + 4);
      }
    }
  }
  return installation_count;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Counts military/industrial installations in sector (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @return Count of military/industrial installations in sector.
 */
int tactical_map_count_installations_in_sector_near(undefined2 unused_ctx,undefined2 sector_col,undefined2 sector_row)
{
  char feature_code;
  undefined2 caller_ds;
  int installation_count;
  char *p_feature_stream;
  
  installation_count = 0;
  p_feature_stream = (char *)tactical_map_get_sector_feature_stream(0x21c2,sector_col,sector_row);
  if (p_feature_stream != (char *)0x0) {
    if (*(int *)0xda8 == 0) {
      while (feature_code = *p_feature_stream, feature_code != -1) {
        if (((((feature_code == 'D') || (feature_code == 'E')) || (feature_code == 'F')) ||
            ((feature_code == 'G' || (feature_code == 'H')))) ||
           ((feature_code == 'I' || ((feature_code == 'J' || (feature_code == 'K')))))) {
          installation_count = installation_count + 1;
        }
        p_feature_stream = (char *)CONCAT22(p_feature_stream._2_2_,(char *)p_feature_stream + 4);
      }
    }
    else {
      while (feature_code = *p_feature_stream, feature_code != -1) {
        if ((feature_code == '\'') || (feature_code == '(')) {
          installation_count = installation_count + 1;
        }
        p_feature_stream = (char *)CONCAT22(p_feature_stream._2_2_,(char *)p_feature_stream + 4);
      }
    }
  }
  return installation_count;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Counts reconnaissance targets in sector (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @return Count of reconnaissance targets in sector.
 */
int tactical_map_count_recon_targets_in_sector(undefined2 unused_ctx,undefined2 sector_col,undefined2 sector_row)
{
  char feature_code;
  undefined2 caller_ds;
  int recon_count;
  char *p_feature_stream;
  
  recon_count = 0;
  if (*(int *)0xda8 != 0) {
    p_feature_stream = (char *)tactical_map_get_sector_feature_stream(0x21c2,sector_col,sector_row);
    if (p_feature_stream != (char *)0x0) {
      while (feature_code = *p_feature_stream, feature_code != -1) {
        if ((((feature_code == '8') || (feature_code == '9')) || (feature_code == ';')) || (feature_code == ':')) {
          recon_count = recon_count + 1;
        }
        p_feature_stream = (char *)CONCAT22(p_feature_stream._2_2_,(char *)p_feature_stream + 4);
      }
    }
  }
  return recon_count;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Counts reconnaissance targets in sector (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param sector_col Sector grid column index.
 * @param sector_row Sector grid row index.
 * @return Count of reconnaissance targets in sector.
 */
int tactical_map_count_recon_targets_in_sector_near(undefined2 unused_ctx,undefined2 sector_col,undefined2 sector_row)
{
  char feature_code;
  undefined2 caller_ds;
  int recon_count;
  char *p_feature_stream;
  
  recon_count = 0;
  if (*(int *)0xda8 != 0) {
    p_feature_stream = (char *)tactical_map_get_sector_feature_stream(0x21c2,sector_col,sector_row);
    if (p_feature_stream != (char *)0x0) {
      while (feature_code = *p_feature_stream, feature_code != -1) {
        if ((((feature_code == '8') || (feature_code == '9')) || (feature_code == ';')) || (feature_code == ':')) {
          recon_count = recon_count + 1;
        }
        p_feature_stream = (char *)CONCAT22(p_feature_stream._2_2_,(char *)p_feature_stream + 4);
      }
    }
  }
  return recon_count;
}



// -------------------------------------------------------------

// -------------------------------------------------------------


// ----------------------------------------------------------------------------
// Segment 225a Functions: Tactical Map Text/Label Layout, Glyphs & Font Cache
// ----------------------------------------------------------------------------
/**
 * @brief No-op dummy stub for label layout dispatcher (far frame).
 */
void tactical_label_noop(void)
{
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief No-op dummy stub for label layout dispatcher (near frame).
 */
void tactical_label_noop_near(void)
{
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draws text label on map viewport clipped to window bounds (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 * @param clip_left Viewport left clipping bound.
 * @param clip_top Viewport top clipping bound.
 * @param clip_right Viewport right clipping bound.
 * @param clip_bottom Viewport bottom clipping bound.
 */
void tactical_label_draw_clipped(undefined2 unused_ctx,undefined4 p_label_node,undefined2 clip_left,int clip_top,
                     undefined2 clip_right,int clip_bottom)
{
  int p_node_off;
  undefined2 p_node_seg;
  undefined2 clipped_top;
  undefined2 clipped_bottom;
  
  ui_main_menu_092d(0x225a);
  p_node_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_node_off = (int)p_label_node;
  clipped_top = *(int *)(p_node_off + 0x14);
  clipped_bottom = *(int *)(p_node_off + 0x18);
  if (clipped_top < clip_top) {
    clipped_top = clip_top;
  }
  if (clip_bottom < clipped_bottom) {
    clipped_bottom = clip_bottom;
  }
  if (*(int *)(p_node_off + 0x38) != 0 || *(int *)(p_node_off + 0x36) != 0) {
    tactical_label_render_multiline(0x119a,*(int *)(p_node_off + 0x36),*(int *)(p_node_off + 0x38),
                     *(undefined2 *)(p_node_off + 0x12),clipped_top,*(undefined2 *)(p_node_off + 0x16),clipped_bottom,
                     *(undefined2 *)(p_node_off + 0x14));
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draws text label on map viewport clipped to window bounds (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 * @param clip_left Viewport left clipping bound.
 * @param clip_top Viewport top clipping bound.
 * @param clip_right Viewport right clipping bound.
 * @param clip_bottom Viewport bottom clipping bound.
 */
void tactical_label_draw_clipped_near(undefined2 unused_ctx,undefined4 p_label_node,undefined2 clip_left,int clip_top,
                      undefined2 clip_right,int clip_bottom)
{
  int p_node_off;
  undefined2 p_node_seg;
  undefined2 clipped_top;
  undefined2 clipped_bottom;
  
  ui_main_menu_092d(0x225a);
  p_node_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_node_off = (int)p_label_node;
  clipped_top = *(int *)(p_node_off + 0x14);
  clipped_bottom = *(int *)(p_node_off + 0x18);
  if (clipped_top < clip_top) {
    clipped_top = clip_top;
  }
  if (clip_bottom < clipped_bottom) {
    clipped_bottom = clip_bottom;
  }
  if (*(int *)(p_node_off + 0x38) != 0 || *(int *)(p_node_off + 0x36) != 0) {
    tactical_label_render_multiline(0x119a,*(int *)(p_node_off + 0x36),*(int *)(p_node_off + 0x38),
                     *(undefined2 *)(p_node_off + 0x12),clipped_top,*(undefined2 *)(p_node_off + 0x16),clipped_bottom,
                     *(undefined2 *)(p_node_off + 0x14));
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Renders formatted multiline text box on map (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 * @param clip_window_id Viewport clipping window identifier.
 */
void tactical_label_render_multiline(undefined2 unused_ctx,undefined4 p_label_node,int clip_window_id)
{
  int p_line_off;
  code *dispatch_fn;
  char dispatch_status;
  int p_line_seg;
  int *p_line_desc;
  undefined1 *p_stack_anchor;
  undefined2 line_seg;
  undefined2 dispatch_seg;
  undefined1 *caller_ss;
  long alloc_res;
  undefined1 saved_regs_buf [94];
  undefined2 call_param_hi;
  undefined2 call_param_lo;
  undefined1 *p_temp_stack_buf;
  
  tactical_label_list_move_to_tail(0x225a,(int)p_label_node,p_label_node._2_2_);
  alloc_res = airfields_00c4(0x225a,*(undefined2 *)((int)p_label_node + 4),*(undefined2 *)((int)p_label_node + 6),
                        0x14f2);
  p_stack_anchor = &stack0xfffe;
  if (alloc_res == 0) {
    p_temp_stack_buf = saved_regs_buf;
    call_param_lo = 0x25e7;
    call_param_hi = 0x2694;
    waypoints_00be();
    dispatch_fn = (code *)swi(0x3f);
    dispatch_status = (*dispatch_fn)();
    caller_ss[clip_window_id + 0x6c4] = caller_ss[clip_window_id + 0x6c4] + dispatch_status;
    p_stack_anchor = caller_ss;
  }
  dispatch_seg = 0x2896;
  p_temp_stack_buf = (undefined1 *)0x26b7;
  digi_sound_002e();
  line_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_anchor + 6) >> 0x10);
  p_line_seg = (int)*(undefined4 *)(p_stack_anchor + 6);
  p_line_desc = (int *)(p_line_seg + 8);
  p_line_seg = *(int *)(p_line_seg + 10);
  p_line_off = *p_line_desc;
  *(int *)(p_stack_anchor + -0x76) = p_line_seg;
  *(int *)(p_stack_anchor + -0x78) = p_line_off;
  *(int **)(p_stack_anchor + -4) = p_line_desc;
  *(undefined2 *)(p_stack_anchor + -2) = line_seg;
  if (p_line_seg == 0 && p_line_off == 0) {
    p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + 6);
    call_param_lo = 0x2896;
    dispatch_seg = 0x225a;
    call_param_hi = 0x26f2;
    tactical_font_cache_glyph_line();
    line_seg = **(undefined2 **)(p_stack_anchor + -4);
    *(undefined2 *)(p_stack_anchor + -0x76) = (*(undefined2 **)(p_stack_anchor + -4))[1];
    *(undefined2 *)(p_stack_anchor + -0x78) = line_seg;
  }
  *(undefined2 *)(p_stack_anchor + -0x74) = *(undefined2 *)(p_stack_anchor + 0xc);
  while (*(int *)(p_stack_anchor + -0x74) <= *(int *)(p_stack_anchor + 0x10)) {
    p_line_seg = *(int *)(p_stack_anchor + -0x74) - *(int *)(p_stack_anchor + 0x12);
    *(int *)(p_stack_anchor + -0x72) = p_line_seg;
    line_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_anchor + -0x78) >> 0x10);
    p_line_desc = (int *)((int)*(undefined4 *)(p_stack_anchor + -0x78) + p_line_seg * 4);
    call_param_lo = dispatch_seg;
    if (p_line_desc[1] == 0 && *p_line_desc == 0) {
      p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + 6);
      call_param_hi = 0x2765;
      tactical_font_cache_glyph_line();
      dispatch_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_anchor + 6) >> 0x10);
      p_line_seg = (int)*(undefined4 *)(p_stack_anchor + 6);
      line_seg = *(undefined2 *)(p_line_seg + 8);
      *(undefined2 *)(p_stack_anchor + -0x76) = *(undefined2 *)(p_line_seg + 10);
      *(undefined2 *)(p_stack_anchor + -0x78) = line_seg;
      p_temp_stack_buf = (undefined1 *)clip_window_id;
      call_param_lo = 0x225a;
      call_param_hi = 0x279f;
      ui_window_0204();
    }
    else {
      p_temp_stack_buf = (undefined1 *)clip_window_id;
      call_param_hi = 0x2749;
      ui_window_0204();
    }
    dispatch_seg = 0x119a;
    ui_main_menu_0960();
    *(int *)(p_stack_anchor + -0x74) = *(int *)(p_stack_anchor + -0x74) + 1;
  }
  airfields_0006();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Renders formatted multiline text box on map (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 * @param clip_window_id Viewport clipping window identifier.
 */
void tactical_label_render_multiline_near(undefined2 unused_ctx,undefined4 p_label_node,int clip_window_id)
{
  int p_line_off;
  code *dispatch_fn;
  char dispatch_status;
  int p_line_seg;
  int *p_line_desc;
  undefined1 *p_stack_anchor;
  undefined2 line_seg;
  undefined2 dispatch_seg;
  undefined1 *caller_ss;
  long alloc_res;
  undefined1 saved_regs_buf [94];
  undefined2 call_param_hi;
  undefined2 call_param_lo;
  undefined1 *p_temp_stack_buf;
  
  tactical_label_list_move_to_tail(0x225a,(int)p_label_node,p_label_node._2_2_);
  alloc_res = airfields_00c4(0x225a,*(undefined2 *)((int)p_label_node + 4),*(undefined2 *)((int)p_label_node + 6),
                        0x14f2);
  p_stack_anchor = &stack0xfffe;
  if (alloc_res == 0) {
    p_temp_stack_buf = saved_regs_buf;
    call_param_lo = 0x25e7;
    call_param_hi = 0x2694;
    waypoints_00be();
    dispatch_fn = (code *)swi(0x3f);
    dispatch_status = (*dispatch_fn)();
    caller_ss[clip_window_id + 0x6c4] = caller_ss[clip_window_id + 0x6c4] + dispatch_status;
    p_stack_anchor = caller_ss;
  }
  dispatch_seg = 0x2896;
  p_temp_stack_buf = (undefined1 *)0x26b7;
  digi_sound_002e();
  line_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_anchor + 6) >> 0x10);
  p_line_seg = (int)*(undefined4 *)(p_stack_anchor + 6);
  p_line_desc = (int *)(p_line_seg + 8);
  p_line_seg = *(int *)(p_line_seg + 10);
  p_line_off = *p_line_desc;
  *(int *)(p_stack_anchor + -0x76) = p_line_seg;
  *(int *)(p_stack_anchor + -0x78) = p_line_off;
  *(int **)(p_stack_anchor + -4) = p_line_desc;
  *(undefined2 *)(p_stack_anchor + -2) = line_seg;
  if (p_line_seg == 0 && p_line_off == 0) {
    p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + 6);
    call_param_lo = 0x2896;
    dispatch_seg = 0x225a;
    call_param_hi = 0x26f2;
    tactical_font_cache_glyph_line();
    line_seg = **(undefined2 **)(p_stack_anchor + -4);
    *(undefined2 *)(p_stack_anchor + -0x76) = (*(undefined2 **)(p_stack_anchor + -4))[1];
    *(undefined2 *)(p_stack_anchor + -0x78) = line_seg;
  }
  *(undefined2 *)(p_stack_anchor + -0x74) = *(undefined2 *)(p_stack_anchor + 0xc);
  while (*(int *)(p_stack_anchor + -0x74) <= *(int *)(p_stack_anchor + 0x10)) {
    p_line_seg = *(int *)(p_stack_anchor + -0x74) - *(int *)(p_stack_anchor + 0x12);
    *(int *)(p_stack_anchor + -0x72) = p_line_seg;
    line_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_anchor + -0x78) >> 0x10);
    p_line_desc = (int *)((int)*(undefined4 *)(p_stack_anchor + -0x78) + p_line_seg * 4);
    call_param_lo = dispatch_seg;
    if (p_line_desc[1] == 0 && *p_line_desc == 0) {
      p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + 6);
      call_param_hi = 0x2765;
      tactical_font_cache_glyph_line();
      dispatch_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_anchor + 6) >> 0x10);
      p_line_seg = (int)*(undefined4 *)(p_stack_anchor + 6);
      line_seg = *(undefined2 *)(p_line_seg + 8);
      *(undefined2 *)(p_stack_anchor + -0x76) = *(undefined2 *)(p_line_seg + 10);
      *(undefined2 *)(p_stack_anchor + -0x78) = line_seg;
      p_temp_stack_buf = (undefined1 *)clip_window_id;
      call_param_lo = 0x225a;
      call_param_hi = 0x279f;
      ui_window_0204();
    }
    else {
      p_temp_stack_buf = (undefined1 *)clip_window_id;
      call_param_hi = 0x2749;
      ui_window_0204();
    }
    dispatch_seg = 0x119a;
    ui_main_menu_0960();
    *(int *)(p_stack_anchor + -0x74) = *(int *)(p_stack_anchor + -0x74) + 1;
  }
  airfields_0006();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draws target description banner with header and coordinates (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 * @param clip_window_id Viewport clipping window identifier.
 */
void tactical_label_render_target_banner(undefined2 unused_ctx,undefined4 p_label_node,int clip_window_id)
{
  int p_target_text_off;
  code *dispatch_fn;
  char dispatch_status;
  int p_target_text_seg;
  int *p_line_desc;
  undefined1 *p_stack_anchor;
  undefined2 line_seg;
  undefined2 dispatch_seg;
  undefined1 *caller_ss;
  long alloc_res;
  undefined1 saved_regs_buf [94];
  undefined2 call_param_hi;
  undefined2 call_param_lo;
  undefined1 *p_temp_stack_buf;
  
  ui_main_menu_092d(0x225a);
  line_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_target_text_seg = *(int *)((int)p_label_node + 0x38);
  p_target_text_off = *(int *)((int)p_label_node + 0x36);
  if (p_target_text_seg != 0 || p_target_text_off != 0) {
    alloc_res = airfields_00c4(0x119a,*(undefined2 *)(p_target_text_off + 4),*(undefined2 *)(p_target_text_off + 6),0x1513);
    p_stack_anchor = &stack0xfffe;
    if (alloc_res == 0) {
      p_temp_stack_buf = saved_regs_buf;
      call_param_lo = 0x25e7;
      call_param_hi = 0x2874;
      waypoints_00be();
      dispatch_fn = (code *)swi(0x3f);
      dispatch_status = (*dispatch_fn)();
      caller_ss[clip_window_id + 0x6c4] = caller_ss[clip_window_id + 0x6c4] + dispatch_status;
      p_stack_anchor = caller_ss;
    }
    p_temp_stack_buf = (undefined1 *)0x2897;
    digi_sound_002e();
    tactical_label_list_move_to_tail();
    line_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_anchor + -0x84) >> 0x10);
    p_target_text_seg = (int)*(undefined4 *)(p_stack_anchor + -0x84);
    p_line_desc = (int *)(p_target_text_seg + 8);
    p_target_text_seg = *(int *)(p_target_text_seg + 10);
    p_target_text_off = *p_line_desc;
    *(int *)(p_stack_anchor + -0x86) = p_target_text_seg;
    *(int *)(p_stack_anchor + -0x88) = p_target_text_off;
    *(int **)(p_stack_anchor + -4) = p_line_desc;
    *(undefined2 *)(p_stack_anchor + -2) = line_seg;
    if (p_target_text_seg == 0 && p_target_text_off == 0) {
      p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + -0x84);
      call_param_lo = 0x225a;
      call_param_hi = 0x28eb;
      tactical_font_cache_glyph_block();
      line_seg = **(undefined2 **)(p_stack_anchor + -4);
      *(undefined2 *)(p_stack_anchor + -0x86) = (*(undefined2 **)(p_stack_anchor + -4))[1];
      *(undefined2 *)(p_stack_anchor + -0x88) = line_seg;
    }
    line_seg = 0x225a;
    *(undefined2 *)(p_stack_anchor + -0x72) = *(undefined2 *)(p_stack_anchor + -0x7e);
    while (*(int *)(p_stack_anchor + -0x72) <= *(int *)(p_stack_anchor + -0x7a)) {
      p_target_text_seg = *(int *)(p_stack_anchor + -0x72) - *(int *)((int)*(undefined4 *)(p_stack_anchor + 6) + 0x14);
      *(int *)(p_stack_anchor + -0x76) = p_target_text_seg;
      dispatch_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_anchor + -0x88) >> 0x10);
      p_line_desc = (int *)((int)*(undefined4 *)(p_stack_anchor + -0x88) + p_target_text_seg * 4);
      call_param_lo = line_seg;
      if (p_line_desc[1] == 0 && *p_line_desc == 0) {
        p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + -0x84);
        call_param_hi = 0x296a;
        tactical_font_cache_glyph_block();
        dispatch_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_anchor + -0x84) >> 0x10);
        p_target_text_seg = (int)*(undefined4 *)(p_stack_anchor + -0x84);
        line_seg = *(undefined2 *)(p_target_text_seg + 8);
        *(undefined2 *)(p_stack_anchor + -0x86) = *(undefined2 *)(p_target_text_seg + 10);
        *(undefined2 *)(p_stack_anchor + -0x88) = line_seg;
        p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + -0x80);
        call_param_lo = 0x225a;
        call_param_hi = 0x29aa;
        ui_window_03fb();
      }
      else {
        p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + -0x80);
        call_param_hi = 0x294c;
        ui_window_03fb();
      }
      line_seg = 0x119a;
      ui_main_menu_0960();
      *(int *)(p_stack_anchor + -0x72) = *(int *)(p_stack_anchor + -0x72) + 1;
    }
    airfields_0006();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draws target description banner with header and coordinates (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 * @param clip_window_id Viewport clipping window identifier.
 */
void tactical_label_render_target_banner_near(undefined2 unused_ctx,undefined4 p_label_node,int clip_window_id)
{
  int p_target_text_off;
  code *dispatch_fn;
  char dispatch_status;
  int p_target_text_seg;
  int *p_line_desc;
  undefined1 *p_stack_anchor;
  undefined2 line_seg;
  undefined2 dispatch_seg;
  undefined1 *caller_ss;
  long alloc_res;
  undefined1 saved_regs_buf [94];
  undefined2 call_param_hi;
  undefined2 call_param_lo;
  undefined1 *p_temp_stack_buf;
  
  ui_main_menu_092d(0x225a);
  line_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_target_text_seg = *(int *)((int)p_label_node + 0x38);
  p_target_text_off = *(int *)((int)p_label_node + 0x36);
  if (p_target_text_seg != 0 || p_target_text_off != 0) {
    alloc_res = airfields_00c4(0x119a,*(undefined2 *)(p_target_text_off + 4),*(undefined2 *)(p_target_text_off + 6),0x1513);
    p_stack_anchor = &stack0xfffe;
    if (alloc_res == 0) {
      p_temp_stack_buf = saved_regs_buf;
      call_param_lo = 0x25e7;
      call_param_hi = 0x2874;
      waypoints_00be();
      dispatch_fn = (code *)swi(0x3f);
      dispatch_status = (*dispatch_fn)();
      caller_ss[clip_window_id + 0x6c4] = caller_ss[clip_window_id + 0x6c4] + dispatch_status;
      p_stack_anchor = caller_ss;
    }
    p_temp_stack_buf = (undefined1 *)0x2897;
    digi_sound_002e();
    tactical_label_list_move_to_tail();
    line_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_anchor + -0x84) >> 0x10);
    p_target_text_seg = (int)*(undefined4 *)(p_stack_anchor + -0x84);
    p_line_desc = (int *)(p_target_text_seg + 8);
    p_target_text_seg = *(int *)(p_target_text_seg + 10);
    p_target_text_off = *p_line_desc;
    *(int *)(p_stack_anchor + -0x86) = p_target_text_seg;
    *(int *)(p_stack_anchor + -0x88) = p_target_text_off;
    *(int **)(p_stack_anchor + -4) = p_line_desc;
    *(undefined2 *)(p_stack_anchor + -2) = line_seg;
    if (p_target_text_seg == 0 && p_target_text_off == 0) {
      p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + -0x84);
      call_param_lo = 0x225a;
      call_param_hi = 0x28eb;
      tactical_font_cache_glyph_block();
      line_seg = **(undefined2 **)(p_stack_anchor + -4);
      *(undefined2 *)(p_stack_anchor + -0x86) = (*(undefined2 **)(p_stack_anchor + -4))[1];
      *(undefined2 *)(p_stack_anchor + -0x88) = line_seg;
    }
    line_seg = 0x225a;
    *(undefined2 *)(p_stack_anchor + -0x72) = *(undefined2 *)(p_stack_anchor + -0x7e);
    while (*(int *)(p_stack_anchor + -0x72) <= *(int *)(p_stack_anchor + -0x7a)) {
      p_target_text_seg = *(int *)(p_stack_anchor + -0x72) - *(int *)((int)*(undefined4 *)(p_stack_anchor + 6) + 0x14);
      *(int *)(p_stack_anchor + -0x76) = p_target_text_seg;
      dispatch_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_anchor + -0x88) >> 0x10);
      p_line_desc = (int *)((int)*(undefined4 *)(p_stack_anchor + -0x88) + p_target_text_seg * 4);
      call_param_lo = line_seg;
      if (p_line_desc[1] == 0 && *p_line_desc == 0) {
        p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + -0x84);
        call_param_hi = 0x296a;
        tactical_font_cache_glyph_block();
        dispatch_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_anchor + -0x84) >> 0x10);
        p_target_text_seg = (int)*(undefined4 *)(p_stack_anchor + -0x84);
        line_seg = *(undefined2 *)(p_target_text_seg + 8);
        *(undefined2 *)(p_stack_anchor + -0x86) = *(undefined2 *)(p_target_text_seg + 10);
        *(undefined2 *)(p_stack_anchor + -0x88) = line_seg;
        p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + -0x80);
        call_param_lo = 0x225a;
        call_param_hi = 0x29aa;
        ui_window_03fb();
      }
      else {
        p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + -0x80);
        call_param_hi = 0x294c;
        ui_window_03fb();
      }
      line_seg = 0x119a;
      ui_main_menu_0960();
      *(int *)(p_stack_anchor + -0x72) = *(int *)(p_stack_anchor + -0x72) + 1;
    }
    airfields_0006();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Formats string into label layout buffer and computes bounding extents (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 */
void tactical_label_measure_layout(undefined2 unused_ctx,undefined4 p_label_node)
{
  char *p_stack_str;
  char *p_text_start;
  code *dispatch_fn;
  undefined2 *p_layout_word;
  char dispatch_status;
  int layout_height;
  uint char_width;
  int p_node_off;
  undefined2 *p_node_ptr;
  undefined2 *p_stack_frame;
  int caller_di;
  char *p_text_char;
  char *p_text_cursor;
  undefined2 p_node_seg;
  undefined2 layout_seg;
  undefined2 *caller_ss;
  long alloc_res;
  undefined4 p_desc_field;
  
  p_node_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_node_off = (int)p_label_node;
  if (*(int *)(p_node_off + 0x38) != 0 || *(int *)(p_node_off + 0x36) != 0) {
    tactical_label_free_associated_text(0x225a,p_node_off,p_node_seg);
    *(int *)(p_node_off + 0x36) = 0;
    *(undefined2 *)(p_node_off + 0x38) = 0;
  }
  p_stack_frame = (undefined2 *)&stack0xfffe;
  if (*(int *)(p_node_off + 0x1e) == 0 && *(int *)(p_node_off + 0x1c) == 0) {
    waypoints_00be();
    dispatch_fn = (code *)swi(0x3f);
    dispatch_status = (*dispatch_fn)();
    p_stack_str = (char *)((int)caller_ss + caller_di + 0x6c4);
    *p_stack_str = *p_stack_str + dispatch_status;
    p_stack_frame = caller_ss;
  }
  p_desc_field = *(undefined4 *)(p_stack_frame + 3);
  p_stack_frame[-7] = (int)p_desc_field + 0x1c;
  p_stack_frame[-6] = (int)((ulong)p_desc_field >> 0x10);
  alloc_res = airfields_00c4();
  p_stack_frame[-0x3c] = (int)((ulong)alloc_res >> 0x10);
  p_stack_frame[-0x3d] = (int)alloc_res;
  if (alloc_res == 0) {
    waypoints_00be();
    dispatch_fn = (code *)swi(0x3f);
    dispatch_status = (*dispatch_fn)();
    p_stack_frame = (undefined2 *)*p_stack_frame;
    p_stack_str = (char *)((int)p_stack_frame + caller_di + 0x6c4);
    *p_stack_str = *p_stack_str + dispatch_status;
  }
  digi_sound_002e();
  alloc_res = tactical_label_list_insert_tail();
  p_node_seg = (undefined2)((ulong)alloc_res >> 0x10);
  layout_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_frame + 3) >> 0x10);
  p_node_off = (int)*(undefined4 *)(p_stack_frame + 3);
  *(undefined2 *)(p_node_off + 0x38) = p_node_seg;
  *(undefined2 *)(p_node_off + 0x36) = (int)alloc_res;
  if (alloc_res != 0) {
    p_stack_frame[-0x3e] = p_node_seg;
    p_stack_frame[-0x3f] = (int)alloc_res;
    p_stack_frame[-3] = layout_seg;
    p_stack_str = (char *)*(undefined4 *)(p_node_off + 0x1c);
    p_text_char = (char *)p_stack_str;
    layout_height = -1;
    do {
      if (layout_height == 0) break;
      layout_height = layout_height + -1;
      p_text_start = p_text_char;
      p_text_char = p_text_char + 1;
    } while (*p_text_start != '\0');
    p_stack_frame[-2] = (undefined4 *)(p_node_off + 0x1c);
    p_desc_field = scenic_objects_0188();
    p_node_seg = (undefined2)((ulong)p_desc_field >> 0x10);
    layout_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_frame + -0x3f) >> 0x10);
    p_node_off = (int)*(undefined4 *)(p_stack_frame + -0x3f);
    *(undefined2 *)(p_node_off + 6) = p_node_seg;
    *(undefined2 *)(p_node_off + 4) = (int)p_desc_field;
    layout_seg = (undefined2)((ulong)*(undefined4 *)p_stack_frame[-2] >> 0x10);
    p_text_char = (char *)(char *)*(undefined4 *)p_stack_frame[-2];
    p_stack_frame[-1] = (int)p_desc_field;
    char_width = 0xffff;
    do {
      if (char_width == 0) break;
      char_width = char_width - 1;
      p_stack_str = p_text_char;
      p_text_char = p_text_char + 1;
    } while (*p_stack_str != '\0');
    char_width = ~char_width;
    p_text_char = p_text_char + -char_width;
    p_text_cursor = (char *)p_stack_frame[-1];
    for (; char_width != 0; char_width = char_width - 1) {
      p_text_start = p_text_cursor;
      p_text_cursor = p_text_cursor + 1;
      p_stack_str = p_text_char;
      p_text_char = p_text_char + 1;
      *p_text_start = *p_stack_str;
    }
    time_clock_016a();
    time_clock_016a();
    p_layout_word = *(undefined2 **)(p_stack_frame + -0x3f);
    p_node_seg = (undefined2)((ulong)p_layout_word >> 0x10);
    p_node_ptr = (undefined2 *)p_layout_word;
    *p_layout_word = p_stack_frame[-0x42];
    p_node_ptr[1] = p_stack_frame[-0x41];
    p_node_ptr[4] = 0;
    p_node_ptr[5] = 0;
  }
  airfields_0006();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Formats string into label layout buffer and computes bounding extents (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 */
void tactical_label_measure_layout_near(undefined2 unused_ctx,undefined4 p_label_node)
{
  char *p_stack_str;
  char *p_text_start;
  code *dispatch_fn;
  undefined2 *p_layout_word;
  char dispatch_status;
  int layout_height;
  uint char_width;
  int p_node_off;
  undefined2 *p_node_ptr;
  undefined2 *p_stack_frame;
  int caller_di;
  char *p_text_char;
  char *p_text_cursor;
  undefined2 p_node_seg;
  undefined2 layout_seg;
  undefined2 *caller_ss;
  long alloc_res;
  undefined4 p_desc_field;
  
  p_node_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_node_off = (int)p_label_node;
  if (*(int *)(p_node_off + 0x38) != 0 || *(int *)(p_node_off + 0x36) != 0) {
    tactical_label_free_associated_text(0x225a,p_node_off,p_node_seg);
    *(int *)(p_node_off + 0x36) = 0;
    *(undefined2 *)(p_node_off + 0x38) = 0;
  }
  p_stack_frame = (undefined2 *)&stack0xfffe;
  if (*(int *)(p_node_off + 0x1e) == 0 && *(int *)(p_node_off + 0x1c) == 0) {
    waypoints_00be();
    dispatch_fn = (code *)swi(0x3f);
    dispatch_status = (*dispatch_fn)();
    p_stack_str = (char *)((int)caller_ss + caller_di + 0x6c4);
    *p_stack_str = *p_stack_str + dispatch_status;
    p_stack_frame = caller_ss;
  }
  p_desc_field = *(undefined4 *)(p_stack_frame + 3);
  p_stack_frame[-7] = (int)p_desc_field + 0x1c;
  p_stack_frame[-6] = (int)((ulong)p_desc_field >> 0x10);
  alloc_res = airfields_00c4();
  p_stack_frame[-0x3c] = (int)((ulong)alloc_res >> 0x10);
  p_stack_frame[-0x3d] = (int)alloc_res;
  if (alloc_res == 0) {
    waypoints_00be();
    dispatch_fn = (code *)swi(0x3f);
    dispatch_status = (*dispatch_fn)();
    p_stack_frame = (undefined2 *)*p_stack_frame;
    p_stack_str = (char *)((int)p_stack_frame + caller_di + 0x6c4);
    *p_stack_str = *p_stack_str + dispatch_status;
  }
  digi_sound_002e();
  alloc_res = tactical_label_list_insert_tail();
  p_node_seg = (undefined2)((ulong)alloc_res >> 0x10);
  layout_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_frame + 3) >> 0x10);
  p_node_off = (int)*(undefined4 *)(p_stack_frame + 3);
  *(undefined2 *)(p_node_off + 0x38) = p_node_seg;
  *(undefined2 *)(p_node_off + 0x36) = (int)alloc_res;
  if (alloc_res != 0) {
    p_stack_frame[-0x3e] = p_node_seg;
    p_stack_frame[-0x3f] = (int)alloc_res;
    p_stack_frame[-3] = layout_seg;
    p_stack_str = (char *)*(undefined4 *)(p_node_off + 0x1c);
    p_text_char = (char *)p_stack_str;
    layout_height = -1;
    do {
      if (layout_height == 0) break;
      layout_height = layout_height + -1;
      p_text_start = p_text_char;
      p_text_char = p_text_char + 1;
    } while (*p_text_start != '\0');
    p_stack_frame[-2] = (undefined4 *)(p_node_off + 0x1c);
    p_desc_field = scenic_objects_0188();
    p_node_seg = (undefined2)((ulong)p_desc_field >> 0x10);
    layout_seg = (undefined2)((ulong)*(undefined4 *)(p_stack_frame + -0x3f) >> 0x10);
    p_node_off = (int)*(undefined4 *)(p_stack_frame + -0x3f);
    *(undefined2 *)(p_node_off + 6) = p_node_seg;
    *(undefined2 *)(p_node_off + 4) = (int)p_desc_field;
    layout_seg = (undefined2)((ulong)*(undefined4 *)p_stack_frame[-2] >> 0x10);
    p_text_char = (char *)(char *)*(undefined4 *)p_stack_frame[-2];
    p_stack_frame[-1] = (int)p_desc_field;
    char_width = 0xffff;
    do {
      if (char_width == 0) break;
      char_width = char_width - 1;
      p_stack_str = p_text_char;
      p_text_char = p_text_char + 1;
    } while (*p_stack_str != '\0');
    char_width = ~char_width;
    p_text_char = p_text_char + -char_width;
    p_text_cursor = (char *)p_stack_frame[-1];
    for (; char_width != 0; char_width = char_width - 1) {
      p_text_start = p_text_cursor;
      p_text_cursor = p_text_cursor + 1;
      p_stack_str = p_text_char;
      p_text_char = p_text_char + 1;
      *p_text_start = *p_stack_str;
    }
    time_clock_016a();
    time_clock_016a();
    p_layout_word = *(undefined2 **)(p_stack_frame + -0x3f);
    p_node_seg = (undefined2)((ulong)p_layout_word >> 0x10);
    p_node_ptr = (undefined2 *)p_layout_word;
    *p_layout_word = p_stack_frame[-0x42];
    p_node_ptr[1] = p_stack_frame[-0x41];
    p_node_ptr[4] = 0;
    p_node_ptr[5] = 0;
  }
  airfields_0006();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Allocates label text buffer, copies string, and binds into node (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 */
void tactical_label_alloc_and_assign(undefined2 unused_ctx,undefined4 p_label_node)
{
  char *p_stack_str;
  char *p_text_start;
  code *dispatch_fn;
  undefined2 *p_layout_word;
  char dispatch_status;
  int line_idx;
  uint char_width;
  int p_node_off;
  int *p_node_field;
  undefined2 *p_stack_frame;
  undefined2 *p_line_entry;
  int caller_di;
  char *p_text_char;
  char *p_text_cursor;
  undefined2 p_node_seg;
  undefined2 layout_seg;
  undefined2 *caller_ss;
  long alloc_res;
  undefined4 p_desc_field;
  
  p_node_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_node_off = (int)p_label_node;
  p_node_field = (int *)(p_node_off + 0x36);
  if (*(int *)(p_node_off + 0x38) != 0 || *p_node_field != 0) {
    tactical_label_free_associated_text(0x225a,*p_node_field,*(int *)(p_node_off + 0x38));
    scenic_objects_02e2(0x225a,*p_node_field,*(undefined2 *)(p_node_off + 0x38));
    *p_node_field = 0;
    *(undefined2 *)(p_node_off + 0x38) = 0;
  }
  p_line_entry = (undefined2 *)&stack0xfffe;
  if (*(int *)(p_node_off + 0x1e) == 0 && *(int *)(p_node_off + 0x1c) == 0) {
    waypoints_00be();
    dispatch_fn = (code *)swi(0x3f);
    dispatch_status = (*dispatch_fn)();
    p_stack_str = (char *)((int)caller_ss + caller_di + 0x6c4);
    *p_stack_str = *p_stack_str + dispatch_status;
    p_line_entry = caller_ss;
  }
  p_desc_field = *(undefined4 *)(p_line_entry + 3);
  p_line_entry[-7] = (int)p_desc_field + 0x1c;
  p_line_entry[-6] = (int)((ulong)p_desc_field >> 0x10);
  alloc_res = airfields_00c4();
  p_line_entry[-0x3e] = (int)((ulong)alloc_res >> 0x10);
  p_line_entry[-0x3f] = (int)alloc_res;
  if (alloc_res == 0) {
    waypoints_00be();
    dispatch_fn = (code *)swi(0x3f);
    dispatch_status = (*dispatch_fn)();
    p_line_entry = (undefined2 *)*p_line_entry;
    p_stack_str = (char *)((int)p_line_entry + caller_di + 0x6c4);
    *p_stack_str = *p_stack_str + dispatch_status;
  }
  digi_sound_002e();
  alloc_res = tactical_label_list_insert_tail();
  p_node_seg = (undefined2)((ulong)alloc_res >> 0x10);
  layout_seg = (undefined2)((ulong)*(undefined4 *)(p_line_entry + 3) >> 0x10);
  p_node_off = (int)*(undefined4 *)(p_line_entry + 3);
  *(undefined2 *)(p_node_off + 0x38) = p_node_seg;
  *(undefined2 *)(p_node_off + 0x36) = (int)alloc_res;
  if (alloc_res != 0) {
    p_line_entry[-0x40] = p_node_seg;
    p_line_entry[-0x41] = (int)alloc_res;
    p_line_entry[-3] = layout_seg;
    p_stack_str = (char *)*(undefined4 *)(p_node_off + 0x1c);
    p_text_char = (char *)p_stack_str;
    line_idx = -1;
    do {
      if (line_idx == 0) break;
      line_idx = line_idx + -1;
      p_text_start = p_text_char;
      p_text_char = p_text_char + 1;
    } while (*p_text_start != '\0');
    p_line_entry[-2] = (undefined4 *)(p_node_off + 0x1c);
    p_desc_field = scenic_objects_0188();
    p_node_seg = (undefined2)((ulong)p_desc_field >> 0x10);
    layout_seg = (undefined2)((ulong)*(undefined4 *)(p_line_entry + -0x41) >> 0x10);
    p_node_off = (int)*(undefined4 *)(p_line_entry + -0x41);
    *(undefined2 *)(p_node_off + 6) = p_node_seg;
    *(undefined2 *)(p_node_off + 4) = (int)p_desc_field;
    layout_seg = (undefined2)((ulong)*(undefined4 *)p_line_entry[-2] >> 0x10);
    p_text_char = (char *)(char *)*(undefined4 *)p_line_entry[-2];
    p_line_entry[-1] = (int)p_desc_field;
    char_width = 0xffff;
    do {
      if (char_width == 0) break;
      char_width = char_width - 1;
      p_stack_str = p_text_char;
      p_text_char = p_text_char + 1;
    } while (*p_stack_str != '\0');
    char_width = ~char_width;
    p_text_char = p_text_char + -char_width;
    p_text_cursor = (char *)p_line_entry[-1];
    for (; char_width != 0; char_width = char_width - 1) {
      p_text_start = p_text_cursor;
      p_text_cursor = p_text_cursor + 1;
      p_stack_str = p_text_char;
      p_text_char = p_text_char + 1;
      *p_text_start = *p_stack_str;
    }
    time_clock_016a();
    time_clock_016a();
    p_layout_word = *(undefined2 **)(p_line_entry + -0x41);
    p_node_seg = (undefined2)((ulong)p_layout_word >> 0x10);
    p_stack_frame = (undefined2 *)p_layout_word;
    *p_layout_word = p_line_entry[-0x44];
    p_stack_frame[1] = p_line_entry[-0x43];
    p_stack_frame[4] = 0;
    p_stack_frame[5] = 0;
  }
  airfields_0006();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Allocates label text buffer, copies string, and binds into node (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 */
void tactical_label_alloc_and_assign_near(undefined2 unused_ctx,undefined4 p_label_node)
{
  char *p_stack_str;
  char *p_text_start;
  code *dispatch_fn;
  undefined2 *p_layout_word;
  char dispatch_status;
  int line_idx;
  uint char_width;
  int p_node_off;
  int *p_node_field;
  undefined2 *p_stack_frame;
  undefined2 *p_line_entry;
  int caller_di;
  char *p_text_char;
  char *p_text_cursor;
  undefined2 p_node_seg;
  undefined2 layout_seg;
  undefined2 *caller_ss;
  long alloc_res;
  undefined4 p_desc_field;
  
  p_node_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_node_off = (int)p_label_node;
  p_node_field = (int *)(p_node_off + 0x36);
  if (*(int *)(p_node_off + 0x38) != 0 || *p_node_field != 0) {
    tactical_label_free_associated_text(0x225a,*p_node_field,*(int *)(p_node_off + 0x38));
    scenic_objects_02e2(0x225a,*p_node_field,*(undefined2 *)(p_node_off + 0x38));
    *p_node_field = 0;
    *(undefined2 *)(p_node_off + 0x38) = 0;
  }
  p_line_entry = (undefined2 *)&stack0xfffe;
  if (*(int *)(p_node_off + 0x1e) == 0 && *(int *)(p_node_off + 0x1c) == 0) {
    waypoints_00be();
    dispatch_fn = (code *)swi(0x3f);
    dispatch_status = (*dispatch_fn)();
    p_stack_str = (char *)((int)caller_ss + caller_di + 0x6c4);
    *p_stack_str = *p_stack_str + dispatch_status;
    p_line_entry = caller_ss;
  }
  p_desc_field = *(undefined4 *)(p_line_entry + 3);
  p_line_entry[-7] = (int)p_desc_field + 0x1c;
  p_line_entry[-6] = (int)((ulong)p_desc_field >> 0x10);
  alloc_res = airfields_00c4();
  p_line_entry[-0x3e] = (int)((ulong)alloc_res >> 0x10);
  p_line_entry[-0x3f] = (int)alloc_res;
  if (alloc_res == 0) {
    waypoints_00be();
    dispatch_fn = (code *)swi(0x3f);
    dispatch_status = (*dispatch_fn)();
    p_line_entry = (undefined2 *)*p_line_entry;
    p_stack_str = (char *)((int)p_line_entry + caller_di + 0x6c4);
    *p_stack_str = *p_stack_str + dispatch_status;
  }
  digi_sound_002e();
  alloc_res = tactical_label_list_insert_tail();
  p_node_seg = (undefined2)((ulong)alloc_res >> 0x10);
  layout_seg = (undefined2)((ulong)*(undefined4 *)(p_line_entry + 3) >> 0x10);
  p_node_off = (int)*(undefined4 *)(p_line_entry + 3);
  *(undefined2 *)(p_node_off + 0x38) = p_node_seg;
  *(undefined2 *)(p_node_off + 0x36) = (int)alloc_res;
  if (alloc_res != 0) {
    p_line_entry[-0x40] = p_node_seg;
    p_line_entry[-0x41] = (int)alloc_res;
    p_line_entry[-3] = layout_seg;
    p_stack_str = (char *)*(undefined4 *)(p_node_off + 0x1c);
    p_text_char = (char *)p_stack_str;
    line_idx = -1;
    do {
      if (line_idx == 0) break;
      line_idx = line_idx + -1;
      p_text_start = p_text_char;
      p_text_char = p_text_char + 1;
    } while (*p_text_start != '\0');
    p_line_entry[-2] = (undefined4 *)(p_node_off + 0x1c);
    p_desc_field = scenic_objects_0188();
    p_node_seg = (undefined2)((ulong)p_desc_field >> 0x10);
    layout_seg = (undefined2)((ulong)*(undefined4 *)(p_line_entry + -0x41) >> 0x10);
    p_node_off = (int)*(undefined4 *)(p_line_entry + -0x41);
    *(undefined2 *)(p_node_off + 6) = p_node_seg;
    *(undefined2 *)(p_node_off + 4) = (int)p_desc_field;
    layout_seg = (undefined2)((ulong)*(undefined4 *)p_line_entry[-2] >> 0x10);
    p_text_char = (char *)(char *)*(undefined4 *)p_line_entry[-2];
    p_line_entry[-1] = (int)p_desc_field;
    char_width = 0xffff;
    do {
      if (char_width == 0) break;
      char_width = char_width - 1;
      p_stack_str = p_text_char;
      p_text_char = p_text_char + 1;
    } while (*p_stack_str != '\0');
    char_width = ~char_width;
    p_text_char = p_text_char + -char_width;
    p_text_cursor = (char *)p_line_entry[-1];
    for (; char_width != 0; char_width = char_width - 1) {
      p_text_start = p_text_cursor;
      p_text_cursor = p_text_cursor + 1;
      p_stack_str = p_text_char;
      p_text_char = p_text_char + 1;
      *p_text_start = *p_stack_str;
    }
    time_clock_016a();
    time_clock_016a();
    p_layout_word = *(undefined2 **)(p_line_entry + -0x41);
    p_node_seg = (undefined2)((ulong)p_layout_word >> 0x10);
    p_stack_frame = (undefined2 *)p_layout_word;
    *p_layout_word = p_line_entry[-0x44];
    p_stack_frame[1] = p_line_entry[-0x43];
    p_stack_frame[4] = 0;
    p_stack_frame[5] = 0;
  }
  airfields_0006();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Allocates 26-byte label node and inserts it into doubly-linked list tail (far frame).
 *
 * @return Pointer to newly allocated label node, or NULL on failure.
 */
void tactical_label_list_insert_tail(void)
{
  int p_new_node_off;
  undefined2 p_new_node_seg;
  int p_tail_off;
  undefined2 p_tail_seg;
  undefined2 caller_ds;
  undefined4 alloc_ptr_hi;
  
  *(undefined2 *)0x14f0 = 1;
  alloc_ptr_hi = scenic_objects_0188(0x225a,0x1a);
  p_new_node_seg = (undefined2)((ulong)alloc_ptr_hi >> 0x10);
  p_new_node_off = (int)alloc_ptr_hi;
  *(undefined2 *)(p_new_node_off + 0x16) = 0;
  *(undefined2 *)(p_new_node_off + 0x18) = 0;
  p_tail_seg = *(undefined2 *)0x14e8;
  *(undefined2 *)(p_new_node_off + 0x14) = *(undefined2 *)0x14ea;
  *(undefined2 *)(p_new_node_off + 0x12) = p_tail_seg;
  *(undefined2 *)(p_new_node_off + 0x10) = 0;
  if (*(int *)0x14ea == 0 && *(int *)0x14e8 == 0) {
    *(undefined2 *)0x14ee = p_new_node_seg;
    *(int *)0x14ec = p_new_node_off;
  }
  else {
    p_tail_seg = (undefined2)((ulong)*(undefined4 *)0x14e8 >> 0x10);
    p_tail_off = (int)*(undefined4 *)0x14e8;
    *(undefined2 *)(p_tail_off + 0x18) = p_new_node_seg;
    *(int *)(p_tail_off + 0x16) = p_new_node_off;
  }
  *(undefined2 *)0x14ea = p_new_node_seg;
  *(int *)0x14e8 = p_new_node_off;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Allocates 26-byte label node and inserts it into doubly-linked list tail (near frame).
 *
 * @return Pointer to newly allocated label node, or NULL on failure.
 */
void tactical_label_list_insert_tail_near(void)
{
  int p_new_node_off;
  undefined2 p_new_node_seg;
  int p_tail_off;
  undefined2 p_tail_seg;
  undefined2 caller_ds;
  undefined4 alloc_ptr_hi;
  
  *(undefined2 *)0x14f0 = 1;
  alloc_ptr_hi = scenic_objects_0188(0x225a,0x1a);
  p_new_node_seg = (undefined2)((ulong)alloc_ptr_hi >> 0x10);
  p_new_node_off = (int)alloc_ptr_hi;
  *(undefined2 *)(p_new_node_off + 0x16) = 0;
  *(undefined2 *)(p_new_node_off + 0x18) = 0;
  p_tail_seg = *(undefined2 *)0x14e8;
  *(undefined2 *)(p_new_node_off + 0x14) = *(undefined2 *)0x14ea;
  *(undefined2 *)(p_new_node_off + 0x12) = p_tail_seg;
  *(undefined2 *)(p_new_node_off + 0x10) = 0;
  if (*(int *)0x14ea == 0 && *(int *)0x14e8 == 0) {
    *(undefined2 *)0x14ee = p_new_node_seg;
    *(int *)0x14ec = p_new_node_off;
  }
  else {
    p_tail_seg = (undefined2)((ulong)*(undefined4 *)0x14e8 >> 0x10);
    p_tail_off = (int)*(undefined4 *)0x14e8;
    *(undefined2 *)(p_tail_off + 0x18) = p_new_node_seg;
    *(int *)(p_tail_off + 0x16) = p_new_node_off;
  }
  *(undefined2 *)0x14ea = p_new_node_seg;
  *(int *)0x14e8 = p_new_node_off;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Unlinks label node from current position and moves to list tail (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 */
void tactical_label_list_move_to_tail(undefined2 unused_ctx,undefined4 p_label_node)
{
  undefined4 p_prev_off;
  int p_node_off;
  int p_tail_off;
  undefined2 p_node_seg;
  undefined2 p_next_seg;
  undefined2 p_tail_seg;
  undefined2 caller_ds;
  
  p_node_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_node_off = (int)p_label_node;
  if (*(int *)(p_node_off + 0x18) == 0 && *(int *)(p_node_off + 0x16) == 0) {
    return;
  }
  if (*(int *)(p_node_off + 0x14) == 0 && *(int *)(p_node_off + 0x12) == 0) {
    p_tail_seg = *(undefined2 *)(p_node_off + 0x16);
    *(undefined2 *)0x14ee = *(undefined2 *)(p_node_off + 0x18);
    *(undefined2 *)0x14ec = p_tail_seg;
  }
  else {
    p_tail_seg = *(undefined2 *)(p_node_off + 0x16);
    p_next_seg = (undefined2)((ulong)*(undefined4 *)(p_node_off + 0x12) >> 0x10);
    p_tail_off = (int)*(undefined4 *)(p_node_off + 0x12);
    *(undefined2 *)(p_tail_off + 0x18) = *(undefined2 *)(p_node_off + 0x18);
    *(undefined2 *)(p_tail_off + 0x16) = p_tail_seg;
  }
  p_tail_seg = *(undefined2 *)(p_node_off + 0x12);
  p_prev_off = *(undefined4 *)(p_node_off + 0x16);
  p_next_seg = (undefined2)((ulong)p_prev_off >> 0x10);
  p_tail_off = (int)p_prev_off;
  *(undefined2 *)(p_tail_off + 0x14) = *(undefined2 *)(p_node_off + 0x14);
  *(undefined2 *)(p_tail_off + 0x12) = p_tail_seg;
  p_tail_seg = *(undefined2 *)0x14e8;
  *(undefined2 *)(p_node_off + 0x14) = *(undefined2 *)0x14ea;
  *(undefined2 *)(p_node_off + 0x12) = p_tail_seg;
  p_tail_seg = (undefined2)((ulong)*(undefined4 *)0x14e8 >> 0x10);
  p_tail_off = (int)*(undefined4 *)0x14e8;
  *(undefined2 *)(p_tail_off + 0x18) = p_node_seg;
  *(int *)(p_tail_off + 0x16) = p_node_off;
  *(undefined2 *)0x14ea = p_node_seg;
  *(int *)0x14e8 = p_node_off;
  *(undefined2 *)(undefined4 *)(p_node_off + 0x16) = 0;
  *(undefined2 *)(p_node_off + 0x18) = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Unlinks label node from current position and moves to list tail (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 */
void tactical_label_list_move_to_tail_near(undefined2 unused_ctx,undefined4 p_label_node)
{
  undefined4 p_prev_off;
  int p_node_off;
  int p_tail_off;
  undefined2 p_node_seg;
  undefined2 p_next_seg;
  undefined2 p_tail_seg;
  undefined2 caller_ds;
  
  p_node_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_node_off = (int)p_label_node;
  if (*(int *)(p_node_off + 0x18) == 0 && *(int *)(p_node_off + 0x16) == 0) {
    return;
  }
  if (*(int *)(p_node_off + 0x14) == 0 && *(int *)(p_node_off + 0x12) == 0) {
    p_tail_seg = *(undefined2 *)(p_node_off + 0x16);
    *(undefined2 *)0x14ee = *(undefined2 *)(p_node_off + 0x18);
    *(undefined2 *)0x14ec = p_tail_seg;
  }
  else {
    p_tail_seg = *(undefined2 *)(p_node_off + 0x16);
    p_next_seg = (undefined2)((ulong)*(undefined4 *)(p_node_off + 0x12) >> 0x10);
    p_tail_off = (int)*(undefined4 *)(p_node_off + 0x12);
    *(undefined2 *)(p_tail_off + 0x18) = *(undefined2 *)(p_node_off + 0x18);
    *(undefined2 *)(p_tail_off + 0x16) = p_tail_seg;
  }
  p_tail_seg = *(undefined2 *)(p_node_off + 0x12);
  p_prev_off = *(undefined4 *)(p_node_off + 0x16);
  p_next_seg = (undefined2)((ulong)p_prev_off >> 0x10);
  p_tail_off = (int)p_prev_off;
  *(undefined2 *)(p_tail_off + 0x14) = *(undefined2 *)(p_node_off + 0x14);
  *(undefined2 *)(p_tail_off + 0x12) = p_tail_seg;
  p_tail_seg = *(undefined2 *)0x14e8;
  *(undefined2 *)(p_node_off + 0x14) = *(undefined2 *)0x14ea;
  *(undefined2 *)(p_node_off + 0x12) = p_tail_seg;
  p_tail_seg = (undefined2)((ulong)*(undefined4 *)0x14e8 >> 0x10);
  p_tail_off = (int)*(undefined4 *)0x14e8;
  *(undefined2 *)(p_tail_off + 0x18) = p_node_seg;
  *(int *)(p_tail_off + 0x16) = p_node_off;
  *(undefined2 *)0x14ea = p_node_seg;
  *(int *)0x14e8 = p_node_off;
  *(undefined2 *)(undefined4 *)(p_node_off + 0x16) = 0;
  *(undefined2 *)(p_node_off + 0x18) = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Unlinks label node, frees all child lines, and frees node memory (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 */
void tactical_label_list_remove_and_free(undefined2 unused_ctx,undefined4 p_label_node)
{
  int p_line_child_off;
  int p_line_child_seg;
  undefined4 p_prev_off;
  int p_node_off;
  undefined2 *p_child_ptr;
  int *p_node_ptr;
  int p_child_entry;
  undefined2 p_next_seg;
  undefined2 p_prev_seg;
  undefined2 p_node_seg;
  undefined2 caller_ds;
  
  p_node_seg = 0x225a;
  p_next_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_node_off = (int)p_label_node;
  p_child_entry = *(int *)(p_node_off + 0x18);
  p_line_child_off = *(int *)(p_node_off + 0x16);
  if (p_child_entry == 0 && p_line_child_off == 0) {
    p_prev_seg = *(undefined2 *)(p_node_off + 0x12);
    *(undefined2 *)0x14ea = *(undefined2 *)(p_node_off + 0x14);
    *(undefined2 *)0x14e8 = p_prev_seg;
  }
  else {
    p_prev_seg = *(undefined2 *)(p_node_off + 0x12);
    *(undefined2 *)(p_line_child_off + 0x14) = *(undefined2 *)(p_node_off + 0x14);
    *(undefined2 *)(p_line_child_off + 0x12) = p_prev_seg;
  }
  p_child_entry = *(int *)(p_node_off + 0x14);
  p_line_child_off = *(int *)(p_node_off + 0x12);
  if (p_child_entry == 0 && p_line_child_off == 0) {
    p_prev_seg = *(undefined2 *)(p_node_off + 0x16);
    *(undefined2 *)0x14ee = *(undefined2 *)(p_node_off + 0x18);
    *(undefined2 *)0x14ec = p_prev_seg;
  }
  else {
    p_prev_seg = *(undefined2 *)(p_node_off + 0x16);
    *(undefined2 *)(p_line_child_off + 0x18) = *(undefined2 *)(p_node_off + 0x18);
    *(undefined2 *)(p_line_child_off + 0x16) = p_prev_seg;
  }
  if (*(int *)(p_node_off + 6) != 0 || *(int *)(p_node_off + 4) != 0) {
    p_node_seg = 0x1e1a;
    scenic_objects_02e2(0x225a,*(int *)(p_node_off + 4),*(int *)(p_node_off + 6));
  }
  if (*(int *)(p_node_off + 10) != 0 || *(int *)(p_node_off + 8) != 0) {
    p_child_entry = 0;
    p_prev_seg = p_node_seg;
    while( true ) {
      if (*(int *)(p_node_off + 2) <= p_child_entry) break;
      p_prev_off = *(undefined4 *)(p_node_off + 8);
      p_node_seg = (undefined2)((ulong)p_prev_off >> 0x10);
      p_node_ptr = (int *)((int)p_prev_off + p_child_entry * 4);
      p_line_child_off = p_node_ptr[1];
      p_line_child_seg = *p_node_ptr;
      p_node_seg = p_prev_seg;
      if (p_line_child_off != 0 || p_line_child_seg != 0) {
        p_node_seg = 0x1e1a;
        scenic_objects_02e2(p_prev_seg,p_line_child_seg,p_line_child_off);
        p_prev_off = *(undefined4 *)(p_node_off + 8);
        p_prev_seg = (undefined2)((ulong)p_prev_off >> 0x10);
        p_child_ptr = (undefined2 *)((int)p_prev_off + p_child_entry * 4);
        *p_child_ptr = 0;
        p_child_ptr[1] = 0;
        *(int *)(p_node_off + 0x10) = *(int *)(p_node_off + 0x10) + -1;
      }
      p_child_entry = p_child_entry + 1;
      p_prev_seg = p_node_seg;
    }
    p_node_seg = 0x1e1a;
    scenic_objects_02e2(p_prev_seg,*(undefined2 *)(p_node_off + 8),*(undefined2 *)(p_node_off + 10));
  }
  scenic_objects_02e2(p_node_seg,p_node_off,p_next_seg);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Unlinks label node, frees all child lines, and frees node memory (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 */
void tactical_label_list_remove_and_free_near(undefined2 unused_ctx,undefined4 p_label_node)
{
  int p_line_child_off;
  int p_line_child_seg;
  undefined4 p_prev_off;
  int p_node_off;
  undefined2 *p_child_ptr;
  int *p_node_ptr;
  int p_child_entry;
  undefined2 p_next_seg;
  undefined2 p_prev_seg;
  undefined2 p_node_seg;
  undefined2 caller_ds;
  
  p_node_seg = 0x225a;
  p_next_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_node_off = (int)p_label_node;
  p_child_entry = *(int *)(p_node_off + 0x18);
  p_line_child_off = *(int *)(p_node_off + 0x16);
  if (p_child_entry == 0 && p_line_child_off == 0) {
    p_prev_seg = *(undefined2 *)(p_node_off + 0x12);
    *(undefined2 *)0x14ea = *(undefined2 *)(p_node_off + 0x14);
    *(undefined2 *)0x14e8 = p_prev_seg;
  }
  else {
    p_prev_seg = *(undefined2 *)(p_node_off + 0x12);
    *(undefined2 *)(p_line_child_off + 0x14) = *(undefined2 *)(p_node_off + 0x14);
    *(undefined2 *)(p_line_child_off + 0x12) = p_prev_seg;
  }
  p_child_entry = *(int *)(p_node_off + 0x14);
  p_line_child_off = *(int *)(p_node_off + 0x12);
  if (p_child_entry == 0 && p_line_child_off == 0) {
    p_prev_seg = *(undefined2 *)(p_node_off + 0x16);
    *(undefined2 *)0x14ee = *(undefined2 *)(p_node_off + 0x18);
    *(undefined2 *)0x14ec = p_prev_seg;
  }
  else {
    p_prev_seg = *(undefined2 *)(p_node_off + 0x16);
    *(undefined2 *)(p_line_child_off + 0x18) = *(undefined2 *)(p_node_off + 0x18);
    *(undefined2 *)(p_line_child_off + 0x16) = p_prev_seg;
  }
  if (*(int *)(p_node_off + 6) != 0 || *(int *)(p_node_off + 4) != 0) {
    p_node_seg = 0x1e1a;
    scenic_objects_02e2(0x225a,*(int *)(p_node_off + 4),*(int *)(p_node_off + 6));
  }
  if (*(int *)(p_node_off + 10) != 0 || *(int *)(p_node_off + 8) != 0) {
    p_child_entry = 0;
    p_prev_seg = p_node_seg;
    while( true ) {
      if (*(int *)(p_node_off + 2) <= p_child_entry) break;
      p_prev_off = *(undefined4 *)(p_node_off + 8);
      p_node_seg = (undefined2)((ulong)p_prev_off >> 0x10);
      p_node_ptr = (int *)((int)p_prev_off + p_child_entry * 4);
      p_line_child_off = p_node_ptr[1];
      p_line_child_seg = *p_node_ptr;
      p_node_seg = p_prev_seg;
      if (p_line_child_off != 0 || p_line_child_seg != 0) {
        p_node_seg = 0x1e1a;
        scenic_objects_02e2(p_prev_seg,p_line_child_seg,p_line_child_off);
        p_prev_off = *(undefined4 *)(p_node_off + 8);
        p_prev_seg = (undefined2)((ulong)p_prev_off >> 0x10);
        p_child_ptr = (undefined2 *)((int)p_prev_off + p_child_entry * 4);
        *p_child_ptr = 0;
        p_child_ptr[1] = 0;
        *(int *)(p_node_off + 0x10) = *(int *)(p_node_off + 0x10) + -1;
      }
      p_child_entry = p_child_entry + 1;
      p_prev_seg = p_node_seg;
    }
    p_node_seg = 0x1e1a;
    scenic_objects_02e2(p_prev_seg,*(undefined2 *)(p_node_off + 8),*(undefined2 *)(p_node_off + 10));
  }
  scenic_objects_02e2(p_node_seg,p_node_off,p_next_seg);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Releases label text buffers associated with node if present (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 */
void tactical_label_free_associated_text(undefined2 unused_ctx,undefined4 p_label_node)
{
  int p_text_off;
  int p_text_seg;
  undefined2 p_node_seg;
  
  p_node_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_text_seg = (int)p_label_node;
  p_text_off = *(int *)(p_text_seg + 0x36);
  if (*(int *)(p_text_seg + 0x38) != 0 || p_text_off != 0) {
    tactical_label_list_remove_and_free(0x225a,p_text_off,*(int *)(p_text_seg + 0x38));
    *(int *)(p_text_seg + 0x36) = 0;
    *(undefined2 *)(p_text_seg + 0x38) = 0;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Releases label text buffers associated with node if present (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 */
void tactical_label_free_associated_text_near(undefined2 unused_ctx,undefined4 p_label_node)
{
  int p_text_off;
  int p_text_seg;
  undefined2 p_node_seg;
  
  p_node_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_text_seg = (int)p_label_node;
  p_text_off = *(int *)(p_text_seg + 0x36);
  if (*(int *)(p_text_seg + 0x38) != 0 || p_text_off != 0) {
    tactical_label_list_remove_and_free(0x225a,p_text_off,*(int *)(p_text_seg + 0x38));
    *(int *)(p_text_seg + 0x36) = 0;
    *(undefined2 *)(p_text_seg + 0x38) = 0;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Recursively frees all child formatted line allocations for a label node (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 */
void tactical_label_destroy_all_child_lines(undefined2 unused_ctx,undefined4 p_label_node)
{
  int p_line_off;
  int p_line_seg;
  int line_counter;
  int p_child_off;
  undefined4 alloc_res_hi;
  int p_child_seg;
  undefined2 *p_line_desc;
  int *p_child_desc;
  undefined2 child_alloc_seg;
  undefined2 p_node_seg;
  undefined2 line_alloc_seg;
  undefined2 caller_ds;
  int p_child_line_off;
  
  line_alloc_seg = 0x225a;
  child_alloc_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_child_seg = (int)p_label_node;
  p_line_off = *(int *)(p_child_seg + 0x38);
  p_line_seg = *(int *)(p_child_seg + 0x36);
  if (p_line_off != 0 || p_line_seg != 0) {
    line_counter = *(int *)(p_line_seg + 0x18);
    p_child_off = *(int *)(p_line_seg + 0x16);
    if (line_counter == 0 && p_child_off == 0) {
      p_node_seg = *(undefined2 *)(p_line_seg + 0x12);
      *(undefined2 *)0x14ea = *(undefined2 *)(p_line_seg + 0x14);
      *(undefined2 *)0x14e8 = p_node_seg;
    }
    else {
      p_node_seg = *(undefined2 *)(p_line_seg + 0x12);
      *(undefined2 *)(p_child_off + 0x14) = *(undefined2 *)(p_line_seg + 0x14);
      *(undefined2 *)(p_child_off + 0x12) = p_node_seg;
    }
    line_counter = *(int *)(p_line_seg + 0x14);
    p_child_off = *(int *)(p_line_seg + 0x12);
    if (line_counter == 0 && p_child_off == 0) {
      p_node_seg = *(undefined2 *)(p_line_seg + 0x16);
      *(undefined2 *)0x14ee = *(undefined2 *)(p_line_seg + 0x18);
      *(undefined2 *)0x14ec = p_node_seg;
    }
    else {
      p_node_seg = *(undefined2 *)(p_line_seg + 0x16);
      *(undefined2 *)(p_child_off + 0x18) = *(undefined2 *)(p_line_seg + 0x18);
      *(undefined2 *)(p_child_off + 0x16) = p_node_seg;
    }
    if (*(int *)(p_line_seg + 6) != 0 || *(int *)(p_line_seg + 4) != 0) {
      line_alloc_seg = 0x1e1a;
      scenic_objects_02e2(0x225a,*(int *)(p_line_seg + 4),*(int *)(p_line_seg + 6));
    }
    if (*(int *)(p_line_seg + 10) != 0 || *(int *)(p_line_seg + 8) != 0) {
      p_node_seg = line_alloc_seg;
      for (p_child_line_off = 0; p_child_line_off < *(int *)(p_line_seg + 2); p_child_line_off = p_child_line_off + 1) {
        alloc_res_hi = *(undefined4 *)(p_line_seg + 8);
        line_alloc_seg = (undefined2)((ulong)alloc_res_hi >> 0x10);
        p_child_desc = (int *)((int)alloc_res_hi + p_child_line_off * 4);
        line_counter = p_child_desc[1];
        p_child_off = *p_child_desc;
        line_alloc_seg = p_node_seg;
        if (line_counter != 0 || p_child_off != 0) {
          line_alloc_seg = 0x1e1a;
          scenic_objects_02e2(p_node_seg,p_child_off,line_counter);
          alloc_res_hi = *(undefined4 *)(p_line_seg + 8);
          p_node_seg = (undefined2)((ulong)alloc_res_hi >> 0x10);
          p_line_desc = (undefined2 *)((int)alloc_res_hi + p_child_line_off * 4);
          *p_line_desc = 0;
          p_line_desc[1] = 0;
          *(int *)(p_line_seg + 0x10) = *(int *)(p_line_seg + 0x10) + -1;
        }
        p_node_seg = line_alloc_seg;
      }
      line_alloc_seg = 0x1e1a;
      scenic_objects_02e2(p_node_seg,*(undefined2 *)(p_line_seg + 8),*(undefined2 *)(p_line_seg + 10));
    }
    scenic_objects_02e2(line_alloc_seg,*(undefined2 *)(p_child_seg + 0x36),*(undefined2 *)(p_child_seg + 0x38));
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Recursively frees all child formatted line allocations for a label node (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_label_node Pointer to label node structure.
 */
void tactical_label_destroy_all_child_lines_near(undefined2 unused_ctx,undefined4 p_label_node)
{
  int p_line_off;
  int p_line_seg;
  int line_counter;
  int p_child_off;
  undefined4 alloc_res_hi;
  int p_child_seg;
  undefined2 *p_line_desc;
  int *p_child_desc;
  undefined2 child_alloc_seg;
  undefined2 p_node_seg;
  undefined2 line_alloc_seg;
  undefined2 caller_ds;
  int p_child_line_off;
  
  line_alloc_seg = 0x225a;
  child_alloc_seg = (undefined2)((ulong)p_label_node >> 0x10);
  p_child_seg = (int)p_label_node;
  p_line_off = *(int *)(p_child_seg + 0x38);
  p_line_seg = *(int *)(p_child_seg + 0x36);
  if (p_line_off != 0 || p_line_seg != 0) {
    line_counter = *(int *)(p_line_seg + 0x18);
    p_child_off = *(int *)(p_line_seg + 0x16);
    if (line_counter == 0 && p_child_off == 0) {
      p_node_seg = *(undefined2 *)(p_line_seg + 0x12);
      *(undefined2 *)0x14ea = *(undefined2 *)(p_line_seg + 0x14);
      *(undefined2 *)0x14e8 = p_node_seg;
    }
    else {
      p_node_seg = *(undefined2 *)(p_line_seg + 0x12);
      *(undefined2 *)(p_child_off + 0x14) = *(undefined2 *)(p_line_seg + 0x14);
      *(undefined2 *)(p_child_off + 0x12) = p_node_seg;
    }
    line_counter = *(int *)(p_line_seg + 0x14);
    p_child_off = *(int *)(p_line_seg + 0x12);
    if (line_counter == 0 && p_child_off == 0) {
      p_node_seg = *(undefined2 *)(p_line_seg + 0x16);
      *(undefined2 *)0x14ee = *(undefined2 *)(p_line_seg + 0x18);
      *(undefined2 *)0x14ec = p_node_seg;
    }
    else {
      p_node_seg = *(undefined2 *)(p_line_seg + 0x16);
      *(undefined2 *)(p_child_off + 0x18) = *(undefined2 *)(p_line_seg + 0x18);
      *(undefined2 *)(p_child_off + 0x16) = p_node_seg;
    }
    if (*(int *)(p_line_seg + 6) != 0 || *(int *)(p_line_seg + 4) != 0) {
      line_alloc_seg = 0x1e1a;
      scenic_objects_02e2(0x225a,*(int *)(p_line_seg + 4),*(int *)(p_line_seg + 6));
    }
    if (*(int *)(p_line_seg + 10) != 0 || *(int *)(p_line_seg + 8) != 0) {
      p_node_seg = line_alloc_seg;
      for (p_child_line_off = 0; p_child_line_off < *(int *)(p_line_seg + 2); p_child_line_off = p_child_line_off + 1) {
        alloc_res_hi = *(undefined4 *)(p_line_seg + 8);
        line_alloc_seg = (undefined2)((ulong)alloc_res_hi >> 0x10);
        p_child_desc = (int *)((int)alloc_res_hi + p_child_line_off * 4);
        line_counter = p_child_desc[1];
        p_child_off = *p_child_desc;
        line_alloc_seg = p_node_seg;
        if (line_counter != 0 || p_child_off != 0) {
          line_alloc_seg = 0x1e1a;
          scenic_objects_02e2(p_node_seg,p_child_off,line_counter);
          alloc_res_hi = *(undefined4 *)(p_line_seg + 8);
          p_node_seg = (undefined2)((ulong)alloc_res_hi >> 0x10);
          p_line_desc = (undefined2 *)((int)alloc_res_hi + p_child_line_off * 4);
          *p_line_desc = 0;
          p_line_desc[1] = 0;
          *(int *)(p_line_seg + 0x10) = *(int *)(p_line_seg + 0x10) + -1;
        }
        p_node_seg = line_alloc_seg;
      }
      line_alloc_seg = 0x1e1a;
      scenic_objects_02e2(p_node_seg,*(undefined2 *)(p_line_seg + 8),*(undefined2 *)(p_line_seg + 10));
    }
    scenic_objects_02e2(line_alloc_seg,*(undefined2 *)(p_child_seg + 0x36),*(undefined2 *)(p_child_seg + 0x38));
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reads 4-plane 64-byte block from VGA Mode 12h VRAM into buffer (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param vram_offset Offset in VGA Mode 12h video memory (0xA000:vram_offset).
 * @param p_dest_buffer Destination buffer receiving preserved planar data.
 */
undefined4 vga_read_planar_scanline_block(undefined2 unused_ctx,undefined1 *vram_offset,int p_dest_buffer)
{
  undefined1 *p_dest_curr;
  undefined1 *p_vram_src;
  undefined1 words_to_read;
  undefined1 dest_buf_seg;
  uint vram_seg;
  int dest_buf_off;
  undefined4 read_plane_mask;
  int plane_idx;
  
  dest_buf_seg = (undefined1)((uint)(p_dest_buffer * 0x50) >> 8);
  out(0x3ce,5);
  words_to_read = in(0x3cf);
  vram_seg = CONCAT11(dest_buf_seg,words_to_read) & 0xfff7;
  out(0x3cf,(char)vram_seg);
  for (plane_idx = 0; plane_idx < 4; plane_idx = plane_idx + 1) {
    read_plane_mask = (undefined1 *)CONCAT22(0xa000,(undefined1 *)(p_dest_buffer * 0x50));
    out(0x3ce,4);
    vram_seg = CONCAT11(dest_buf_seg,(undefined1)plane_idx);
    out(0x3cf,(undefined1)plane_idx);
    for (dest_buf_off = 0; p_vram_src = read_plane_mask, p_dest_curr = vram_offset, dest_buf_off < 0x40; dest_buf_off = dest_buf_off + 1) {
      read_plane_mask = (undefined1 *)CONCAT22(read_plane_mask._2_2_,(undefined1 *)read_plane_mask + 1);
      vram_seg = CONCAT11((char)(vram_seg >> 8),*p_vram_src);
      vram_offset = (undefined1 *)CONCAT22(vram_offset._2_2_,(undefined1 *)vram_offset + 1);
      *p_dest_curr = *p_vram_src;
    }
  }
  return CONCAT22(0x3cf,vram_seg);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reads 4-plane 64-byte block from VGA Mode 12h VRAM into buffer (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param vram_offset Offset in VGA Mode 12h video memory (0xA000:vram_offset).
 * @param p_dest_buffer Destination buffer receiving preserved planar data.
 */
undefined4 vga_read_planar_scanline_block_near(undefined2 unused_ctx,undefined1 *vram_offset,int p_dest_buffer)
{
  undefined1 *p_dest_curr;
  undefined1 *p_vram_src;
  undefined1 words_to_read;
  undefined1 dest_buf_seg;
  uint vram_seg;
  int dest_buf_off;
  undefined4 read_plane_mask;
  int plane_idx;
  
  dest_buf_seg = (undefined1)((uint)(p_dest_buffer * 0x50) >> 8);
  out(0x3ce,5);
  words_to_read = in(0x3cf);
  vram_seg = CONCAT11(dest_buf_seg,words_to_read) & 0xfff7;
  out(0x3cf,(char)vram_seg);
  for (plane_idx = 0; plane_idx < 4; plane_idx = plane_idx + 1) {
    read_plane_mask = (undefined1 *)CONCAT22(0xa000,(undefined1 *)(p_dest_buffer * 0x50));
    out(0x3ce,4);
    vram_seg = CONCAT11(dest_buf_seg,(undefined1)plane_idx);
    out(0x3cf,(undefined1)plane_idx);
    for (dest_buf_off = 0; p_vram_src = read_plane_mask, p_dest_curr = vram_offset, dest_buf_off < 0x40; dest_buf_off = dest_buf_off + 1) {
      read_plane_mask = (undefined1 *)CONCAT22(read_plane_mask._2_2_,(undefined1 *)read_plane_mask + 1);
      vram_seg = CONCAT11((char)(vram_seg >> 8),*p_vram_src);
      vram_offset = (undefined1 *)CONCAT22(vram_offset._2_2_,(undefined1 *)vram_offset + 1);
      *p_dest_curr = *p_vram_src;
    }
  }
  return CONCAT22(0x3cf,vram_seg);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Caches glyph scanline bitmask data into dynamic font cache table (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_glyph_node Pointer to font glyph cache node.
 * @param char_code Character ASCII code.
 * @param glyph_width Width of glyph in pixels.
 * @param glyph_height Height of glyph in pixels.
 * @param font_style Font rendering style flags.
 */
void tactical_font_cache_glyph_line(undefined2 unused_ctx,int *p_glyph_node,int char_code,int glyph_width,undefined2 glyph_height,
                     undefined2 font_style)
{
  char *p_stack_str;
  code *dispatch_fn;
  char dispatch_status;
  int p_cache_node_off;
  int *p_glyph_ptr;
  int *p_cache_field;
  int caller_bp;
  int *p_entry_desc;
  undefined2 *caller_di;
  undefined2 alloc_seg;
  undefined2 node_seg;
  undefined2 cache_seg;
  undefined2 caller_ss;
  undefined4 glyph_seg;
  long alloc_res;
  int cache_entry_idx;
  
  cache_seg = 0x225a;
  alloc_seg = (undefined2)((ulong)p_glyph_node >> 0x10);
  p_glyph_ptr = (int *)p_glyph_node;
  if (p_glyph_ptr[3] != 0 || p_glyph_ptr[2] != 0) {
    if (p_glyph_ptr[5] == 0 && p_glyph_ptr[4] == 0) {
      glyph_seg = scenic_objects_0188(0x225a,p_glyph_ptr[1] << 2);
      p_glyph_ptr[5] = (int)((ulong)glyph_seg >> 0x10);
      p_glyph_ptr[4] = (int)glyph_seg;
      cache_seg = 0x2894;
      sb_driver_0002(0x1e1a,glyph_seg,0,p_glyph_ptr[1] << 2);
    }
    if (p_glyph_ptr[5] != 0 || p_glyph_ptr[4] != 0) {
      if (char_code + 0x20 < glyph_width) {
        glyph_width = char_code + 0x20;
      }
      for (cache_entry_idx = glyph_width; char_code <= cache_entry_idx; cache_entry_idx = cache_entry_idx + -1) {
        p_cache_node_off = cache_entry_idx * 4;
        p_cache_field = p_glyph_ptr + 4;
        node_seg = (undefined2)((ulong)*(undefined4 *)p_cache_field >> 0x10);
        p_entry_desc = (int *)((int)*(undefined4 *)p_cache_field + p_cache_node_off);
        if (p_entry_desc[1] == 0 && *p_entry_desc == 0) {
          alloc_res = preferences_0008(cache_seg,0);
          weather_00a9(0x280f,glyph_height,font_style,alloc_res + 4);
          node_seg = 0x1e1a;
          glyph_seg = scenic_objects_0188(0x2663,*p_glyph_node << 2);
          cache_seg = (undefined2)((ulong)*(undefined4 *)p_cache_field >> 0x10);
          caller_di = (undefined2 *)((int)*(undefined4 *)p_cache_field + p_cache_node_off);
          caller_di[1] = (int)((ulong)glyph_seg >> 0x10);
          *caller_di = (int)glyph_seg;
          cache_seg = (undefined2)((ulong)*(undefined4 *)p_cache_field >> 0x10);
          p_cache_field = (int *)((int)*(undefined4 *)p_cache_field + p_cache_node_off);
          if (p_cache_field[1] == 0 && *p_cache_field == 0) {
            node_seg = 0x27e6;
            profile_timer_0002(0x1e1a,0x15b0);
          }
          sb_driver_0002(node_seg,glyph_seg,0,*p_glyph_node << 2);
          cache_seg = 0x2625;
          time_clock_016a(0x2894,glyph_seg,1,*p_glyph_node << 2,glyph_height,font_style);
          p_glyph_ptr[8] = p_glyph_ptr[8] + 1;
        }
      }
      cache_seg = (undefined2)((ulong)*(undefined4 *)(p_glyph_ptr + 4) >> 0x10);
      p_glyph_ptr = (int *)((int)*(undefined4 *)(p_glyph_ptr + 4) + char_code * 4);
      if (p_glyph_ptr[1] == 0 && *p_glyph_ptr == 0) {
        dispatch_fn = (code *)swi(0x3f);
        dispatch_status = (*dispatch_fn)(0x15c3);
        p_stack_str = (char *)((int)caller_di + caller_bp + 0x6c5);
        *p_stack_str = *p_stack_str + dispatch_status;
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Caches glyph scanline bitmask data into dynamic font cache table (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_glyph_node Pointer to font glyph cache node.
 * @param char_code Character ASCII code.
 * @param glyph_width Width of glyph in pixels.
 * @param glyph_height Height of glyph in pixels.
 * @param font_style Font rendering style flags.
 */
void tactical_font_cache_glyph_line_near(undefined2 unused_ctx,int *p_glyph_node,int char_code,int glyph_width,undefined2 glyph_height,
                      undefined2 font_style)
{
  char *p_stack_str;
  code *dispatch_fn;
  char dispatch_status;
  int p_cache_node_off;
  int *p_glyph_ptr;
  int *p_cache_field;
  int caller_bp;
  int *p_entry_desc;
  undefined2 *caller_di;
  undefined2 alloc_seg;
  undefined2 node_seg;
  undefined2 cache_seg;
  undefined2 caller_ss;
  undefined4 glyph_seg;
  long alloc_res;
  int cache_entry_idx;
  
  cache_seg = 0x225a;
  alloc_seg = (undefined2)((ulong)p_glyph_node >> 0x10);
  p_glyph_ptr = (int *)p_glyph_node;
  if (p_glyph_ptr[3] != 0 || p_glyph_ptr[2] != 0) {
    if (p_glyph_ptr[5] == 0 && p_glyph_ptr[4] == 0) {
      glyph_seg = scenic_objects_0188(0x225a,p_glyph_ptr[1] << 2);
      p_glyph_ptr[5] = (int)((ulong)glyph_seg >> 0x10);
      p_glyph_ptr[4] = (int)glyph_seg;
      cache_seg = 0x2894;
      sb_driver_0002(0x1e1a,glyph_seg,0,p_glyph_ptr[1] << 2);
    }
    if (p_glyph_ptr[5] != 0 || p_glyph_ptr[4] != 0) {
      if (char_code + 0x20 < glyph_width) {
        glyph_width = char_code + 0x20;
      }
      for (cache_entry_idx = glyph_width; char_code <= cache_entry_idx; cache_entry_idx = cache_entry_idx + -1) {
        p_cache_node_off = cache_entry_idx * 4;
        p_cache_field = p_glyph_ptr + 4;
        node_seg = (undefined2)((ulong)*(undefined4 *)p_cache_field >> 0x10);
        p_entry_desc = (int *)((int)*(undefined4 *)p_cache_field + p_cache_node_off);
        if (p_entry_desc[1] == 0 && *p_entry_desc == 0) {
          alloc_res = preferences_0008(cache_seg,0);
          weather_00a9(0x280f,glyph_height,font_style,alloc_res + 4);
          node_seg = 0x1e1a;
          glyph_seg = scenic_objects_0188(0x2663,*p_glyph_node << 2);
          cache_seg = (undefined2)((ulong)*(undefined4 *)p_cache_field >> 0x10);
          caller_di = (undefined2 *)((int)*(undefined4 *)p_cache_field + p_cache_node_off);
          caller_di[1] = (int)((ulong)glyph_seg >> 0x10);
          *caller_di = (int)glyph_seg;
          cache_seg = (undefined2)((ulong)*(undefined4 *)p_cache_field >> 0x10);
          p_cache_field = (int *)((int)*(undefined4 *)p_cache_field + p_cache_node_off);
          if (p_cache_field[1] == 0 && *p_cache_field == 0) {
            node_seg = 0x27e6;
            profile_timer_0002(0x1e1a,0x15b0);
          }
          sb_driver_0002(node_seg,glyph_seg,0,*p_glyph_node << 2);
          cache_seg = 0x2625;
          time_clock_016a(0x2894,glyph_seg,1,*p_glyph_node << 2,glyph_height,font_style);
          p_glyph_ptr[8] = p_glyph_ptr[8] + 1;
        }
      }
      cache_seg = (undefined2)((ulong)*(undefined4 *)(p_glyph_ptr + 4) >> 0x10);
      p_glyph_ptr = (int *)((int)*(undefined4 *)(p_glyph_ptr + 4) + char_code * 4);
      if (p_glyph_ptr[1] == 0 && *p_glyph_ptr == 0) {
        dispatch_fn = (code *)swi(0x3f);
        dispatch_status = (*dispatch_fn)(0x15c3);
        p_stack_str = (char *)((int)caller_di + caller_bp + 0x6c4);
        *p_stack_str = *p_stack_str + dispatch_status;
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Caches 5-byte font character block into font cache (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_glyph_node Pointer to font glyph cache node.
 * @param char_code Character ASCII code.
 * @param glyph_width Width of glyph in pixels.
 * @param glyph_height Height of glyph in pixels.
 * @param font_style Font rendering style flags.
 */
void tactical_font_cache_glyph_block(undefined2 unused_ctx,int *p_glyph_node,int char_code,int glyph_width,undefined2 glyph_height,
                     undefined2 font_style)
{
  int p_cache_off;
  int p_cache_seg;
  int block_counter;
  int *p_entry_off;
  int *p_entry_seg;
  byte *p_block_byte;
  int *p_cache_desc;
  undefined2 *p_block_ptr;
  undefined2 node_seg;
  undefined2 cache_seg;
  undefined2 alloc_seg;
  undefined4 block_seg;
  long alloc_res;
  int block_size;
  int scanline_block_idx;
  
  alloc_seg = 0x225a;
  node_seg = (undefined2)((ulong)p_glyph_node >> 0x10);
  p_entry_off = (int *)p_glyph_node;
  if (p_entry_off[5] == 0 && p_entry_off[4] == 0) {
    block_seg = scenic_objects_0188(0x225a,p_entry_off[1] << 2);
    p_entry_off[5] = (int)((ulong)block_seg >> 0x10);
    p_entry_off[4] = (int)block_seg;
    alloc_seg = 0x2894;
    sb_driver_0002(0x1e1a,block_seg,0,p_entry_off[1] << 2);
  }
  if (p_entry_off[5] != 0 || p_entry_off[4] != 0) {
    for (scanline_block_idx = char_code; scanline_block_idx <= glyph_width; scanline_block_idx = scanline_block_idx + 1) {
      block_counter = scanline_block_idx * 4;
      p_entry_seg = p_entry_off + 4;
      cache_seg = (undefined2)((ulong)*(undefined4 *)p_entry_seg >> 0x10);
      p_cache_desc = (int *)((int)*(undefined4 *)p_entry_seg + block_counter);
      if (p_cache_desc[1] == 0 && *p_cache_desc == 0) {
        alloc_res = preferences_0008(alloc_seg,0);
        weather_00a9(0x280f,glyph_height,font_style,alloc_res + 4);
        cache_seg = 0x1e1a;
        block_seg = scenic_objects_0188(0x2663,*p_glyph_node * 5 + 1);
        alloc_seg = (undefined2)((ulong)*(undefined4 *)p_entry_seg >> 0x10);
        p_block_ptr = (undefined2 *)((int)*(undefined4 *)p_entry_seg + block_counter);
        p_block_ptr[1] = (int)((ulong)block_seg >> 0x10);
        *p_block_ptr = (int)block_seg;
        alloc_seg = (undefined2)((ulong)*(undefined4 *)p_entry_seg >> 0x10);
        p_cache_desc = (int *)((int)*(undefined4 *)p_entry_seg + block_counter);
        if (p_cache_desc[1] == 0 && *p_cache_desc == 0) {
          cache_seg = 0x27e6;
          profile_timer_0002(0x1e1a,0x15eb);
        }
        alloc_seg = (undefined2)((ulong)*(undefined4 *)p_entry_seg >> 0x10);
        p_entry_seg = (int *)((int)*(undefined4 *)p_entry_seg + block_counter);
        block_counter = p_entry_seg[1];
        p_cache_off = *p_entry_seg;
        sb_driver_0002(cache_seg,p_cache_off,block_counter,0,*p_glyph_node * 5 + 1);
        alloc_seg = 0x2625;
        time_clock_016a(0x2894,p_cache_off,block_counter,*p_glyph_node << 2,1,glyph_height,font_style);
        for (block_size = 0; p_cache_seg = *p_glyph_node, block_size < p_cache_seg; block_size = block_size + 1) {
          p_block_byte = (byte *)(p_cache_off + block_size);
          p_block_byte[p_cache_seg * 4] = *p_block_byte | p_block_byte[p_cache_seg] | p_block_byte[p_cache_seg * 2] | p_block_byte[p_cache_seg * 3];
        }
        p_entry_off[8] = p_entry_off[8] + 1;
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Caches 5-byte font character block into font cache (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_glyph_node Pointer to font glyph cache node.
 * @param char_code Character ASCII code.
 * @param glyph_width Width of glyph in pixels.
 * @param glyph_height Height of glyph in pixels.
 * @param font_style Font rendering style flags.
 */
void tactical_font_cache_glyph_block_near(undefined2 unused_ctx,int *p_glyph_node,int char_code,int glyph_width,undefined2 glyph_height,
                      undefined2 font_style)
{
  int p_cache_off;
  int p_cache_seg;
  int block_counter;
  int *p_entry_off;
  int *p_entry_seg;
  byte *p_block_byte;
  int *p_cache_desc;
  undefined2 *p_block_ptr;
  undefined2 node_seg;
  undefined2 cache_seg;
  undefined2 alloc_seg;
  undefined4 block_seg;
  long alloc_res;
  int block_size;
  int scanline_block_idx;
  
  alloc_seg = 0x225a;
  node_seg = (undefined2)((ulong)p_glyph_node >> 0x10);
  p_entry_off = (int *)p_glyph_node;
  if (p_entry_off[5] == 0 && p_entry_off[4] == 0) {
    block_seg = scenic_objects_0188(0x225a,p_entry_off[1] << 2);
    p_entry_off[5] = (int)((ulong)block_seg >> 0x10);
    p_entry_off[4] = (int)block_seg;
    alloc_seg = 0x2894;
    sb_driver_0002(0x1e1a,block_seg,0,p_entry_off[1] << 2);
  }
  if (p_entry_off[5] != 0 || p_entry_off[4] != 0) {
    for (scanline_block_idx = char_code; scanline_block_idx <= glyph_width; scanline_block_idx = scanline_block_idx + 1) {
      block_counter = scanline_block_idx * 4;
      p_entry_seg = p_entry_off + 4;
      cache_seg = (undefined2)((ulong)*(undefined4 *)p_entry_seg >> 0x10);
      p_cache_desc = (int *)((int)*(undefined4 *)p_entry_seg + block_counter);
      if (p_cache_desc[1] == 0 && *p_cache_desc == 0) {
        alloc_res = preferences_0008(alloc_seg,0);
        weather_00a9(0x280f,glyph_height,font_style,alloc_res + 4);
        cache_seg = 0x1e1a;
        block_seg = scenic_objects_0188(0x2663,*p_glyph_node * 5 + 1);
        alloc_seg = (undefined2)((ulong)*(undefined4 *)p_entry_seg >> 0x10);
        p_block_ptr = (undefined2 *)((int)*(undefined4 *)p_entry_seg + block_counter);
        p_block_ptr[1] = (int)((ulong)block_seg >> 0x10);
        *p_block_ptr = (int)block_seg;
        alloc_seg = (undefined2)((ulong)*(undefined4 *)p_entry_seg >> 0x10);
        p_cache_desc = (int *)((int)*(undefined4 *)p_entry_seg + block_counter);
        if (p_cache_desc[1] == 0 && *p_cache_desc == 0) {
          cache_seg = 0x27e6;
          profile_timer_0002(0x1e1a,0x15eb);
        }
        alloc_seg = (undefined2)((ulong)*(undefined4 *)p_entry_seg >> 0x10);
        p_entry_seg = (int *)((int)*(undefined4 *)p_entry_seg + block_counter);
        block_counter = p_entry_seg[1];
        p_cache_off = *p_entry_seg;
        sb_driver_0002(cache_seg,p_cache_off,block_counter,0,*p_glyph_node * 5 + 1);
        alloc_seg = 0x2625;
        time_clock_016a(0x2894,p_cache_off,block_counter,*p_glyph_node << 2,1,glyph_height,font_style);
        for (block_size = 0; p_cache_seg = *p_glyph_node, block_size < p_cache_seg; block_size = block_size + 1) {
          p_block_byte = (byte *)(p_cache_off + block_size);
          p_block_byte[p_cache_seg * 4] = *p_block_byte | p_block_byte[p_cache_seg] | p_block_byte[p_cache_seg * 2] | p_block_byte[p_cache_seg * 3];
        }
        p_entry_off[8] = p_entry_off[8] + 1;
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Purges all cached glyph lines from memory (far frame).
 */
void tactical_font_cache_purge_all(void)
{
  int purge_counter;
  int caller_bp;
  int cache_head_off;
  
  cache_head_off = caller_bp + 1;
  do {
    purge_counter = tactical_font_cache_purge_step(0x225a,cache_head_off);
  } while (purge_counter == 4);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Purges all cached glyph lines from memory (near frame).
 */
void tactical_font_cache_purge_all_near(void)
{
  int purge_counter;
  
  do {
    purge_counter = tactical_font_cache_purge_step(0x225a);
  } while (purge_counter == 4);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Performs incremental font cache purge step for up to 128 scanlines (far frame).
 *
 * @param unused_ctx Unused caller context.
 */
undefined2 tactical_font_cache_purge_step(void)
{
  int p_node_off;
  int p_node_seg;
  undefined4 p_prev_off;
  int *p_child_desc;
  undefined2 *p_node_ptr;
  int p_child_off;
  undefined2 p_next_seg;
  undefined2 p_prev_seg;
  undefined2 child_seg;
  undefined2 caller_ds;
  int purge_step_counter;
  int p_next_node_off;
  int p_next_node_seg;
  
  if (*(int *)0x14f0 == 0) {
    return 1;
  }
  purge_step_counter = 0;
  p_prev_seg = 0x225a;
  for (p_child_off = 0; p_child_off < 0x20; p_child_off = p_child_off + 1) {
    p_child_desc = (int *)(p_child_off * 4);
    child_seg = p_prev_seg;
    if (p_child_desc[1] != 0 || *p_child_desc != 0) {
      child_seg = 0x1e1a;
      scenic_objects_02e2(p_prev_seg,*p_child_desc,p_child_desc[1]);
      *p_child_desc = 0;
      p_child_desc[1] = 0;
      purge_step_counter = purge_step_counter + 1;
    }
    p_prev_seg = child_seg;
  }
  if (purge_step_counter != 0) {
    return 4;
  }
  p_next_node_off = *(int *)0x14ec;
  p_next_node_seg = *(int *)0x14ee;
  do {
    if ((p_next_node_seg == 0 && p_next_node_off == 0) || (purge_step_counter != 0)) {
      if (purge_step_counter != 0) {
        return 4;
      }
      return 1;
    }
    if (*(int *)(p_next_node_off + 10) != 0 || *(int *)(p_next_node_off + 8) != 0) {
      for (p_child_off = 0; child_seg = p_prev_seg, p_child_off < *(int *)(p_next_node_off + 2); p_child_off = p_child_off + 1) {
        p_prev_off = *(undefined4 *)(p_next_node_off + 8);
        p_next_seg = (undefined2)((ulong)p_prev_off >> 0x10);
        p_child_desc = (int *)((int)p_prev_off + p_child_off * 4);
        p_node_off = p_child_desc[1];
        p_node_seg = *p_child_desc;
        if (p_node_off != 0 || p_node_seg != 0) {
          child_seg = 0x1e1a;
          scenic_objects_02e2(p_prev_seg,p_node_seg,p_node_off);
          p_prev_off = *(undefined4 *)(p_next_node_off + 8);
          p_prev_seg = (undefined2)((ulong)p_prev_off >> 0x10);
          p_node_ptr = (undefined2 *)((int)p_prev_off + p_child_off * 4);
          *p_node_ptr = 0;
          p_node_ptr[1] = 0;
          *(int *)(p_next_node_off + 0x10) = *(int *)(p_next_node_off + 0x10) + -1;
          purge_step_counter = purge_step_counter + 1;
        }
        if (purge_step_counter == 0x80) break;
        p_prev_seg = child_seg;
      }
      p_prev_seg = child_seg;
      if (purge_step_counter == 0) {
        p_prev_seg = 0x1e1a;
        scenic_objects_02e2(child_seg,*(undefined2 *)(p_next_node_off + 8),*(undefined2 *)(p_next_node_off + 10));
        *(undefined2 *)(p_next_node_off + 8) = 0;
        *(undefined2 *)(p_next_node_off + 10) = 0;
        purge_step_counter = 1;
      }
    }
    p_child_desc = (int *)(p_next_node_off + 0x18);
    p_next_node_off = *(int *)(p_next_node_off + 0x16);
    p_next_node_seg = *p_child_desc;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Performs incremental font cache purge step for up to 128 scanlines (near frame).
 *
 * @param unused_ctx Unused caller context.
 */
undefined2 tactical_font_cache_purge_step_near(void)
{
  int p_node_off;
  int p_node_seg;
  undefined4 p_prev_off;
  int *p_child_desc;
  undefined2 *p_node_ptr;
  int p_child_off;
  undefined2 p_next_seg;
  undefined2 p_prev_seg;
  undefined2 child_seg;
  undefined2 caller_ds;
  int purge_step_counter;
  int p_next_node_off;
  int p_next_node_seg;
  
  if (*(int *)0x14f0 == 0) {
    return 1;
  }
  purge_step_counter = 0;
  p_prev_seg = 0x225a;
  for (p_child_off = 0; p_child_off < 0x20; p_child_off = p_child_off + 1) {
    p_child_desc = (int *)(p_child_off * 4);
    child_seg = p_prev_seg;
    if (p_child_desc[1] != 0 || *p_child_desc != 0) {
      child_seg = 0x1e1a;
      scenic_objects_02e2(p_prev_seg,*p_child_desc,p_child_desc[1]);
      *p_child_desc = 0;
      p_child_desc[1] = 0;
      purge_step_counter = purge_step_counter + 1;
    }
    p_prev_seg = child_seg;
  }
  if (purge_step_counter != 0) {
    return 4;
  }
  p_next_node_off = *(int *)0x14ec;
  p_next_node_seg = *(int *)0x14ee;
  do {
    if ((p_next_node_seg == 0 && p_next_node_off == 0) || (purge_step_counter != 0)) {
      if (purge_step_counter != 0) {
        return 4;
      }
      return 1;
    }
    if (*(int *)(p_next_node_off + 10) != 0 || *(int *)(p_next_node_off + 8) != 0) {
      for (p_child_off = 0; child_seg = p_prev_seg, p_child_off < *(int *)(p_next_node_off + 2); p_child_off = p_child_off + 1) {
        p_prev_off = *(undefined4 *)(p_next_node_off + 8);
        p_next_seg = (undefined2)((ulong)p_prev_off >> 0x10);
        p_child_desc = (int *)((int)p_prev_off + p_child_off * 4);
        p_node_off = p_child_desc[1];
        p_node_seg = *p_child_desc;
        if (p_node_off != 0 || p_node_seg != 0) {
          child_seg = 0x1e1a;
          scenic_objects_02e2(p_prev_seg,p_node_seg,p_node_off);
          p_prev_off = *(undefined4 *)(p_next_node_off + 8);
          p_prev_seg = (undefined2)((ulong)p_prev_off >> 0x10);
          p_node_ptr = (undefined2 *)((int)p_prev_off + p_child_off * 4);
          *p_node_ptr = 0;
          p_node_ptr[1] = 0;
          *(int *)(p_next_node_off + 0x10) = *(int *)(p_next_node_off + 0x10) + -1;
          purge_step_counter = purge_step_counter + 1;
        }
        if (purge_step_counter == 0x80) break;
        p_prev_seg = child_seg;
      }
      p_prev_seg = child_seg;
      if (purge_step_counter == 0) {
        p_prev_seg = 0x1e1a;
        scenic_objects_02e2(child_seg,*(undefined2 *)(p_next_node_off + 8),*(undefined2 *)(p_next_node_off + 10));
        *(undefined2 *)(p_next_node_off + 8) = 0;
        *(undefined2 *)(p_next_node_off + 10) = 0;
        purge_step_counter = 1;
      }
    }
    p_child_desc = (int *)(p_next_node_off + 0x18);
    p_next_node_off = *(int *)(p_next_node_off + 0x16);
    p_next_node_seg = *p_child_desc;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Frees cached scanline blocks for a specific font node (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_font_node Pointer to font cache node.
 */
void tactical_font_cache_free_block(undefined2 unused_ctx,undefined4 p_font_node)
{
  int p_block_off;
  int p_block_seg;
  undefined4 p_prev_off;
  int p_node_off;
  undefined2 *p_child_ptr;
  int *p_node_ptr;
  int p_child_entry;
  undefined2 p_next_seg;
  undefined2 p_prev_seg;
  undefined2 p_node_seg;
  
  p_next_seg = (undefined2)((ulong)p_font_node >> 0x10);
  p_node_off = (int)p_font_node;
  if (*(int *)(p_node_off + 10) != 0 || *(int *)(p_node_off + 8) != 0) {
    p_node_seg = 0x225a;
    for (p_child_entry = 0; p_child_entry < *(int *)(p_node_off + 2); p_child_entry = p_child_entry + 1) {
      p_prev_off = *(undefined4 *)(p_node_off + 8);
      p_prev_seg = (undefined2)((ulong)p_prev_off >> 0x10);
      p_node_ptr = (int *)((int)p_prev_off + p_child_entry * 4);
      p_block_off = p_node_ptr[1];
      p_block_seg = *p_node_ptr;
      p_prev_seg = p_node_seg;
      if (p_block_off != 0 || p_block_seg != 0) {
        p_prev_seg = 0x1e1a;
        scenic_objects_02e2(p_node_seg,p_block_seg,p_block_off);
        p_prev_off = *(undefined4 *)(p_node_off + 8);
        p_node_seg = (undefined2)((ulong)p_prev_off >> 0x10);
        p_child_ptr = (undefined2 *)((int)p_prev_off + p_child_entry * 4);
        *p_child_ptr = 0;
        p_child_ptr[1] = 0;
        *(int *)(p_node_off + 0x10) = *(int *)(p_node_off + 0x10) + -1;
      }
      p_node_seg = p_prev_seg;
    }
    scenic_objects_02e2(p_node_seg,*(undefined2 *)(p_node_off + 8),*(undefined2 *)(p_node_off + 10));
    *(undefined2 *)(p_node_off + 8) = 0;
    *(undefined2 *)(p_node_off + 10) = 0;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Frees cached scanline blocks for a specific font node (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param p_font_node Pointer to font cache node.
 */
void tactical_font_cache_free_block_near(undefined2 unused_ctx,undefined4 p_font_node)
{
  int p_block_off;
  int p_block_seg;
  undefined4 p_prev_off;
  int p_node_off;
  undefined2 *p_child_ptr;
  int *p_node_ptr;
  int p_child_entry;
  undefined2 p_next_seg;
  undefined2 p_prev_seg;
  undefined2 p_node_seg;
  
  p_next_seg = (undefined2)((ulong)p_font_node >> 0x10);
  p_node_off = (int)p_font_node;
  if (*(int *)(p_node_off + 10) != 0 || *(int *)(p_node_off + 8) != 0) {
    p_node_seg = 0x225a;
    for (p_child_entry = 0; p_child_entry < *(int *)(p_node_off + 2); p_child_entry = p_child_entry + 1) {
      p_prev_off = *(undefined4 *)(p_node_off + 8);
      p_prev_seg = (undefined2)((ulong)p_prev_off >> 0x10);
      p_node_ptr = (int *)((int)p_prev_off + p_child_entry * 4);
      p_block_off = p_node_ptr[1];
      p_block_seg = *p_node_ptr;
      p_prev_seg = p_node_seg;
      if (p_block_off != 0 || p_block_seg != 0) {
        p_prev_seg = 0x1e1a;
        scenic_objects_02e2(p_node_seg,p_block_seg,p_block_off);
        p_prev_off = *(undefined4 *)(p_node_off + 8);
        p_node_seg = (undefined2)((ulong)p_prev_off >> 0x10);
        p_child_ptr = (undefined2 *)((int)p_prev_off + p_child_entry * 4);
        *p_child_ptr = 0;
        p_child_ptr[1] = 0;
        *(int *)(p_node_off + 0x10) = *(int *)(p_node_off + 0x10) + -1;
      }
      p_node_seg = p_prev_seg;
    }
    scenic_objects_02e2(p_node_seg,*(undefined2 *)(p_node_off + 8),*(undefined2 *)(p_node_off + 10));
    *(undefined2 *)(p_node_off + 8) = 0;
    *(undefined2 *)(p_node_off + 10) = 0;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Top-level dispatcher rendering all active map labels across screen (far frame).
 *
 * @param unused_ctx Unused caller context.
 * @param render_flags Full-screen label rendering control flags.
 */
void tactical_label_render_full_overlay(undefined2 unused_ctx,undefined4 render_flags)
{
  code *dispatch_fn;
  char dispatch_status;
  undefined1 *p_stack_anchor;
  int caller_di;
  int p_curr_node_off;
  undefined2 node_seg;
  undefined2 p_curr_node_seg;
  undefined1 *caller_ss;
  long alloc_res;
  undefined1 scanline_buf [1034];
  undefined2 clip_bottom;
  undefined2 clip_left;
  undefined2 clip_top;
  int p_label_node_seg;
  int p_label_node_off;
  undefined2 clip_right;
  undefined1 *p_temp_stack_buf;
  
  p_curr_node_seg = 0x1e4c;
  scenic_render_069d(0x225a,0,0,0x27f,0x1df);
  node_seg = (undefined2)((ulong)render_flags >> 0x10);
  p_label_node_off = *(int *)((int)render_flags + 0x38);
  p_label_node_seg = *(int *)((int)render_flags + 0x36);
  if (p_label_node_off == 0 && p_label_node_seg == 0) goto LAB_225a_14ac;
  alloc_res = airfields_00c4(0x1e4c,*(undefined2 *)(p_label_node_seg + 4),*(undefined2 *)(p_label_node_seg + 6),0x15fe);
  clip_right = (int)alloc_res;
  p_stack_anchor = &stack0xfffe;
  if (alloc_res == 0) {
    p_temp_stack_buf = scanline_buf;
    clip_right = 3;
    dispatch_fn = (code *)swi(0x3f);
    dispatch_status = (*dispatch_fn)();
    caller_ss[caller_di + 0x6c4] = caller_ss[caller_di + 0x6c4] + dispatch_status;
    p_stack_anchor = caller_ss;
  }
  p_temp_stack_buf = p_stack_anchor + -0x418;
  clip_right = *(undefined2 *)(p_stack_anchor + -2);
  p_label_node_off = *(int *)(p_stack_anchor + -4);
  p_label_node_seg = 0x25e7;
  clip_top = 0x3844;
  digi_sound_002e();
  p_temp_stack_buf = (undefined1 *)0x0;
  clip_right = 4;
  p_label_node_off = *(undefined2 *)(p_stack_anchor + -2);
  p_label_node_seg = *(int *)(p_stack_anchor + -4);
  clip_top = 0x2896;
  clip_left = 0x385a;
  weather_00a9();
  p_temp_stack_buf = (undefined1 *)0x3862;
  tactical_font_cache_purge_all();
  *(undefined2 *)(p_stack_anchor + -0xe) = 1;
  *(undefined2 *)(p_stack_anchor + -0xc) = 0;
  node_seg = 0x225a;
  while (*(int *)(p_stack_anchor + -0xc) < 0x1e0) {
    clip_right = 0x387d;
    p_temp_stack_buf = (undefined1 *)node_seg;
    alloc_res = gameplay_ipc_007c();
    p_curr_node_off = *(int *)(p_stack_anchor + -0xc);
    *(int *)(p_stack_anchor + p_curr_node_off * 4 + -0xb96) = (int)((ulong)alloc_res >> 0x10);
    *(int *)(p_stack_anchor + p_curr_node_off * 4 + -0xb98) = (int)alloc_res;
    if (alloc_res == 0) goto LAB_225a_12f4;
    *(int *)(p_stack_anchor + -0xc) = *(int *)(p_stack_anchor + -0xc) + 1;
    node_seg = 0x277e;
  }
  goto LAB_225a_1322;
LAB_225a_12f4:
  while (node_seg = 0x277e, 0 < *(int *)(p_stack_anchor + -0xc)) {
    *(int *)(p_stack_anchor + -0xc) = *(int *)(p_stack_anchor + -0xc) + -1;
    p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + *(int *)(p_stack_anchor + -0xc) * 4 + -0xb98);
    clip_right = 0x277e;
    p_label_node_off = 0x38b1;
    gameplay_ipc_021f();
  }
  *(undefined2 *)(p_stack_anchor + -0xe) = 0;
LAB_225a_1322:
  if (*(int *)(p_stack_anchor + -0xe) == 0) {
    p_temp_stack_buf = (undefined1 *)0x39c2;
    map_view_11bd();
    p_temp_stack_buf = (undefined1 *)0x19e3;
    node_seg = 0x19e3;
    clip_right = 0x39d0;
    map_view_046b();
    *(undefined2 *)(p_stack_anchor + -0x14) = 0;
    *(undefined2 *)(p_stack_anchor + -0x12) = 0xa000;
    out(0x3ce,1);
    out(0x3cf,0);
    out(0x3ce,8);
    out(0x3cf,0xff);
    for (p_curr_node_off = 0; p_curr_node_off < 0x1e0; p_curr_node_off = p_curr_node_off + 1) {
      *(undefined2 *)(p_stack_anchor + -10) = 0;
      while (*(int *)(p_stack_anchor + -10) < 4) {
        out(0x3c4,2);
        out(0x3c5,'\x01' << (p_stack_anchor[-10] & 0x1f));
        p_temp_stack_buf = (undefined1 *)*(undefined2 *)(p_stack_anchor + -4);
        clip_right = 1;
        p_label_node_off = 0x50;
        p_label_node_seg = *(int *)(p_stack_anchor + -0x12);
        clip_top = *(undefined2 *)(p_stack_anchor + -0x14);
        clip_bottom = 0x3a2f;
        clip_left = node_seg;
        time_clock_016a();
        *(int *)(p_stack_anchor + -10) = *(int *)(p_stack_anchor + -10) + 1;
        node_seg = 0x2625;
      }
      *(int *)(p_stack_anchor + -0x14) = *(int *)(p_stack_anchor + -0x14) + 0x50;
    }
  }
  else {
    for (p_curr_node_off = 0; p_curr_node_off < 0x1e0; p_curr_node_off = p_curr_node_off + 1) {
      p_temp_stack_buf = (undefined1 *)*(undefined2 *)(p_stack_anchor + -4);
      clip_right = 4;
      p_label_node_off = 0x50;
      p_label_node_seg = *(int *)(p_stack_anchor + p_curr_node_off * 4 + -0xb96);
      clip_top = *(undefined2 *)(p_stack_anchor + p_curr_node_off * 4 + -0xb98);
      clip_bottom = 0x38f5;
      clip_left = node_seg;
      time_clock_016a();
      node_seg = 0x2625;
    }
    p_temp_stack_buf = (undefined1 *)0x3900;
    map_view_11bd();
    p_temp_stack_buf = (undefined1 *)0x19e3;
    node_seg = 0x19e3;
    clip_right = 0x390e;
    map_view_046b();
    *(undefined2 *)(p_stack_anchor + -0x14) = 0;
    *(undefined2 *)(p_stack_anchor + -0x12) = 0xa000;
    out(0x3ce,1);
    out(0x3cf,0);
    out(0x3ce,8);
    out(0x3cf,0xff);
    for (p_curr_node_off = 0; p_curr_node_off < 0x1e0; p_curr_node_off = p_curr_node_off + 1) {
      p_curr_node_seg = *(undefined2 *)(p_stack_anchor + p_curr_node_off * 4 + -0xb98);
      *(undefined2 *)(p_stack_anchor + -0x16) = *(undefined2 *)(p_stack_anchor + p_curr_node_off * 4 + -0xb96);
      *(undefined2 *)(p_stack_anchor + -0x18) = p_curr_node_seg;
      *(undefined2 *)(p_stack_anchor + -10) = 0;
      while (*(int *)(p_stack_anchor + -10) < 4) {
        out(0x3c4,2);
        out(0x3c5,'\x01' << (p_stack_anchor[-10] & 0x1f));
        p_temp_stack_buf = (undefined1 *)*(undefined2 *)(p_stack_anchor + -0x16);
        clip_right = *(undefined2 *)(p_stack_anchor + -0x18);
        p_label_node_off = *(undefined2 *)(p_stack_anchor + -0x12);
        p_label_node_seg = *(int *)(p_stack_anchor + -0x14);
        clip_left = 0x397f;
        clip_top = node_seg;
        sound_stop_000e();
        *(int *)(p_stack_anchor + -0x18) = *(int *)(p_stack_anchor + -0x18) + 0x50;
        *(int *)(p_stack_anchor + -10) = *(int *)(p_stack_anchor + -10) + 1;
        node_seg = 0x28d1;
      }
      *(int *)(p_stack_anchor + -0x14) = *(int *)(p_stack_anchor + -0x14) + 0x50;
    }
    *(undefined2 *)(p_stack_anchor + -0xc) = 0;
    while (*(int *)(p_stack_anchor + -0xc) < 0x1e0) {
      p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + *(int *)(p_stack_anchor + -0xc) * 4 + -0xb98);
      p_label_node_off = 0x39b5;
      clip_right = node_seg;
      gameplay_ipc_021f();
      *(int *)(p_stack_anchor + -0xc) = *(int *)(p_stack_anchor + -0xc) + 1;
      node_seg = 0x277e;
    }
  }
  p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + -4);
  p_curr_node_seg = 0x25e7;
  p_label_node_off = 0x3a49;
  clip_right = node_seg;
  airfields_0006();
LAB_225a_14ac:
  scenic_render_0665(p_curr_node_seg);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Top-level dispatcher rendering all active map labels across screen (near frame).
 *
 * @param unused_ctx Unused caller context.
 * @param render_flags Full-screen label rendering control flags.
 */
void tactical_label_render_full_overlay_near(undefined2 unused_ctx,undefined4 render_flags)
{
  code *dispatch_fn;
  char dispatch_status;
  undefined1 *p_stack_anchor;
  int caller_di;
  int p_curr_node_off;
  undefined2 node_seg;
  undefined2 p_curr_node_seg;
  undefined1 *caller_ss;
  long alloc_res;
  undefined1 scanline_buf [1034];
  undefined2 clip_bottom;
  undefined2 clip_left;
  undefined2 clip_top;
  int p_label_node_seg;
  int p_label_node_off;
  undefined2 clip_right;
  undefined1 *p_temp_stack_buf;
  
  p_curr_node_seg = 0x1e4c;
  scenic_render_069d(0x225a,0,0,0x27f,0x1df);
  node_seg = (undefined2)((ulong)render_flags >> 0x10);
  p_label_node_off = *(int *)((int)render_flags + 0x38);
  p_label_node_seg = *(int *)((int)render_flags + 0x36);
  if (p_label_node_off == 0 && p_label_node_seg == 0) goto LAB_225a_14ac;
  alloc_res = airfields_00c4(0x1e4c,*(undefined2 *)(p_label_node_seg + 4),*(undefined2 *)(p_label_node_seg + 6),0x15fe);
  clip_right = (int)alloc_res;
  p_stack_anchor = &stack0xfffe;
  if (alloc_res == 0) {
    p_temp_stack_buf = scanline_buf;
    clip_right = 3;
    dispatch_fn = (code *)swi(0x3f);
    dispatch_status = (*dispatch_fn)();
    caller_ss[caller_di + 0x6c4] = caller_ss[caller_di + 0x6c4] + dispatch_status;
    p_stack_anchor = caller_ss;
  }
  p_temp_stack_buf = p_stack_anchor + -0x418;
  clip_right = *(undefined2 *)(p_stack_anchor + -2);
  p_label_node_off = *(int *)(p_stack_anchor + -4);
  p_label_node_seg = 0x25e7;
  clip_top = 0x3844;
  digi_sound_002e();
  p_temp_stack_buf = (undefined1 *)0x0;
  clip_right = 4;
  p_label_node_off = *(undefined2 *)(p_stack_anchor + -2);
  p_label_node_seg = *(int *)(p_stack_anchor + -4);
  clip_top = 0x2896;
  clip_left = 0x385a;
  weather_00a9();
  p_temp_stack_buf = (undefined1 *)0x3862;
  tactical_font_cache_purge_all();
  *(undefined2 *)(p_stack_anchor + -0xe) = 1;
  *(undefined2 *)(p_stack_anchor + -0xc) = 0;
  node_seg = 0x225a;
  while (*(int *)(p_stack_anchor + -0xc) < 0x1e0) {
    clip_right = 0x387d;
    p_temp_stack_buf = (undefined1 *)node_seg;
    alloc_res = gameplay_ipc_007c();
    p_curr_node_off = *(int *)(p_stack_anchor + -0xc);
    *(int *)(p_stack_anchor + p_curr_node_off * 4 + -0xb96) = (int)((ulong)alloc_res >> 0x10);
    *(int *)(p_stack_anchor + p_curr_node_off * 4 + -0xb98) = (int)alloc_res;
    if (alloc_res == 0) goto LAB_225a_12f4;
    *(int *)(p_stack_anchor + -0xc) = *(int *)(p_stack_anchor + -0xc) + 1;
    node_seg = 0x277e;
  }
  goto LAB_225a_1322;
LAB_225a_12f4:
  while (node_seg = 0x277e, 0 < *(int *)(p_stack_anchor + -0xc)) {
    *(int *)(p_stack_anchor + -0xc) = *(int *)(p_stack_anchor + -0xc) + -1;
    p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + *(int *)(p_stack_anchor + -0xc) * 4 + -0xb98);
    clip_right = 0x277e;
    p_label_node_off = 0x38b1;
    gameplay_ipc_021f();
  }
  *(undefined2 *)(p_stack_anchor + -0xe) = 0;
LAB_225a_1322:
  if (*(int *)(p_stack_anchor + -0xe) == 0) {
    p_temp_stack_buf = (undefined1 *)0x39c2;
    map_view_11bd();
    p_temp_stack_buf = (undefined1 *)0x19e3;
    node_seg = 0x19e3;
    clip_right = 0x39d0;
    map_view_046b();
    *(undefined2 *)(p_stack_anchor + -0x14) = 0;
    *(undefined2 *)(p_stack_anchor + -0x12) = 0xa000;
    out(0x3ce,1);
    out(0x3cf,0);
    out(0x3ce,8);
    out(0x3cf,0xff);
    for (p_curr_node_off = 0; p_curr_node_off < 0x1e0; p_curr_node_off = p_curr_node_off + 1) {
      *(undefined2 *)(p_stack_anchor + -10) = 0;
      while (*(int *)(p_stack_anchor + -10) < 4) {
        out(0x3c4,2);
        out(0x3c5,'\x01' << (p_stack_anchor[-10] & 0x1f));
        p_temp_stack_buf = (undefined1 *)*(undefined2 *)(p_stack_anchor + -4);
        clip_right = 1;
        p_label_node_off = 0x50;
        p_label_node_seg = *(int *)(p_stack_anchor + -0x12);
        clip_top = *(undefined2 *)(p_stack_anchor + -0x14);
        clip_bottom = 0x3a2f;
        clip_left = node_seg;
        time_clock_016a();
        *(int *)(p_stack_anchor + -10) = *(int *)(p_stack_anchor + -10) + 1;
        node_seg = 0x2625;
      }
      *(int *)(p_stack_anchor + -0x14) = *(int *)(p_stack_anchor + -0x14) + 0x50;
    }
  }
  else {
    for (p_curr_node_off = 0; p_curr_node_off < 0x1e0; p_curr_node_off = p_curr_node_off + 1) {
      p_temp_stack_buf = (undefined1 *)*(undefined2 *)(p_stack_anchor + -4);
      clip_right = 4;
      p_label_node_off = 0x50;
      p_label_node_seg = *(int *)(p_stack_anchor + p_curr_node_off * 4 + -0xb96);
      clip_top = *(undefined2 *)(p_stack_anchor + p_curr_node_off * 4 + -0xb98);
      clip_bottom = 0x38f5;
      clip_left = node_seg;
      time_clock_016a();
      node_seg = 0x2625;
    }
    p_temp_stack_buf = (undefined1 *)0x3900;
    map_view_11bd();
    p_temp_stack_buf = (undefined1 *)0x19e3;
    node_seg = 0x19e3;
    clip_right = 0x390e;
    map_view_046b();
    *(undefined2 *)(p_stack_anchor + -0x14) = 0;
    *(undefined2 *)(p_stack_anchor + -0x12) = 0xa000;
    out(0x3ce,1);
    out(0x3cf,0);
    out(0x3ce,8);
    out(0x3cf,0xff);
    for (p_curr_node_off = 0; p_curr_node_off < 0x1e0; p_curr_node_off = p_curr_node_off + 1) {
      p_curr_node_seg = *(undefined2 *)(p_stack_anchor + p_curr_node_off * 4 + -0xb98);
      *(undefined2 *)(p_stack_anchor + -0x16) = *(undefined2 *)(p_stack_anchor + p_curr_node_off * 4 + -0xb96);
      *(undefined2 *)(p_stack_anchor + -0x18) = p_curr_node_seg;
      *(undefined2 *)(p_stack_anchor + -10) = 0;
      while (*(int *)(p_stack_anchor + -10) < 4) {
        out(0x3c4,2);
        out(0x3c5,'\x01' << (p_stack_anchor[-10] & 0x1f));
        p_temp_stack_buf = (undefined1 *)*(undefined2 *)(p_stack_anchor + -0x16);
        clip_right = *(undefined2 *)(p_stack_anchor + -0x18);
        p_label_node_off = *(undefined2 *)(p_stack_anchor + -0x12);
        p_label_node_seg = *(int *)(p_stack_anchor + -0x14);
        clip_left = 0x397f;
        clip_top = node_seg;
        sound_stop_000e();
        *(int *)(p_stack_anchor + -0x18) = *(int *)(p_stack_anchor + -0x18) + 0x50;
        *(int *)(p_stack_anchor + -10) = *(int *)(p_stack_anchor + -10) + 1;
        node_seg = 0x28d1;
      }
      *(int *)(p_stack_anchor + -0x14) = *(int *)(p_stack_anchor + -0x14) + 0x50;
    }
    *(undefined2 *)(p_stack_anchor + -0xc) = 0;
    while (*(int *)(p_stack_anchor + -0xc) < 0x1e0) {
      p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + *(int *)(p_stack_anchor + -0xc) * 4 + -0xb98);
      p_label_node_off = 0x39b5;
      clip_right = node_seg;
      gameplay_ipc_021f();
      *(int *)(p_stack_anchor + -0xc) = *(int *)(p_stack_anchor + -0xc) + 1;
      node_seg = 0x277e;
    }
  }
  p_temp_stack_buf = *(undefined1 **)(p_stack_anchor + -4);
  p_curr_node_seg = 0x25e7;
  p_label_node_off = 0x3a49;
  clip_right = node_seg;
  airfields_0006();
LAB_225a_14ac:
  scenic_render_0665(p_curr_node_seg);
  return;
}



// -------------------------------------------------------------

