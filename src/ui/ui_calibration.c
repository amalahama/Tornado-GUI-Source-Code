// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: ui_calibration.c
// Module Role: Tactical Frontline & Theater Threat Matrix Evaluation Engine
//              Frontline Wavefront Diffusion, Force Density & Strength Evaluator
// Segment / VSEG: VSEG 68 (Segment c000)
// Total Functions: 17
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

// ----------------------------------------------------------------------------
// Function: tactical_frontline_matrix_init (ui_calibration_1bc0 at c000:1bc0)
// ----------------------------------------------------------------------------
/**
 * @brief Initializes the battlefield tactical frontline matrix and territory buffers (far frame).
 *
 * Far-callable entry point. Fills the 32x32 tactical frontline matrix (0xb838, 1024 cells)
 * with the initial diffusion boundary mask (0x3F). Clears the local 32x32 working grid.
 * Reads the primary territory bitmask at 0xdbe:0xdbc (friendly cells flagged with bit 7 clear,
 * enemy cells flagged with bit 7 set). Evaluates sector control using func_0x0001254e and
 * seeds territory owners (1 = friendly, 2 = enemy).
 * Reads the secondary territory bitmask at 0xdc2:0xdc0 and merges secondary frontline markers.
 * Performs a 5000-iteration stochastic diffusion relaxation pass (func_0x00018ce4) to propagate
 * territory influence to neighboring zero-cells, followed by a deterministic expansion pass.
 * Finally, writes back ownership status to both primary and secondary terrain masks and invokes
 * vga_driver_2002 to refresh video buffers.
 */
void tactical_frontline_matrix_init(void)

{
  int unaffected_bp;
  int sim_iteration_idx;
  undefined2 temp_segment;
  undefined2 unaffected_ss;
  undefined2 unaffected_ds;
  undefined4 p_primary_terrain_mask;
  undefined4 p_secondary_terrain_mask;
  char frontline_grid_buffer [1024];
  uint grid_col_x;
  uint grid_row_y;
  char *p_row_cell_west;
  char *p_row_cell_east;
  char *p_expand_cell_west;
  char *p_expand_cell_east;
  int saved_frame_bp;
  
  saved_frame_bp = unaffected_bp + 1;
  func_0x00018d0a();
  func_0x00018942(0x18ce,0xb838,0x34b3,0x3f,0x400);
  temp_segment = 0x1894;
  func_0x00018942(0x1894,frontline_grid_buffer);
  p_primary_terrain_mask = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  for (grid_row_y = 0; (int)grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
    for (grid_col_x = 0; (int)grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
      sim_iteration_idx = func_0x0001254e(temp_segment,grid_col_x,grid_row_y);
      if (sim_iteration_idx == 0) {
        if ((*p_primary_terrain_mask & 0x1f) != 0) {
          if ((*p_primary_terrain_mask & 0x80) == 0) {
            frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] = '\x01';
          }
          else {
            frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] = '\x02';
          }
        }
      }
      else {
        frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] = '\x02';
        if ((0xe < (int)grid_row_y) && ((int)grid_row_y < 0x1f)) {
          frontline_grid_buffer[grid_col_x + (grid_row_y + 1) * 0x20] = '\x01';
        }
      }
      *p_primary_terrain_mask = *p_primary_terrain_mask & 0x1f;
      p_primary_terrain_mask = (byte *)CONCAT22(p_primary_terrain_mask._2_2_,(byte *)p_primary_terrain_mask + 1);
      temp_segment = 0x11c2;
    }
  }
  p_primary_terrain_mask = (byte *)CONCAT22(*(undefined2 *)0xdc2,(byte *)*(undefined2 *)0xdc0);
  for (grid_row_y = 0; (int)grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
    for (grid_col_x = 0; (int)grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
      if ((*p_primary_terrain_mask & 0x3f) != 0) {
        if ((*p_primary_terrain_mask & 0x80) == 0) {
          frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] = '\x01';
        }
        else {
          frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] = '\x02';
        }
      }
      *p_primary_terrain_mask = *p_primary_terrain_mask & 0x3f;
      p_primary_terrain_mask = (byte *)CONCAT22(p_primary_terrain_mask._2_2_,(byte *)p_primary_terrain_mask + 1);
    }
  }
  for (sim_iteration_idx = 0; sim_iteration_idx < 5000; sim_iteration_idx = sim_iteration_idx + 1) {
    grid_col_x = func_0x00018ce4(temp_segment);
    grid_col_x = grid_col_x & 0x1f;
    temp_segment = 0x18ce;
    grid_row_y = func_0x00018ce4(0x18ce);
    grid_row_y = grid_row_y & 0x1f;
    if (frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] != '\0') {
      if ((grid_row_y != 0) && (frontline_grid_buffer[grid_col_x + (grid_row_y - 1) * 0x20] == '\0')) {
        frontline_grid_buffer[grid_col_x + (grid_row_y - 1) * 0x20] = frontline_grid_buffer[grid_col_x + grid_row_y * 0x20];
      }
      if (((int)grid_row_y < 0x1f) && (frontline_grid_buffer[grid_col_x + (grid_row_y + 1) * 0x20] == '\0')) {
        frontline_grid_buffer[grid_col_x + (grid_row_y + 1) * 0x20] = frontline_grid_buffer[grid_col_x + grid_row_y * 0x20];
      }
      if ((0 < (int)grid_col_x) && (frontline_grid_buffer[grid_col_x + grid_row_y * 0x20 + -1] == '\0')) {
        p_row_cell_west = frontline_grid_buffer + grid_row_y * 0x20;
        p_row_cell_west[grid_col_x - 1] = p_row_cell_west[grid_col_x];
      }
      if (((int)grid_col_x < 0x1f) && (frontline_grid_buffer[grid_col_x + grid_row_y * 0x20 + 1] == '\0')) {
        p_row_cell_east = frontline_grid_buffer + grid_row_y * 0x20;
        p_row_cell_east[grid_col_x + 1] = p_row_cell_east[grid_col_x];
      }
    }
  }
  for (grid_row_y = 0; (int)grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
    for (grid_col_x = 0; (int)grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
      if (frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] != '\0') {
        if ((0 < (int)grid_row_y) && (frontline_grid_buffer[grid_col_x + (grid_row_y + -1) * 0x20] == '\0')) {
          frontline_grid_buffer[grid_col_x + (grid_row_y + -1) * 0x20] =
               frontline_grid_buffer[grid_col_x + grid_row_y * 0x20];
        }
        if (((int)grid_row_y < 0x1f) && (frontline_grid_buffer[grid_col_x + (grid_row_y + 1) * 0x20] == '\0')) {
          frontline_grid_buffer[grid_col_x + (grid_row_y + 1) * 0x20] =
               frontline_grid_buffer[grid_col_x + grid_row_y * 0x20];
        }
        if ((0 < (int)grid_col_x) && (frontline_grid_buffer[grid_col_x + grid_row_y * 0x20 + -1] == '\0')) {
          p_expand_cell_west = frontline_grid_buffer + grid_row_y * 0x20;
          p_expand_cell_west[grid_col_x - 1] = p_expand_cell_west[grid_col_x];
        }
        if (((int)grid_col_x < 0x1f) && (frontline_grid_buffer[grid_col_x + grid_row_y * 0x20 + 1] == '\0')) {
          p_expand_cell_east = frontline_grid_buffer + grid_row_y * 0x20;
          p_expand_cell_east[grid_col_x + 1] = p_expand_cell_east[grid_col_x];
        }
      }
    }
  }
  p_primary_terrain_mask = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  p_secondary_terrain_mask = (byte *)CONCAT22(*(undefined2 *)0xdc2,(byte *)*(undefined2 *)0xdc0);
  for (grid_row_y = 0; (int)grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
    for (grid_col_x = 0; (int)grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
      if (frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] == '\x02') {
        *p_primary_terrain_mask = *p_primary_terrain_mask | 0x80;
        *p_secondary_terrain_mask = *p_secondary_terrain_mask | 0x80;
      }
      p_primary_terrain_mask = (byte *)CONCAT22(p_primary_terrain_mask._2_2_,(byte *)p_primary_terrain_mask + 1);
      p_secondary_terrain_mask = (byte *)CONCAT22(p_secondary_terrain_mask._2_2_,(byte *)p_secondary_terrain_mask + 1);
    }
  }
  vga_driver_2002(temp_segment);
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_matrix_init_near (ui_calibration_1bc1 at c000:1bc1)
// ----------------------------------------------------------------------------
/**
 * @brief Initializes the battlefield tactical frontline matrix and territory buffers (near frame).
 *
 * Near-callable entry point for tactical_frontline_matrix_init. Initializes the 32x32
 * battlefield frontline matrix, performs random and deterministic wavefront diffusion passes,
 * and updates territory ownership bitmasks.
 */
void tactical_frontline_matrix_init_near(void)

{
  int sim_iteration_idx;
  undefined2 temp_segment;
  undefined2 unaffected_ss;
  undefined2 unaffected_ds;
  undefined4 p_primary_terrain_mask;
  undefined4 p_secondary_terrain_mask;
  char frontline_grid_buffer [1024];
  uint grid_col_x;
  uint grid_row_y;
  char *p_row_cell_west;
  char *p_row_cell_east;
  char *p_expand_cell_west;
  char *p_expand_cell_east;
  
  func_0x00018d0a();
  func_0x00018942(0x18ce,0xb838,0x34b3,0x3f,0x400);
  temp_segment = 0x1894;
  func_0x00018942(0x1894,frontline_grid_buffer);
  p_primary_terrain_mask = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  for (grid_row_y = 0; (int)grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
    for (grid_col_x = 0; (int)grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
      sim_iteration_idx = func_0x0001254e(temp_segment,grid_col_x,grid_row_y);
      if (sim_iteration_idx == 0) {
        if ((*p_primary_terrain_mask & 0x1f) != 0) {
          if ((*p_primary_terrain_mask & 0x80) == 0) {
            frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] = '\x01';
          }
          else {
            frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] = '\x02';
          }
        }
      }
      else {
        frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] = '\x02';
        if ((0xe < (int)grid_row_y) && ((int)grid_row_y < 0x1f)) {
          frontline_grid_buffer[grid_col_x + (grid_row_y + 1) * 0x20] = '\x01';
        }
      }
      *p_primary_terrain_mask = *p_primary_terrain_mask & 0x1f;
      p_primary_terrain_mask = (byte *)CONCAT22(p_primary_terrain_mask._2_2_,(byte *)p_primary_terrain_mask + 1);
      temp_segment = 0x11c2;
    }
  }
  p_primary_terrain_mask = (byte *)CONCAT22(*(undefined2 *)0xdc2,(byte *)*(undefined2 *)0xdc0);
  for (grid_row_y = 0; (int)grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
    for (grid_col_x = 0; (int)grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
      if ((*p_primary_terrain_mask & 0x3f) != 0) {
        if ((*p_primary_terrain_mask & 0x80) == 0) {
          frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] = '\x01';
        }
        else {
          frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] = '\x02';
        }
      }
      *p_primary_terrain_mask = *p_primary_terrain_mask & 0x3f;
      p_primary_terrain_mask = (byte *)CONCAT22(p_primary_terrain_mask._2_2_,(byte *)p_primary_terrain_mask + 1);
    }
  }
  for (sim_iteration_idx = 0; sim_iteration_idx < 5000; sim_iteration_idx = sim_iteration_idx + 1) {
    grid_col_x = func_0x00018ce4(temp_segment);
    grid_col_x = grid_col_x & 0x1f;
    temp_segment = 0x18ce;
    grid_row_y = func_0x00018ce4(0x18ce);
    grid_row_y = grid_row_y & 0x1f;
    if (frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] != '\0') {
      if ((grid_row_y != 0) && (frontline_grid_buffer[grid_col_x + (grid_row_y - 1) * 0x20] == '\0')) {
        frontline_grid_buffer[grid_col_x + (grid_row_y - 1) * 0x20] = frontline_grid_buffer[grid_col_x + grid_row_y * 0x20];
      }
      if (((int)grid_row_y < 0x1f) && (frontline_grid_buffer[grid_col_x + (grid_row_y + 1) * 0x20] == '\0')) {
        frontline_grid_buffer[grid_col_x + (grid_row_y + 1) * 0x20] = frontline_grid_buffer[grid_col_x + grid_row_y * 0x20];
      }
      if ((0 < (int)grid_col_x) && (frontline_grid_buffer[grid_col_x + grid_row_y * 0x20 + -1] == '\0')) {
        p_row_cell_west = frontline_grid_buffer + grid_row_y * 0x20;
        p_row_cell_west[grid_col_x - 1] = p_row_cell_west[grid_col_x];
      }
      if (((int)grid_col_x < 0x1f) && (frontline_grid_buffer[grid_col_x + grid_row_y * 0x20 + 1] == '\0')) {
        p_row_cell_east = frontline_grid_buffer + grid_row_y * 0x20;
        p_row_cell_east[grid_col_x + 1] = p_row_cell_east[grid_col_x];
      }
    }
  }
  for (grid_row_y = 0; (int)grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
    for (grid_col_x = 0; (int)grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
      if (frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] != '\0') {
        if ((0 < (int)grid_row_y) && (frontline_grid_buffer[grid_col_x + (grid_row_y + -1) * 0x20] == '\0')) {
          frontline_grid_buffer[grid_col_x + (grid_row_y + -1) * 0x20] =
               frontline_grid_buffer[grid_col_x + grid_row_y * 0x20];
        }
        if (((int)grid_row_y < 0x1f) && (frontline_grid_buffer[grid_col_x + (grid_row_y + 1) * 0x20] == '\0')) {
          frontline_grid_buffer[grid_col_x + (grid_row_y + 1) * 0x20] =
               frontline_grid_buffer[grid_col_x + grid_row_y * 0x20];
        }
        if ((0 < (int)grid_col_x) && (frontline_grid_buffer[grid_col_x + grid_row_y * 0x20 + -1] == '\0')) {
          p_expand_cell_west = frontline_grid_buffer + grid_row_y * 0x20;
          p_expand_cell_west[grid_col_x - 1] = p_expand_cell_west[grid_col_x];
        }
        if (((int)grid_col_x < 0x1f) && (frontline_grid_buffer[grid_col_x + grid_row_y * 0x20 + 1] == '\0')) {
          p_expand_cell_east = frontline_grid_buffer + grid_row_y * 0x20;
          p_expand_cell_east[grid_col_x + 1] = p_expand_cell_east[grid_col_x];
        }
      }
    }
  }
  p_primary_terrain_mask = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  p_secondary_terrain_mask = (byte *)CONCAT22(*(undefined2 *)0xdc2,(byte *)*(undefined2 *)0xdc0);
  for (grid_row_y = 0; (int)grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
    for (grid_col_x = 0; (int)grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
      if (frontline_grid_buffer[grid_col_x + grid_row_y * 0x20] == '\x02') {
        *p_primary_terrain_mask = *p_primary_terrain_mask | 0x80;
        *p_secondary_terrain_mask = *p_secondary_terrain_mask | 0x80;
      }
      p_primary_terrain_mask = (byte *)CONCAT22(p_primary_terrain_mask._2_2_,(byte *)p_primary_terrain_mask + 1);
      p_secondary_terrain_mask = (byte *)CONCAT22(p_secondary_terrain_mask._2_2_,(byte *)p_secondary_terrain_mask + 1);
    }
  }
  vga_driver_2002(temp_segment);
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_wavefront_diffuse_near (ui_calibration_2003 at c000:2003)
// ----------------------------------------------------------------------------
/**
 * @brief Performs wavefront relaxation and distance diffusion across the frontline matrix (near frame).
 *
 * Scans the 32x32 terrain territory map (0xdbe:0xdbc) to locate the frontline boundary cells
 * (where a cell's ownership bit 7 differs from any of its 4-neighborhood adjacent cells: north,
 * south, west, or east). Seeds these frontline border cells with distance 0 in the 32x32
 * frontline matrix (0xb838).
 * Then executes an iterative wavefront relaxation algorithm: continually propagates distance
 * steps (+1) to adjacent neighboring cells until no further distance reductions occur across
 * the entire 1024-cell grid, producing a discrete distance field from the active frontline.
 */
void tactical_frontline_wavefront_diffuse_near(void)

{
  int row_stride_offset;
  undefined2 unaffected_ds;
  undefined4 p_terrain_mask;
  int relax_change_count;
  int grid_col_x;
  int grid_row_y;
  
  func_0x00018942();
  p_terrain_mask = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  grid_row_y = 0;
  do {
    if (0x1f < grid_row_y) {
      relax_change_count = 1;
      while (relax_change_count != 0) {
        relax_change_count = 0;
        for (grid_row_y = 0; grid_row_y < 0x20; grid_row_y = grid_row_y + 1) {
          for (grid_col_x = 0; grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
            if ((0 < grid_row_y) &&
               (*(char *)(grid_row_y * 0x20 + -0x47c8 + grid_col_x) + 1 <
                (int)*(char *)((grid_row_y + -1) * 0x20 + -0x47c8 + grid_col_x))) {
              *(char *)((grid_row_y + -1) * 0x20 + -0x47c8 + grid_col_x) =
                   *(char *)(grid_row_y * 0x20 + -0x47c8 + grid_col_x) + '\x01';
              relax_change_count = relax_change_count + 1;
            }
            if ((grid_row_y < 0x1f) &&
               (*(char *)(grid_row_y * 0x20 + -0x47c8 + grid_col_x) + 1 <
                (int)*(char *)((grid_row_y + 1) * 0x20 + -0x47c8 + grid_col_x))) {
              *(char *)((grid_row_y + 1) * 0x20 + -0x47c8 + grid_col_x) =
                   *(char *)(grid_row_y * 0x20 + -0x47c8 + grid_col_x) + '\x01';
              relax_change_count = relax_change_count + 1;
            }
            if (0 < grid_col_x) {
              row_stride_offset = grid_row_y * 0x20 + -0x47c8;
              if (*(char *)(row_stride_offset + grid_col_x) + 1 < (int)*(char *)(row_stride_offset + grid_col_x + -1)) {
                row_stride_offset = grid_row_y * 0x20 + -0x47c8;
                *(char *)(row_stride_offset + grid_col_x + -1) = *(char *)(row_stride_offset + grid_col_x) + '\x01';
                relax_change_count = relax_change_count + 1;
              }
            }
            if (grid_col_x < 0x1f) {
              row_stride_offset = grid_row_y * 0x20 + -0x47c8;
              if (*(char *)(row_stride_offset + grid_col_x) + 1 < (int)*(char *)(row_stride_offset + grid_col_x + 1)) {
                row_stride_offset = grid_row_y * 0x20 + -0x47c8;
                *(char *)(row_stride_offset + grid_col_x + 1) = *(char *)(row_stride_offset + grid_col_x) + '\x01';
                relax_change_count = relax_change_count + 1;
              }
            }
          }
        }
      }
      return;
    }
    for (grid_col_x = 0; grid_col_x < 0x20; grid_col_x = grid_col_x + 1) {
      if (((grid_row_y < 1) || ((((byte *)p_terrain_mask)[-0x20] & 0x80) == (*p_terrain_mask & 0x80))) &&
         ((0x1e < grid_row_y || ((((byte *)p_terrain_mask)[0x20] & 0x80) == (*p_terrain_mask & 0x80))))) {
        if (0 < grid_col_x) {
          if ((((byte *)p_terrain_mask)[-1] & 0x80) != (*p_terrain_mask & 0x80)) goto LAB_c000_20b5;
        }
        if (grid_col_x < 0x1f) {
          if ((((byte *)p_terrain_mask)[1] & 0x80) != (*p_terrain_mask & 0x80)) goto LAB_c000_20b5;
        }
      }
      else {
LAB_c000_20b5:
        *(undefined1 *)(grid_row_y * 0x20 + -0x47c8 + grid_col_x) = 0;
      }
      p_terrain_mask = (byte *)CONCAT22(p_terrain_mask._2_2_,(byte *)p_terrain_mask + 1);
    }
    grid_row_y = grid_row_y + 1;
  } while( true );
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_calc_territory_balance (ui_calibration_22e0 at c000:22e0)
// ----------------------------------------------------------------------------
/**
 * @brief Calculates friendly vs enemy territory cell balance across the theater map (far frame).
 *
 * Far-callable entry point. Checks if the theater simulation / mission waypoint phase is
 * active (g_mission_waypoint_count at 0xd750 > 4). Iterates through all 1024 cells of the
 * terrain territory map at 0xdbe:0xdbc, counting cells controlled by friendly forces (bit 7 clear)
 * into g_theater_friendly_cells (0x2fdca) and enemy forces (bit 7 set) into g_theater_enemy_cells (0x2fdce).
 * If manual override mode is inactive (0xda8 == 0), compares current counts against previous
 * counts (0x2fdcc, 0x2fdd0) and updates advancing territory status flags (g_theater_friendly_advancing
 * at 0x24bd0 and g_theater_enemy_advancing at 0x24bd2).
 *
 * @return undefined2 Returns 1 upon completion.
 */
undefined2 tactical_frontline_calc_territory_balance(void)

{
  undefined2 unaffected_ds;
  int cell_index;
  undefined4 p_terrain_mask;
  
  if (4 < *(int *)0xd750) {
    iRam0002fdca = 0;
    iRam0002fdce = 0;
    p_terrain_mask = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
    for (cell_index = 0; cell_index < 0x400; cell_index = cell_index + 1) {
      if ((*p_terrain_mask & 0x80) == 0) {
        iRam0002fdca = iRam0002fdca + 1;
      }
      else {
        iRam0002fdce = iRam0002fdce + 1;
      }
      p_terrain_mask = (byte *)CONCAT22(p_terrain_mask._2_2_,(byte *)p_terrain_mask + 1);
    }
    if (*(int *)0xda8 == 0) {
      if (iRam0002fdca < iRam0002fdcc) {
        uRam00024bd0 = 0;
      }
      else {
        uRam00024bd0 = 1;
      }
    }
    if (*(int *)0xda8 == 0) {
      if (iRam0002fdce < iRam0002fdd0) {
        uRam00024bd2 = 0;
      }
      else {
        uRam00024bd2 = 1;
      }
    }
  }
  return 1;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_calc_territory_balance_near (ui_calibration_22e1 at c000:22e1)
// ----------------------------------------------------------------------------
/**
 * @brief Calculates friendly vs enemy territory cell balance across the theater map (near frame).
 *
 * Near-callable entry point for tactical_frontline_calc_territory_balance. Counts friendly
 * and enemy cells in the territory grid and updates theater advancement flags.
 *
 * @return undefined2 Returns 1 upon completion.
 */
undefined2 tactical_frontline_calc_territory_balance_near(void)

{
  undefined2 unaffected_ds;
  int cell_index;
  undefined4 p_terrain_mask;
  
  if (4 < *(int *)0xd750) {
    iRam0002fdca = 0;
    iRam0002fdce = 0;
    p_terrain_mask = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
    for (cell_index = 0; cell_index < 0x400; cell_index = cell_index + 1) {
      if ((*p_terrain_mask & 0x80) == 0) {
        iRam0002fdca = iRam0002fdca + 1;
      }
      else {
        iRam0002fdce = iRam0002fdce + 1;
      }
      p_terrain_mask = (byte *)CONCAT22(p_terrain_mask._2_2_,(byte *)p_terrain_mask + 1);
    }
    if (*(int *)0xda8 == 0) {
      if (iRam0002fdca < iRam0002fdcc) {
        uRam00024bd0 = 0;
      }
      else {
        uRam00024bd0 = 1;
      }
    }
    if (*(int *)0xda8 == 0) {
      if (iRam0002fdce < iRam0002fdd0) {
        uRam00024bd2 = 0;
      }
      else {
        uRam00024bd2 = 1;
      }
    }
  }
  return 1;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_compute_air_defense_threat (ui_calibration_23c7 at c000:23c7)
// ----------------------------------------------------------------------------
/**
 * @brief Computes friendly and enemy air defense (SAM/AAA) threat factors (far frame).
 *
 * Far-callable entry point. Evaluates Surface-to-Air Missile (SAM) and Anti-Aircraft Artillery
 * (AAA) air defense threat distribution across the tactical frontline matrix using UI control
 * math procedures (ui_controls_2c71, func_0x00019d84, ui_controls_2b91, ui_controls_2797).
 * Stores the normalized friendly air defense threat factor into g_threat_air_defense_friendly (0x40768)
 * and the enemy air defense threat factor into g_threat_air_defense_enemy (0x4077c).
 */
void tactical_frontline_compute_air_defense_threat(void)

{
  undefined2 reg_cx_arg;
  undefined2 threat_mask_val;
  undefined2 threat_scale_zero;
  undefined2 reg_bx_base;
  undefined4 threat_eval_result;
  
  ui_controls_2c71();
  func_0x00019d84(0x191d);
  threat_eval_result = ui_controls_2b91(0x191d);
  threat_scale_zero = 0;
  ui_controls_2797(0x191d,(int)((ulong)threat_eval_result >> 0x10),reg_cx_arg,reg_bx_base,(int)threat_eval_result);
  uRam00040768 = func_0x00019d84(0x191d);
  threat_mask_val = 0x34b3;
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  threat_eval_result = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)threat_eval_result >> 0x10),threat_mask_val,threat_scale_zero,(int)threat_eval_result);
  uRam0004077c = func_0x00019d84(0x191d);
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_compute_air_defense_threat_near (ui_calibration_23c8 at c000:23c8)
// ----------------------------------------------------------------------------
/**
 * @brief Computes friendly and enemy air defense (SAM/AAA) threat factors (near frame).
 *
 * Near-callable entry point for tactical_frontline_compute_air_defense_threat. Evaluates
 * friendly and enemy air defense threat levels across the theater grid.
 */
void tactical_frontline_compute_air_defense_threat_near(void)

{
  undefined2 reg_cx_arg;
  undefined2 threat_mask_val;
  undefined2 threat_scale_zero;
  undefined2 reg_bx_base;
  undefined4 threat_eval_result;
  
  ui_controls_2c71();
  func_0x00019d84(0x191d);
  threat_eval_result = ui_controls_2b91(0x191d);
  threat_scale_zero = 0;
  ui_controls_2797(0x191d,(int)((ulong)threat_eval_result >> 0x10),reg_cx_arg,reg_bx_base,(int)threat_eval_result);
  uRam00040768 = func_0x00019d84(0x191d);
  threat_mask_val = 0x34b3;
  ui_controls_2c71(0x191d);
  func_0x00019d84(0x191d);
  threat_eval_result = ui_controls_2b91(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)threat_eval_result >> 0x10),threat_mask_val,threat_scale_zero,(int)threat_eval_result);
  uRam0004077c = func_0x00019d84(0x191d);
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_compute_ground_force_density (ui_calibration_2443 at c000:2443)
// ----------------------------------------------------------------------------
/**
 * @brief Computes friendly and enemy armor and infantry ground force density (far frame).
 *
 * Far-callable entry point. Evaluates ground combat unit concentration across the 32x32
 * territory sectors by querying unit distribution tables at segment 0x24bd and dispatching
 * interpolation calculations (ui_controls_25df, func_0x00019760).
 * Stores the computed friendly ground force density in g_threat_ground_force_friendly (0x4076c)
 * and enemy ground force density in g_threat_ground_force_enemy (0x40780).
 */
void tactical_frontline_compute_ground_force_density(void)

{
  undefined2 table_segment;
  undefined2 zero_arg_lo;
  undefined2 zero_arg_mid;
  undefined2 reg_bx_base;
  undefined2 zero_arg_hi;
  undefined4 density_eval_result;
  
  table_segment = 0x24bd;
  density_eval_result = ui_controls_2c71();
  zero_arg_lo = 0;
  zero_arg_hi = zero_arg_lo;
  density_eval_result = ui_controls_2797(0x191d,(int)((ulong)density_eval_result >> 0x10),table_segment,reg_bx_base,(int)density_eval_result);
  zero_arg_mid = 0;
  ui_controls_25df(0x191d,(int)((ulong)density_eval_result >> 0x10),zero_arg_lo,zero_arg_hi,(int)density_eval_result);
  func_0x00019d84(0x191d);
  table_segment = 0x24bd;
  density_eval_result = ui_controls_2c71(0x191d);
  zero_arg_lo = 0;
  zero_arg_hi = zero_arg_lo;
  density_eval_result = ui_controls_2797(0x191d,(int)((ulong)density_eval_result >> 0x10),table_segment,zero_arg_mid,(int)density_eval_result);
  func_0x00019760(0x191d,(int)((ulong)density_eval_result >> 0x10),zero_arg_lo,zero_arg_hi,(int)density_eval_result);
  func_0x00019d84(0x191d);
  uRam0004076c = map_view_0663(0x191d);
  uRam00040780 = map_view_0663(0x191d);
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_compute_ground_force_density_near (ui_calibration_2444 at c000:2444)
// ----------------------------------------------------------------------------
/**
 * @brief Computes friendly and enemy armor and infantry ground force density (near frame).
 *
 * Near-callable entry point for tactical_frontline_compute_ground_force_density. Calculates
 * friendly and enemy ground combat force concentrations.
 */
void tactical_frontline_compute_ground_force_density_near(void)

{
  undefined2 table_segment;
  undefined2 zero_arg_lo;
  undefined2 zero_arg_mid;
  undefined2 reg_bx_base;
  undefined2 zero_arg_hi;
  undefined4 density_eval_result;
  
  table_segment = 0x24bd;
  density_eval_result = ui_controls_2c71();
  zero_arg_lo = 0;
  zero_arg_hi = zero_arg_lo;
  density_eval_result = ui_controls_2797(0x191d,(int)((ulong)density_eval_result >> 0x10),table_segment,reg_bx_base,(int)density_eval_result);
  zero_arg_mid = 0;
  ui_controls_25df(0x191d,(int)((ulong)density_eval_result >> 0x10),zero_arg_lo,zero_arg_hi,(int)density_eval_result);
  func_0x00019d84(0x191d);
  table_segment = 0x24bd;
  density_eval_result = ui_controls_2c71(0x191d);
  zero_arg_lo = 0;
  zero_arg_hi = zero_arg_lo;
  density_eval_result = ui_controls_2797(0x191d,(int)((ulong)density_eval_result >> 0x10),table_segment,zero_arg_mid,(int)density_eval_result);
  func_0x00019760(0x191d,(int)((ulong)density_eval_result >> 0x10),zero_arg_lo,zero_arg_hi,(int)density_eval_result);
  func_0x00019d84(0x191d);
  uRam0004076c = map_view_0663(0x191d);
  uRam00040780 = map_view_0663(0x191d);
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_tally_force_strengths (ui_calibration_2517 at c000:2517)
// ----------------------------------------------------------------------------
/**
 * @brief Tallies overall friendly and enemy theater force strengths and infrastructure (far frame).
 *
 * Far-callable entry point. Traverses all 1024 territory cells at 0xdbe:0xdbc and accumulates
 * base force strength points from the lookup table at 0x24bd:0x99f0 into friendly total
 * g_theater_friendly_strength_sum (0x4079c) or enemy total g_theater_enemy_strength_sum (0x4079e).
 * Updates historic maximum recorded strengths (g_theater_friendly_max_strength at 0x2fe28 and
 * g_theater_enemy_max_strength at 0x2fe2a).
 * Computes and updates friendly infrastructure threat rating in g_threat_infrastructure_friendly
 * (0x40770) and enemy infrastructure threat rating in g_threat_infrastructure_enemy (0x40784).
 */
void tactical_frontline_tally_force_strengths(void)

{
  int cell_index;
  undefined2 unaffected_ds;
  undefined4 calc_result;
  undefined4 p_terrain_mask;
  byte *p_strength_table;
  
  p_terrain_mask = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  p_strength_table = (byte *)0x24bd99f0;
  iRam0004079c = 0;
  iRam0004079e = 0;
  for (cell_index = 0; cell_index < 0x400; cell_index = cell_index + 1) {
    if ((*p_terrain_mask & 0x80) == 0) {
      iRam0004079c = iRam0004079c + (uint)*p_strength_table;
    }
    else {
      iRam0004079e = iRam0004079e + (uint)*p_strength_table;
    }
    p_strength_table = (byte *)CONCAT22(p_strength_table._2_2_,(byte *)p_strength_table + 1);
    p_terrain_mask = (byte *)CONCAT22(p_terrain_mask._2_2_,(byte *)p_terrain_mask + 1);
  }
  if (iRam0002fe28 < iRam0004079c) {
    iRam0002fe28 = iRam0004079c;
  }
  if (iRam0002fe2a < iRam0004079e) {
    iRam0002fe2a = iRam0004079e;
  }
  ui_controls_2c71();
  calc_result = func_0x00019d84(0x191d);
  ui_controls_2c71(0x191d,(int)((ulong)calc_result >> 0x10),(int)calc_result);
  func_0x00019d84(0x191d);
  uRam00040770 = map_view_0663(0x191d);
  ui_controls_2c71(0x191d);
  calc_result = func_0x00019d84(0x191d);
  ui_controls_2c71(0x191d,(int)((ulong)calc_result >> 0x10),(int)calc_result);
  func_0x00019d84(0x191d);
  uRam00040784 = map_view_0663(0x191d);
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_tally_force_strengths_near (ui_calibration_2518 at c000:2518)
// ----------------------------------------------------------------------------
/**
 * @brief Tallies overall friendly and enemy theater force strengths and infrastructure (near frame).
 *
 * Near-callable entry point for tactical_frontline_tally_force_strengths. Accumulates total
 * theater combat strength points and computes infrastructure ratings.
 */
void tactical_frontline_tally_force_strengths_near(void)

{
  int cell_index;
  undefined2 unaffected_ds;
  undefined4 calc_result;
  undefined4 p_terrain_mask;
  byte *p_strength_table;
  
  p_terrain_mask = (byte *)CONCAT22(*(undefined2 *)0xdbe,(byte *)*(undefined2 *)0xdbc);
  p_strength_table = (byte *)0x24bd99f0;
  iRam0004079c = 0;
  iRam0004079e = 0;
  for (cell_index = 0; cell_index < 0x400; cell_index = cell_index + 1) {
    if ((*p_terrain_mask & 0x80) == 0) {
      iRam0004079c = iRam0004079c + (uint)*p_strength_table;
    }
    else {
      iRam0004079e = iRam0004079e + (uint)*p_strength_table;
    }
    p_strength_table = (byte *)CONCAT22(p_strength_table._2_2_,(byte *)p_strength_table + 1);
    p_terrain_mask = (byte *)CONCAT22(p_terrain_mask._2_2_,(byte *)p_terrain_mask + 1);
  }
  if (iRam0002fe28 < iRam0004079c) {
    iRam0002fe28 = iRam0004079c;
  }
  if (iRam0002fe2a < iRam0004079e) {
    iRam0002fe2a = iRam0004079e;
  }
  ui_controls_2c71();
  calc_result = func_0x00019d84(0x191d);
  ui_controls_2c71(0x191d,(int)((ulong)calc_result >> 0x10),(int)calc_result);
  func_0x00019d84(0x191d);
  uRam00040770 = map_view_0663(0x191d);
  ui_controls_2c71(0x191d);
  calc_result = func_0x00019d84(0x191d);
  ui_controls_2c71(0x191d,(int)((ulong)calc_result >> 0x10),(int)calc_result);
  func_0x00019d84(0x191d);
  uRam00040784 = map_view_0663(0x191d);
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_compute_airfield_density (ui_calibration_2650 at c000:2650)
// ----------------------------------------------------------------------------
/**
 * @brief Computes friendly and enemy airfield logistic capacity and strike density (far frame).
 *
 * Far-callable entry point. Analyzes tactical airfield locations and air base operational
 * capacity relative to frontline distance, evaluating strike vulnerability and staging capacity.
 * Stores the friendly airfield density metric into g_threat_airfield_density_friendly (0x40774)
 * and the enemy airfield density metric into g_threat_airfield_density_enemy (0x40788).
 */
void tactical_frontline_compute_airfield_density(void)

{
  undefined2 reg_cx_arg;
  undefined2 table_offset;
  undefined2 zero_arg_mid;
  undefined2 zero_arg_lo;
  undefined2 reg_bx_base;
  undefined2 zero_arg_hi;
  undefined4 airfield_eval_result;
  
  airfield_eval_result = ui_controls_2c71();
  table_offset = 0;
  zero_arg_hi = table_offset;
  airfield_eval_result = ui_controls_2797(0x191d,(int)((ulong)airfield_eval_result >> 0x10),reg_cx_arg,reg_bx_base,(int)airfield_eval_result);
  zero_arg_mid = 0;
  ui_controls_25df(0x191d,(int)((ulong)airfield_eval_result >> 0x10),table_offset,zero_arg_hi,(int)airfield_eval_result);
  uRam00040774 = func_0x00019d84(0x191d);
  table_offset = 0x1ff0;
  airfield_eval_result = ui_controls_2c71(0x191d);
  zero_arg_lo = 0;
  zero_arg_hi = zero_arg_lo;
  airfield_eval_result = ui_controls_2797(0x191d,(int)((ulong)airfield_eval_result >> 0x10),table_offset,zero_arg_mid,(int)airfield_eval_result);
  func_0x00019760(0x191d,(int)((ulong)airfield_eval_result >> 0x10),zero_arg_lo,zero_arg_hi,(int)airfield_eval_result);
  uRam00040788 = func_0x00019d84(0x191d);
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_compute_airfield_density_near (ui_calibration_2651 at c000:2651)
// ----------------------------------------------------------------------------
/**
 * @brief Computes friendly and enemy airfield logistic capacity and strike density (near frame).
 *
 * Near-callable entry point for tactical_frontline_compute_airfield_density. Evaluates
 * friendly and enemy airfield logistic density and threat metrics.
 */
void tactical_frontline_compute_airfield_density_near(void)

{
  undefined2 reg_cx_arg;
  undefined2 table_offset;
  undefined2 zero_arg_mid;
  undefined2 zero_arg_lo;
  undefined2 reg_bx_base;
  undefined2 zero_arg_hi;
  undefined4 airfield_eval_result;
  
  airfield_eval_result = ui_controls_2c71();
  table_offset = 0;
  zero_arg_hi = table_offset;
  airfield_eval_result = ui_controls_2797(0x191d,(int)((ulong)airfield_eval_result >> 0x10),reg_cx_arg,reg_bx_base,(int)airfield_eval_result);
  zero_arg_mid = 0;
  ui_controls_25df(0x191d,(int)((ulong)airfield_eval_result >> 0x10),table_offset,zero_arg_hi,(int)airfield_eval_result);
  uRam00040774 = func_0x00019d84(0x191d);
  table_offset = 0x1ff0;
  airfield_eval_result = ui_controls_2c71(0x191d);
  zero_arg_lo = 0;
  zero_arg_hi = zero_arg_lo;
  airfield_eval_result = ui_controls_2797(0x191d,(int)((ulong)airfield_eval_result >> 0x10),table_offset,zero_arg_mid,(int)airfield_eval_result);
  func_0x00019760(0x191d,(int)((ulong)airfield_eval_result >> 0x10),zero_arg_lo,zero_arg_hi,(int)airfield_eval_result);
  uRam00040788 = func_0x00019d84(0x191d);
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_compute_radar_coverage (ui_calibration_26e6 at c000:26e6)
// ----------------------------------------------------------------------------
/**
 * @brief Computes early warning and ground-control intercept radar coverage factors (far frame).
 *
 * Far-callable entry point. Evaluates theater radar site positions and coverage envelopes
 * across friendly and enemy sectors using radar site tables at segment 0x24bd.
 * Stores the friendly radar coverage factor into g_threat_radar_coverage_friendly (0x40778)
 * and the enemy radar coverage factor into g_threat_radar_coverage_enemy (0x4078c).
 */
void tactical_frontline_compute_radar_coverage(void)

{
  undefined2 table_segment;
  undefined2 zero_arg_mid;
  undefined2 reg_bx_base;
  undefined4 radar_eval_result;
  
  table_segment = 0x24bd;
  radar_eval_result = ui_controls_2c71();
  zero_arg_mid = 0;
  ui_controls_2797(0x191d,(int)((ulong)radar_eval_result >> 0x10),table_segment,reg_bx_base,(int)radar_eval_result);
  uRam00040778 = func_0x00019d84(0x191d);
  table_segment = 0x24bd;
  radar_eval_result = ui_controls_2c71(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)radar_eval_result >> 0x10),table_segment,zero_arg_mid,(int)radar_eval_result);
  uRam0004078c = func_0x00019d84(0x191d);
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_compute_radar_coverage_near (ui_calibration_26e7 at c000:26e7)
// ----------------------------------------------------------------------------
/**
 * @brief Computes early warning and ground-control intercept radar coverage factors (near frame).
 *
 * Near-callable entry point for tactical_frontline_compute_radar_coverage. Computes
 * radar surveillance and tracking coverage factors for both sides.
 */
void tactical_frontline_compute_radar_coverage_near(void)

{
  undefined2 table_segment;
  undefined2 zero_arg_mid;
  undefined2 reg_bx_base;
  undefined4 radar_eval_result;
  
  table_segment = 0x24bd;
  radar_eval_result = ui_controls_2c71();
  zero_arg_mid = 0;
  ui_controls_2797(0x191d,(int)((ulong)radar_eval_result >> 0x10),table_segment,reg_bx_base,(int)radar_eval_result);
  uRam00040778 = func_0x00019d84(0x191d);
  table_segment = 0x24bd;
  radar_eval_result = ui_controls_2c71(0x191d);
  ui_controls_2797(0x191d,(int)((ulong)radar_eval_result >> 0x10),table_segment,zero_arg_mid,(int)radar_eval_result);
  uRam0004078c = func_0x00019d84(0x191d);
  return;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_evaluate_theater_balance (ui_calibration_276a at c000:276a)
// ----------------------------------------------------------------------------
/**
 * @brief Aggregates all threat metrics and evaluates overall theater combat balance (far frame).
 *
 * Far-callable entry point. Primary theater evaluation coordinator. If campaign simulation
 * is active (g_mission_waypoint_count at 0xd750 > 4):
 * 1. Resets the 10 threat metric float values (0x40768..0x4078c) to initial baseline 1.0f (0x3F800000).
 * 2. Sequentially executes individual threat evaluation stages: air defense, ground forces,
 *    strength tallies, airfields, and radar coverage.
 * 3. Normalizes all threat factors through map view scaling functions (map_view_07c3, map_view_0506, map_view_0663).
 * 4. Combines individual ratings into overall theater balance scores: g_theater_balance_friendly (0x40790)
 *    and g_theater_balance_enemy (0x40794).
 * 5. Evaluates strategic momentum and force advancement (g_theater_friendly_advancing at 0x24bd0,
 *    g_theater_enemy_advancing at 0x24bd2), computing overall side ratings (g_theater_friendly_rating at 0x40798,
 *    g_theater_enemy_rating at 0x4079a).
 * 6. Sets strategic dominance flags: g_theater_air_superiority_flag (0x2fdd4) and g_theater_ground_advantage_flag (0x2fdd2).
 * 7. Dispatches campaign overlay notifications via software interrupt SWI 0x3F if theater balance shifted.
 *
 * @return undefined2 Returns 1 upon completion.
 */
undefined2 tactical_frontline_evaluate_theater_balance(void)

{
  code *pfn_overlay_thunk;
  undefined4 eval_threat_infrastructure_friendly;
  undefined4 eval_threat_airfield_density_friendly;
  undefined4 eval_threat_radar_coverage_friendly;
  undefined4 eval_threat_air_defense_enemy;
  undefined4 eval_threat_ground_force_enemy;
  undefined4 eval_threat_infrastructure_enemy;
  undefined4 eval_threat_airfield_density_enemy;
  undefined4 eval_threat_radar_coverage_enemy;
  undefined4 eval_theater_balance_friendly;
  undefined4 eval_theater_balance_enemy;
  undefined2 weight_arg_lo;
  undefined2 weight_arg_hi;
  int side_score_zero;
  int side_score_mid;
  int side_score_hi;
  undefined2 unaffected_ds;
  undefined1 is_neutral_advance;
  undefined4 eval_metric_temp_a;
  undefined4 eval_metric_temp_b;
  
  if (4 < *(int *)0xd750) {
    uRam00040768._2_2_ = 0x3f80;
    uRam00040768._0_2_ = 0;
    uRam0004076c._2_2_ = 0x3f80;
    uRam0004076c._0_2_ = 0;
    uRam00040770._2_2_ = 0x3f80;
    uRam00040770._0_2_ = 0;
    uRam00040774._2_2_ = 0x3f80;
    uRam00040774._0_2_ = 0;
    uRam00040778._2_2_ = 0x3f80;
    uRam00040778._0_2_ = 0;
    uRam0004077c._2_2_ = 0x3f80;
    uRam0004077c._0_2_ = 0;
    uRam00040780._2_2_ = 0x3f80;
    uRam00040780._0_2_ = 0;
    uRam00040784._2_2_ = 0x3f80;
    uRam00040784._0_2_ = 0;
    uRam00040788._2_2_ = 0x3f80;
    uRam00040788._0_2_ = 0;
    uRam0004078c._2_2_ = 0x3f80;
    uRam0004078c._0_2_ = 0;
    tactical_frontline_compute_air_defense_threat();
    tactical_frontline_compute_ground_force_density();
    tactical_frontline_tally_force_strengths();
    tactical_frontline_compute_airfield_density();
    tactical_frontline_compute_radar_coverage();
    weight_arg_hi = uRam00040768._2_2_;
    weight_arg_lo = (undefined2)uRam00040768;
    ui_controls_2c71();
    func_0x00019d84(0x191d,weight_arg_hi,weight_arg_lo);
    eval_metric_temp_a = map_view_07c3(0x191d);
    ui_controls_2c71(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),(int)eval_metric_temp_a);
    func_0x00019d84(0x191d);
    map_view_0506(0x191d);
    uRam00040768 = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam0004076c = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam00040770 = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam00040774 = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam00040778 = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam0004077c = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam00040780 = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam00040784 = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam00040788 = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam0004078c = map_view_0663(0x191d);
    map_view_0506(0x191d);
    map_view_0506(0x191d);
    map_view_0506(0x191d);
    eval_metric_temp_a = uRam00040778;
    map_view_0506(0x191d);
    eval_metric_temp_b = ui_controls_2b91(0x191d);
    ui_controls_2797(0x191d,(int)((ulong)eval_metric_temp_b >> 0x10),(int)((ulong)eval_metric_temp_a >> 0x10),(int)eval_metric_temp_a,
                  (int)eval_metric_temp_b);
    uRam00040790 = func_0x00019d84(0x191d);
    map_view_0506(0x191d);
    map_view_0506(0x191d);
    map_view_0506(0x191d);
    eval_metric_temp_a = uRam0004078c;
    map_view_0506(0x191d);
    eval_metric_temp_b = ui_controls_2b91(0x191d);
    weight_arg_hi = 0;
    ui_controls_2797(0x191d,(int)((ulong)eval_metric_temp_b >> 0x10),(int)((ulong)eval_metric_temp_a >> 0x10),(int)eval_metric_temp_a,
                  (int)eval_metric_temp_b);
    uRam00040794 = func_0x00019d84(0x191d);
    is_neutral_advance = iRam00024bd0 == 0;
    if (iRam00024bd0 == 1) {
      weight_arg_lo = 0x34b3;
      eval_metric_temp_a = ui_controls_2b91(0x191d);
      side_score_hi = 0x1eb8;
      func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_lo,weight_arg_hi,(int)eval_metric_temp_a);
      if ((bool)is_neutral_advance) {
        weight_arg_hi = 0x34b3;
        eval_metric_temp_a = ui_controls_2b91(0x191d);
        side_score_mid = 0x1eb8;
        func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_hi,side_score_hi,(int)eval_metric_temp_a);
        if ((bool)is_neutral_advance) {
          iRam00040798 = 0;
        }
        else {
          iRam00040798 = 1;
        }
      }
      else {
        iRam00040798 = 2;
        side_score_mid = side_score_hi;
      }
    }
    else {
      weight_arg_lo = 0x34b3;
      eval_metric_temp_a = ui_controls_2b91(0x191d);
      side_score_hi = -0x6667;
      func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_lo,weight_arg_hi,(int)eval_metric_temp_a);
      if ((bool)is_neutral_advance) {
        weight_arg_hi = 0x34b3;
        eval_metric_temp_a = ui_controls_2b91(0x191d);
        side_score_zero = 0;
        side_score_mid = side_score_zero;
        func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_hi,side_score_hi,(int)eval_metric_temp_a);
        iRam00040798 = side_score_zero;
        if (!(bool)is_neutral_advance) {
          iRam00040798 = 1;
        }
      }
      else {
        iRam00040798 = 2;
        side_score_mid = side_score_hi;
      }
    }
    is_neutral_advance = iRam00024bd2 == 0;
    if (iRam00024bd2 == 1) {
      weight_arg_hi = 0x34b3;
      eval_metric_temp_a = ui_controls_2b91(0x191d);
      weight_arg_lo = 0x1eb8;
      func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_hi,side_score_mid,(int)eval_metric_temp_a);
      if ((bool)is_neutral_advance) {
        weight_arg_hi = 0x34b3;
        eval_metric_temp_a = ui_controls_2b91(0x191d);
        func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_hi,weight_arg_lo,(int)eval_metric_temp_a);
        if ((bool)is_neutral_advance) {
          iRam0004079a = 0;
        }
        else {
          iRam0004079a = 1;
        }
      }
      else {
        iRam0004079a = 2;
      }
    }
    else {
      weight_arg_hi = 0x34b3;
      eval_metric_temp_a = ui_controls_2b91(0x191d);
      weight_arg_lo = 0;
      func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_hi,side_score_mid,(int)eval_metric_temp_a);
      if ((bool)is_neutral_advance) {
        weight_arg_hi = 0x34b3;
        eval_metric_temp_a = ui_controls_2b91(0x191d);
        func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_hi,weight_arg_lo,(int)eval_metric_temp_a);
        if ((bool)is_neutral_advance) {
          iRam0004079a = 0;
        }
        else {
          iRam0004079a = 1;
        }
      }
      else {
        iRam0004079a = 2;
      }
    }
    if (iRam00040798 == 2) {
      if ((iRam0004079a == 2) || (iRam0004079a == 1)) {
        iRam0002fdd4 = 1;
        iRam0002fdd2 = 0;
      }
      else if (iRam0004079a == 0) {
        iRam0002fdd4 = 0;
        iRam0002fdd2 = 1;
      }
    }
    else if (iRam00040798 == 1) {
      if (iRam0004079a == 2) {
        iRam0002fdd4 = 1;
        iRam0002fdd2 = 0;
      }
      else if (iRam0004079a == 1) {
        iRam0002fdd4 = 0;
        iRam0002fdd2 = 0;
      }
      else if (iRam0004079a == 0) {
        iRam0002fdd4 = 0;
        iRam0002fdd2 = -1;
      }
    }
    else if (iRam00040798 == 0) {
      if ((iRam0004079a == 2) || (iRam0004079a == 1)) {
        iRam0002fdd4 = 0;
        iRam0002fdd2 = -1;
      }
      else {
        iRam0002fdd4 = 0;
        iRam0002fdd2 = 0;
      }
    }
    eval_metric_temp_a = uRam00040768;
    eval_metric_temp_b = uRam0004076c;
    eval_threat_infrastructure_friendly = uRam00040770;
    eval_threat_airfield_density_friendly = uRam00040774;
    eval_threat_radar_coverage_friendly = uRam00040778;
    eval_threat_air_defense_enemy = uRam0004077c;
    eval_threat_ground_force_enemy = uRam00040780;
    eval_threat_infrastructure_enemy = uRam00040784;
    eval_threat_airfield_density_enemy = uRam00040788;
    eval_threat_radar_coverage_enemy = uRam0004078c;
    eval_theater_balance_friendly = uRam00040790;
    eval_theater_balance_enemy = uRam00040794;
    if (iRam0002fdd4 == 0) {
      if (iRam0002fdd2 == 1) {
        pfn_overlay_thunk = (code *)swi(0x3f);
        (*pfn_overlay_thunk)();
      }
      else if (iRam0002fdd2 == 0) {
        pfn_overlay_thunk = (code *)swi(0x3f);
        (*pfn_overlay_thunk)();
      }
      else if (iRam0002fdd2 == -1) {
        pfn_overlay_thunk = (code *)swi(0x3f);
        (*pfn_overlay_thunk)();
      }
      *(undefined2 *)0x591a = 0x30;
      eval_metric_temp_a = uRam00040768;
      eval_metric_temp_b = uRam0004076c;
      eval_threat_infrastructure_friendly = uRam00040770;
      eval_threat_airfield_density_friendly = uRam00040774;
      eval_threat_radar_coverage_friendly = uRam00040778;
      eval_threat_air_defense_enemy = uRam0004077c;
      eval_threat_ground_force_enemy = uRam00040780;
      eval_threat_infrastructure_enemy = uRam00040784;
      eval_threat_airfield_density_enemy = uRam00040788;
      eval_threat_radar_coverage_enemy = uRam0004078c;
      eval_theater_balance_friendly = uRam00040790;
      eval_theater_balance_enemy = uRam00040794;
    }
    uRam00040794._2_2_ = (undefined2)((ulong)eval_theater_balance_enemy >> 0x10);
    uRam00040794._0_2_ = (undefined2)eval_theater_balance_enemy;
    uRam00040790._2_2_ = (undefined2)((ulong)eval_theater_balance_friendly >> 0x10);
    uRam00040790._0_2_ = (undefined2)eval_theater_balance_friendly;
    uRam0004078c._2_2_ = (undefined2)((ulong)eval_threat_radar_coverage_enemy >> 0x10);
    uRam0004078c._0_2_ = (undefined2)eval_threat_radar_coverage_enemy;
    uRam00040788._2_2_ = (undefined2)((ulong)eval_threat_airfield_density_enemy >> 0x10);
    uRam00040788._0_2_ = (undefined2)eval_threat_airfield_density_enemy;
    uRam00040784._2_2_ = (undefined2)((ulong)eval_threat_infrastructure_enemy >> 0x10);
    uRam00040784._0_2_ = (undefined2)eval_threat_infrastructure_enemy;
    uRam00040780._2_2_ = (undefined2)((ulong)eval_threat_ground_force_enemy >> 0x10);
    uRam00040780._0_2_ = (undefined2)eval_threat_ground_force_enemy;
    uRam0004077c._2_2_ = (undefined2)((ulong)eval_threat_air_defense_enemy >> 0x10);
    uRam0004077c._0_2_ = (undefined2)eval_threat_air_defense_enemy;
    uRam00040778._2_2_ = (undefined2)((ulong)eval_threat_radar_coverage_friendly >> 0x10);
    uRam00040778._0_2_ = (undefined2)eval_threat_radar_coverage_friendly;
    uRam00040774._2_2_ = (undefined2)((ulong)eval_threat_airfield_density_friendly >> 0x10);
    uRam00040774._0_2_ = (undefined2)eval_threat_airfield_density_friendly;
    uRam00040770._2_2_ = (undefined2)((ulong)eval_threat_infrastructure_friendly >> 0x10);
    uRam00040770._0_2_ = (undefined2)eval_threat_infrastructure_friendly;
    uRam0004076c._2_2_ = (undefined2)((ulong)eval_metric_temp_b >> 0x10);
    uRam0004076c._0_2_ = (undefined2)eval_metric_temp_b;
    uRam00040768._2_2_ = (undefined2)((ulong)eval_metric_temp_a >> 0x10);
    uRam00040768._0_2_ = (undefined2)eval_metric_temp_a;
    return 1;
  }
  return 1;
}



// -------------------------------------------------------------

// ----------------------------------------------------------------------------
// Function: tactical_frontline_evaluate_theater_balance_near (ui_calibration_276b at c000:276b)
// ----------------------------------------------------------------------------
/**
 * @brief Aggregates all threat metrics and evaluates overall theater combat balance (near frame).
 *
 * Near-callable entry point for tactical_frontline_evaluate_theater_balance. Coordinates
 * all threat evaluations and computes overall theater combat ratings and dominance flags.
 *
 * @return undefined2 Returns 1 upon completion.
 */
undefined2 tactical_frontline_evaluate_theater_balance_near(void)

{
  code *pfn_overlay_thunk;
  undefined4 eval_threat_infrastructure_friendly;
  undefined4 eval_threat_airfield_density_friendly;
  undefined4 eval_threat_radar_coverage_friendly;
  undefined4 eval_threat_air_defense_enemy;
  undefined4 eval_threat_ground_force_enemy;
  undefined4 eval_threat_infrastructure_enemy;
  undefined4 eval_threat_airfield_density_enemy;
  undefined4 eval_threat_radar_coverage_enemy;
  undefined4 eval_theater_balance_friendly;
  undefined4 eval_theater_balance_enemy;
  undefined2 weight_arg_lo;
  undefined2 weight_arg_hi;
  int side_score_zero;
  int side_score_mid;
  int side_score_hi;
  undefined2 unaffected_ds;
  undefined1 is_neutral_advance;
  undefined4 eval_metric_temp_a;
  undefined4 eval_metric_temp_b;
  
  if (4 < *(int *)0xd750) {
    uRam00040768._2_2_ = 0x3f80;
    uRam00040768._0_2_ = 0;
    uRam0004076c._2_2_ = 0x3f80;
    uRam0004076c._0_2_ = 0;
    uRam00040770._2_2_ = 0x3f80;
    uRam00040770._0_2_ = 0;
    uRam00040774._2_2_ = 0x3f80;
    uRam00040774._0_2_ = 0;
    uRam00040778._2_2_ = 0x3f80;
    uRam00040778._0_2_ = 0;
    uRam0004077c._2_2_ = 0x3f80;
    uRam0004077c._0_2_ = 0;
    uRam00040780._2_2_ = 0x3f80;
    uRam00040780._0_2_ = 0;
    uRam00040784._2_2_ = 0x3f80;
    uRam00040784._0_2_ = 0;
    uRam00040788._2_2_ = 0x3f80;
    uRam00040788._0_2_ = 0;
    uRam0004078c._2_2_ = 0x3f80;
    uRam0004078c._0_2_ = 0;
    tactical_frontline_compute_air_defense_threat();
    tactical_frontline_compute_ground_force_density();
    tactical_frontline_tally_force_strengths();
    tactical_frontline_compute_airfield_density();
    tactical_frontline_compute_radar_coverage();
    weight_arg_hi = uRam00040768._2_2_;
    weight_arg_lo = (undefined2)uRam00040768;
    ui_controls_2c71();
    func_0x00019d84(0x191d,weight_arg_hi,weight_arg_lo);
    eval_metric_temp_a = map_view_07c3(0x191d);
    ui_controls_2c71(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),(int)eval_metric_temp_a);
    func_0x00019d84(0x191d);
    map_view_0506(0x191d);
    uRam00040768 = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam0004076c = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam00040770 = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam00040774 = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam00040778 = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam0004077c = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam00040780 = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam00040784 = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam00040788 = map_view_0663(0x191d);
    map_view_07c3(0x191d);
    map_view_0506(0x191d);
    uRam0004078c = map_view_0663(0x191d);
    map_view_0506(0x191d);
    map_view_0506(0x191d);
    map_view_0506(0x191d);
    eval_metric_temp_a = uRam00040778;
    map_view_0506(0x191d);
    eval_metric_temp_b = ui_controls_2b91(0x191d);
    ui_controls_2797(0x191d,(int)((ulong)eval_metric_temp_b >> 0x10),(int)((ulong)eval_metric_temp_a >> 0x10),(int)eval_metric_temp_a,
                  (int)eval_metric_temp_b);
    uRam00040790 = func_0x00019d84(0x191d);
    map_view_0506(0x191d);
    map_view_0506(0x191d);
    map_view_0506(0x191d);
    eval_metric_temp_a = uRam0004078c;
    map_view_0506(0x191d);
    eval_metric_temp_b = ui_controls_2b91(0x191d);
    weight_arg_hi = 0;
    ui_controls_2797(0x191d,(int)((ulong)eval_metric_temp_b >> 0x10),(int)((ulong)eval_metric_temp_a >> 0x10),(int)eval_metric_temp_a,
                  (int)eval_metric_temp_b);
    uRam00040794 = func_0x00019d84(0x191d);
    is_neutral_advance = iRam00024bd0 == 0;
    if (iRam00024bd0 == 1) {
      weight_arg_lo = 0x34b3;
      eval_metric_temp_a = ui_controls_2b91(0x191d);
      side_score_hi = 0x1eb8;
      func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_lo,weight_arg_hi,(int)eval_metric_temp_a);
      if ((bool)is_neutral_advance) {
        weight_arg_hi = 0x34b3;
        eval_metric_temp_a = ui_controls_2b91(0x191d);
        side_score_mid = 0x1eb8;
        func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_hi,side_score_hi,(int)eval_metric_temp_a);
        if ((bool)is_neutral_advance) {
          iRam00040798 = 0;
        }
        else {
          iRam00040798 = 1;
        }
      }
      else {
        iRam00040798 = 2;
        side_score_mid = side_score_hi;
      }
    }
    else {
      weight_arg_lo = 0x34b3;
      eval_metric_temp_a = ui_controls_2b91(0x191d);
      side_score_hi = -0x6667;
      func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_lo,weight_arg_hi,(int)eval_metric_temp_a);
      if ((bool)is_neutral_advance) {
        weight_arg_hi = 0x34b3;
        eval_metric_temp_a = ui_controls_2b91(0x191d);
        side_score_zero = 0;
        side_score_mid = side_score_zero;
        func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_hi,side_score_hi,(int)eval_metric_temp_a);
        iRam00040798 = side_score_zero;
        if (!(bool)is_neutral_advance) {
          iRam00040798 = 1;
        }
      }
      else {
        iRam00040798 = 2;
        side_score_mid = side_score_hi;
      }
    }
    is_neutral_advance = iRam00024bd2 == 0;
    if (iRam00024bd2 == 1) {
      weight_arg_hi = 0x34b3;
      eval_metric_temp_a = ui_controls_2b91(0x191d);
      weight_arg_lo = 0x1eb8;
      func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_hi,side_score_mid,(int)eval_metric_temp_a);
      if ((bool)is_neutral_advance) {
        weight_arg_hi = 0x34b3;
        eval_metric_temp_a = ui_controls_2b91(0x191d);
        func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_hi,weight_arg_lo,(int)eval_metric_temp_a);
        if ((bool)is_neutral_advance) {
          iRam0004079a = 0;
        }
        else {
          iRam0004079a = 1;
        }
      }
      else {
        iRam0004079a = 2;
      }
    }
    else {
      weight_arg_hi = 0x34b3;
      eval_metric_temp_a = ui_controls_2b91(0x191d);
      weight_arg_lo = 0;
      func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_hi,side_score_mid,(int)eval_metric_temp_a);
      if ((bool)is_neutral_advance) {
        weight_arg_hi = 0x34b3;
        eval_metric_temp_a = ui_controls_2b91(0x191d);
        func_0x000194ea(0x191d,(int)((ulong)eval_metric_temp_a >> 0x10),weight_arg_hi,weight_arg_lo,(int)eval_metric_temp_a);
        if ((bool)is_neutral_advance) {
          iRam0004079a = 0;
        }
        else {
          iRam0004079a = 1;
        }
      }
      else {
        iRam0004079a = 2;
      }
    }
    if (iRam00040798 == 2) {
      if ((iRam0004079a == 2) || (iRam0004079a == 1)) {
        iRam0002fdd4 = 1;
        iRam0002fdd2 = 0;
      }
      else if (iRam0004079a == 0) {
        iRam0002fdd4 = 0;
        iRam0002fdd2 = 1;
      }
    }
    else if (iRam00040798 == 1) {
      if (iRam0004079a == 2) {
        iRam0002fdd4 = 1;
        iRam0002fdd2 = 0;
      }
      else if (iRam0004079a == 1) {
        iRam0002fdd4 = 0;
        iRam0002fdd2 = 0;
      }
      else if (iRam0004079a == 0) {
        iRam0002fdd4 = 0;
        iRam0002fdd2 = -1;
      }
    }
    else if (iRam00040798 == 0) {
      if ((iRam0004079a == 2) || (iRam0004079a == 1)) {
        iRam0002fdd4 = 0;
        iRam0002fdd2 = -1;
      }
      else {
        iRam0002fdd4 = 0;
        iRam0002fdd2 = 0;
      }
    }
    eval_metric_temp_a = uRam00040768;
    eval_metric_temp_b = uRam0004076c;
    eval_threat_infrastructure_friendly = uRam00040770;
    eval_threat_airfield_density_friendly = uRam00040774;
    eval_threat_radar_coverage_friendly = uRam00040778;
    eval_threat_air_defense_enemy = uRam0004077c;
    eval_threat_ground_force_enemy = uRam00040780;
    eval_threat_infrastructure_enemy = uRam00040784;
    eval_threat_airfield_density_enemy = uRam00040788;
    eval_threat_radar_coverage_enemy = uRam0004078c;
    eval_theater_balance_friendly = uRam00040790;
    eval_theater_balance_enemy = uRam00040794;
    if (iRam0002fdd4 == 0) {
      if (iRam0002fdd2 == 1) {
        pfn_overlay_thunk = (code *)swi(0x3f);
        (*pfn_overlay_thunk)();
      }
      else if (iRam0002fdd2 == 0) {
        pfn_overlay_thunk = (code *)swi(0x3f);
        (*pfn_overlay_thunk)();
      }
      else if (iRam0002fdd2 == -1) {
        pfn_overlay_thunk = (code *)swi(0x3f);
        (*pfn_overlay_thunk)();
      }
      *(undefined2 *)0x591a = 0x30;
      eval_metric_temp_a = uRam00040768;
      eval_metric_temp_b = uRam0004076c;
      eval_threat_infrastructure_friendly = uRam00040770;
      eval_threat_airfield_density_friendly = uRam00040774;
      eval_threat_radar_coverage_friendly = uRam00040778;
      eval_threat_air_defense_enemy = uRam0004077c;
      eval_threat_ground_force_enemy = uRam00040780;
      eval_threat_infrastructure_enemy = uRam00040784;
      eval_threat_airfield_density_enemy = uRam00040788;
      eval_threat_radar_coverage_enemy = uRam0004078c;
      eval_theater_balance_friendly = uRam00040790;
      eval_theater_balance_enemy = uRam00040794;
    }
    uRam00040794._2_2_ = (undefined2)((ulong)eval_theater_balance_enemy >> 0x10);
    uRam00040794._0_2_ = (undefined2)eval_theater_balance_enemy;
    uRam00040790._2_2_ = (undefined2)((ulong)eval_theater_balance_friendly >> 0x10);
    uRam00040790._0_2_ = (undefined2)eval_theater_balance_friendly;
    uRam0004078c._2_2_ = (undefined2)((ulong)eval_threat_radar_coverage_enemy >> 0x10);
    uRam0004078c._0_2_ = (undefined2)eval_threat_radar_coverage_enemy;
    uRam00040788._2_2_ = (undefined2)((ulong)eval_threat_airfield_density_enemy >> 0x10);
    uRam00040788._0_2_ = (undefined2)eval_threat_airfield_density_enemy;
    uRam00040784._2_2_ = (undefined2)((ulong)eval_threat_infrastructure_enemy >> 0x10);
    uRam00040784._0_2_ = (undefined2)eval_threat_infrastructure_enemy;
    uRam00040780._2_2_ = (undefined2)((ulong)eval_threat_ground_force_enemy >> 0x10);
    uRam00040780._0_2_ = (undefined2)eval_threat_ground_force_enemy;
    uRam0004077c._2_2_ = (undefined2)((ulong)eval_threat_air_defense_enemy >> 0x10);
    uRam0004077c._0_2_ = (undefined2)eval_threat_air_defense_enemy;
    uRam00040778._2_2_ = (undefined2)((ulong)eval_threat_radar_coverage_friendly >> 0x10);
    uRam00040778._0_2_ = (undefined2)eval_threat_radar_coverage_friendly;
    uRam00040774._2_2_ = (undefined2)((ulong)eval_threat_airfield_density_friendly >> 0x10);
    uRam00040774._0_2_ = (undefined2)eval_threat_airfield_density_friendly;
    uRam00040770._2_2_ = (undefined2)((ulong)eval_threat_infrastructure_friendly >> 0x10);
    uRam00040770._0_2_ = (undefined2)eval_threat_infrastructure_friendly;
    uRam0004076c._2_2_ = (undefined2)((ulong)eval_metric_temp_b >> 0x10);
    uRam0004076c._0_2_ = (undefined2)eval_metric_temp_b;
    uRam00040768._2_2_ = (undefined2)((ulong)eval_metric_temp_a >> 0x10);
    uRam00040768._0_2_ = (undefined2)eval_metric_temp_a;
    return 1;
  }
  return 1;
}
