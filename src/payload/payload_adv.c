// ============================================================================
// Tornado AMP GUI - Subsystem: Tornado F.3 / ADV Interceptor Weapons Loadout
// Module: src/payload/payload_adv.c
// Total Functions: 74 (37 far/near pairs in Segment 8000 / VSEG 27)
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Initialize ADV interceptor weapons configuration database (far export) (far at 8000:4910)
 *
 * Initializes default Tornado F.3 interceptor pylon tables: semi-submerged fuselage troughs (4x Skyflash), inner wing rails (4x AIM-9L Sidewinder), and outer wing wet pylons (2x 2250L supersonic drop tanks).
 *
 * @param void
 * @return void
 */

void adv_init_loadout_defaults(void)

{
  uRam00034af6 = func_0x0000f40e();
  uRam00034b02 = func_0x0000f40e(0xf40,10,uRam00034af6,2,8,0xc,0x12f,0xb7,0x19,0x7dc5);
  uRam00034b06 = func_0x0000f40e(0xf40,10,uRam00034af6,2,8,0x105,0x12f,0xb7,0x19,0x7dce);
  uRam00034afa = func_0x0000f40e(0xf40,2,uRam00034af6,1,0x1bc,0x1c4,5,0x7dd7);
  uRam00034afe = func_0x0000f40e(0xf40,2,uRam00034af6,1,0x20e,0x1c4,5,0x7dda);
  func_0x0000f40e(0xf40,2,uRam00034af6,1,0x1dd,0xcb,5,0x7de1);
  uRam00034b0a = func_0x0000f40e(0xf40,5,uRam00034af6,1,0x83,0xce,5,0x7df0);
  uRam00034b0e = func_0x0000f40e(0xf40,5,uRam00034af6,1,0xdf,0xce,5,0x7df1);
  uRam00034b12 = func_0x0000f40e(0xf40,5,uRam00034af6,1,0x13d,0x19,5,0x7df2);
  uRam00034b1a = func_0x0000f40e(0xf40,5,uRam00034af6,1,0x1de,0x19,5,0x7df3);
  uRam00034b16 = func_0x0000f40e(0xf40,5,uRam00034af6,1,0x13d,0x112,5,0x7df4);
  uRam00034b1e = func_0x0000f40e(0xf40,5,uRam00034af6,1,0x1bd,0x112,5,0x7df5);
  uRam00034b22 = func_0x0000f40e(0xf40,5,uRam00034af6,1,0xdf,0x1c7,5,0x7df6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize ADV interceptor weapons configuration database (near implementation) (near at 8000:4911)
 *
 * Initializes default Tornado F.3 interceptor pylon tables: semi-submerged fuselage troughs (4x Skyflash), inner wing rails (4x AIM-9L Sidewinder), and outer wing wet pylons (2x 2250L supersonic drop tanks).
 *
 * @param void
 * @return void
 */

void adv_init_loadout_defaults_near(void)

{
  uRam00034af6 = func_0x0000f40e();
  uRam00034b02 = func_0x0000f40e(0xf40,10,uRam00034af6,2,8,0xc,0x12f,0xb7,0x19,0x7dc5);
  uRam00034b06 = func_0x0000f40e(0xf40,10,uRam00034af6,2,8,0x105,0x12f,0xb7,0x19,0x7dce);
  uRam00034afa = func_0x0000f40e(0xf40,2,uRam00034af6,1,0x1bc,0x1c4,5,0x7dd7);
  uRam00034afe = func_0x0000f40e(0xf40,2,uRam00034af6,1,0x20e,0x1c4,5,0x7dda);
  func_0x0000f40e(0xf40,2,uRam00034af6,1,0x1dd,0xcb,5,0x7de1);
  uRam00034b0a = func_0x0000f40e(0xf40,5,uRam00034af6,1,0x83,0xce,5,0x7df0);
  uRam00034b0e = func_0x0000f40e(0xf40,5,uRam00034af6,1,0xdf,0xce,5,0x7df1);
  uRam00034b12 = func_0x0000f40e(0xf40,5,uRam00034af6,1,0x13d,0x19,5,0x7df2);
  uRam00034b1a = func_0x0000f40e(0xf40,5,uRam00034af6,1,0x1de,0x19,5,0x7df3);
  uRam00034b16 = func_0x0000f40e(0xf40,5,uRam00034af6,1,0x13d,0x112,5,0x7df4);
  uRam00034b1e = func_0x0000f40e(0xf40,5,uRam00034af6,1,0x1bd,0x112,5,0x7df5);
  uRam00034b22 = func_0x0000f40e(0xf40,5,uRam00034af6,1,0xdf,0x1c7,5,0x7df6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Retrieve ADV station weapon ID and carriage status (far export) (far at 8000:4d1d)
 *
 * Returns active weapon identifier and mounting status for specified ADV fuselage or wing pylon station.
 *
 * @param caller_context Caller execution segment context
 * @param station_index Pylon station index identifier
 * @return undefined4
 */

undefined4 adv_get_station_weapon_id(undefined2 caller_context,uint station_index)

{
  uint *p_flags_val_1;
  int coord_val_2;
  uint *p_flags_val_3;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ds;
  bool is_valid_4;
  undefined4 word_val_5;
  
  *(undefined1 *)0xcbcc = 0;
  if (0x7f < (int)station_index) {
    uRam00021878 = (undefined1)station_index;
  }
  is_valid_4 = true;
  p_flags_val_3 = (uint *)0x77c;
  coord_val_2 = 0x32;
  do {
    if (coord_val_2 == 0) break;
    coord_val_2 = coord_val_2 + -1;
    p_flags_val_1 = p_flags_val_3;
    p_flags_val_3 = p_flags_val_3 + 1;
    is_valid_4 = (station_index & 0xff) == *p_flags_val_1;
  } while (!is_valid_4);
  if (!is_valid_4) {
    flightplan_2afe();
    return CONCAT22(saved_reg_ds,0xcbcc);
  }
                    /* WARNING: Could not recover jumptable at 0x00084d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  word_val_5 = (*(code *)p_flags_val_3[0x31])();
  return word_val_5;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Retrieve ADV station weapon ID and carriage status (near implementation) (near at 8000:4d1e)
 *
 * Returns active weapon identifier and mounting status for specified ADV fuselage or wing pylon station.
 *
 * @param caller_context Caller execution segment context
 * @param station_index Pylon station index identifier
 * @return undefined4
 */

undefined4 adv_get_station_weapon_id_near(undefined2 caller_context,uint station_index)

{
  uint *p_flags_val_1;
  int coord_val_2;
  uint *p_flags_val_3;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ds;
  bool is_valid_4;
  undefined4 word_val_5;
  
  *(undefined1 *)0xcbcc = 0;
  if (0x7f < (int)station_index) {
    uRam00021878 = (undefined1)station_index;
  }
  is_valid_4 = true;
  p_flags_val_3 = (uint *)0x77c;
  coord_val_2 = 0x32;
  do {
    if (coord_val_2 == 0) break;
    coord_val_2 = coord_val_2 + -1;
    p_flags_val_1 = p_flags_val_3;
    p_flags_val_3 = p_flags_val_3 + 1;
    is_valid_4 = (station_index & 0xff) == *p_flags_val_1;
  } while (!is_valid_4);
  if (!is_valid_4) {
    flightplan_2afe();
    return CONCAT22(saved_reg_ds,0xcbcc);
  }
                    /* WARNING: Could not recover jumptable at 0x00084d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  word_val_5 = (*(code *)p_flags_val_3[0x31])();
  return word_val_5;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset ADV missile rail locks and seeker status (far export) (far at 8000:5154)
 *
 * Resets Sidewinder seeker head argon cooling state, Skyflash radar tuning channels, and launcher ejector piston locks.
 *
 * @param void
 * @return void
 */

void adv_reset_seeker_and_rail_status(void)

{
  code *p_char_cursor_1;
  undefined2 word_val_2;
  undefined2 saved_reg_ds;
  undefined4 word_val_3;
  
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam00034afe,uRam00034b00,0x1d,9,1,0x14,600,0x1f45,0);
  adv_serialize_loadout_state(0xf40);
  adv_deserialize_loadout_state(0xf40);
  word_val_3 = func_0x00015f34(0xf40,0x8263);
  func_0x0001898e(0x15e7,word_val_3,0,0);
  func_0x000163ba(0x1896,*(int *)0x1850 + 0x4800,*(undefined2 *)0x1852,40000,1,word_val_3);
  word_val_2 = 0x15e7;
  func_0x00015e76(0x1625,word_val_3);
  p_char_cursor_1 = (code *)swi(0x3f);
  (*p_char_cursor_1)();
  uRam000342d8 = 0;
  uRam000342b2 = 0;
  uRam000342b0 = 0;
  uRam000342ca = 0;
  uRam000342c8 = 0;
  uRam00034aee = 0;
  uRam000342d6 = 0;
  uRam000342cc = 0;
  uRam000342ce = 0xffff;
  uRam000342d0 = 0xffff;
  uRam000342d2 = 0xffff;
  adv_finalize_and_release_aircraft(0x15e7);
  uRam000342bc = 0;
  uRam000342be = 0;
  uRam000342b8 = 0;
  uRam000342ba = 0;
  uRam000342b4 = 0;
  uRam000342b6 = 0;
  uRam000342c0 = 0;
  uRam000342c2 = 0;
  uRam000342c4 = 0;
  uRam000342c6 = 0;
  uRam00034ade = 0;
  uRam00034ae2 = 0;
  uRam00034ae6 = 0;
  uRam00034ae8 = 0;
  uRam00034ae4 = 0;
  if (*(int *)0x77f4 != 0 || *(int *)0x77f2 != 0) {
    word_val_2 = 0xe1a;
    func_0x0000e482(0x15e7,*(undefined2 *)0x77f2,*(undefined2 *)0x77f4);
  }
  word_val_3 = func_0x0000e328(word_val_2,0x800);
  *(undefined2 *)0x77f4 = (int)((ulong)word_val_3 >> 0x10);
  *(undefined2 *)0x77f2 = (int)word_val_3;
  func_0x00018942(0xe1a,word_val_3,0,0x800);
  func_0x0000f7e2(0x1894,uRam00034b22,uRam00034b24,0x1d,5,0x827c);
  func_0x0000f7e2(0xf40,uRam00034b0a,uRam00034b0c,0x1d,5,0x8288);
  func_0x0000f7e2(0xf40,uRam00034b0e,uRam00034b10,0x1d,5,0x8294);
  func_0x0000f7e2(0xf40,uRam00034b12,uRam00034b14,0x1d,5,0x82a0);
  func_0x0000f7e2(0xf40,uRam00034b1a,uRam00034b1c,0x1d,5,0x82a1);
  func_0x0000f7e2(0xf40,uRam00034b16,uRam00034b18,0x1d,5,0x82a2);
  func_0x0000f7e2(0xf40,uRam00034b1e,uRam00034b20,0x1d,5,0x82a3);
  uRam00034af0 = 0;
  uRam00034aee = 0;
  uRam00034af2 = 0;
  uRam00034af4 = 0;
  uRam00034aea = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset ADV missile rail locks and seeker status (near implementation) (near at 8000:5155)
 *
 * Resets Sidewinder seeker head argon cooling state, Skyflash radar tuning channels, and launcher ejector piston locks.
 *
 * @param void
 * @return void
 */

void adv_reset_seeker_and_rail_status_near(void)

{
  code *p_char_cursor_1;
  undefined2 word_val_2;
  undefined2 saved_reg_ds;
  undefined4 word_val_3;
  
  func_0x0000f7e2();
  func_0x0000f7e2(0xf40,uRam00034afe,uRam00034b00,0x1d,9,1,0x14,600,0x1f45,0);
  adv_serialize_loadout_state(0xf40);
  adv_deserialize_loadout_state(0xf40);
  word_val_3 = func_0x00015f34(0xf40,0x8263);
  func_0x0001898e(0x15e7,word_val_3,0,0);
  func_0x000163ba(0x1896,*(int *)0x1850 + 0x4800,*(undefined2 *)0x1852,40000,1,word_val_3);
  word_val_2 = 0x15e7;
  func_0x00015e76(0x1625,word_val_3);
  p_char_cursor_1 = (code *)swi(0x3f);
  (*p_char_cursor_1)();
  uRam000342d8 = 0;
  uRam000342b2 = 0;
  uRam000342b0 = 0;
  uRam000342ca = 0;
  uRam000342c8 = 0;
  uRam00034aee = 0;
  uRam000342d6 = 0;
  uRam000342cc = 0;
  uRam000342ce = 0xffff;
  uRam000342d0 = 0xffff;
  uRam000342d2 = 0xffff;
  adv_finalize_and_release_aircraft(0x15e7);
  uRam000342bc = 0;
  uRam000342be = 0;
  uRam000342b8 = 0;
  uRam000342ba = 0;
  uRam000342b4 = 0;
  uRam000342b6 = 0;
  uRam000342c0 = 0;
  uRam000342c2 = 0;
  uRam000342c4 = 0;
  uRam000342c6 = 0;
  uRam00034ade = 0;
  uRam00034ae2 = 0;
  uRam00034ae6 = 0;
  uRam00034ae8 = 0;
  uRam00034ae4 = 0;
  if (*(int *)0x77f4 != 0 || *(int *)0x77f2 != 0) {
    word_val_2 = 0xe1a;
    func_0x0000e482(0x15e7,*(undefined2 *)0x77f2,*(undefined2 *)0x77f4);
  }
  word_val_3 = func_0x0000e328(word_val_2,0x800);
  *(undefined2 *)0x77f4 = (int)((ulong)word_val_3 >> 0x10);
  *(undefined2 *)0x77f2 = (int)word_val_3;
  func_0x00018942(0xe1a,word_val_3,0,0x800);
  func_0x0000f7e2(0x1894,uRam00034b22,uRam00034b24,0x1d,5,0x827c);
  func_0x0000f7e2(0xf40,uRam00034b0a,uRam00034b0c,0x1d,5,0x8288);
  func_0x0000f7e2(0xf40,uRam00034b0e,uRam00034b10,0x1d,5,0x8294);
  func_0x0000f7e2(0xf40,uRam00034b12,uRam00034b14,0x1d,5,0x82a0);
  func_0x0000f7e2(0xf40,uRam00034b1a,uRam00034b1c,0x1d,5,0x82a1);
  func_0x0000f7e2(0xf40,uRam00034b16,uRam00034b18,0x1d,5,0x82a2);
  func_0x0000f7e2(0xf40,uRam00034b1e,uRam00034b20,0x1d,5,0x82a3);
  uRam00034af0 = 0;
  uRam00034aee = 0;
  uRam00034af2 = 0;
  uRam00034af4 = 0;
  uRam00034aea = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Configure standard ADV Combat Air Patrol (CAP) loadout (far export) (far at 8000:54f0)
 *
 * Configures standard long-range CAP interceptor loadout: 4x Skyflash semi-active radar homing missiles, 4x AIM-9L IR missiles, 2x 2250L tanks.
 *
 * @param void
 * @return void
 */

void adv_set_standard_cap_loadout(void)

{
  code *p_char_cursor_1;
  byte is_valid_2;
  int reg_bx_in;
  int saved_reg_bp;
  int coord_val_3;
  int saved_reg_si;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  
  coord_val_3 = saved_reg_bp + 1;
  uRam00034aec = 0;
  adv_reset_seeker_and_rail_status();
  p_char_cursor_1 = (code *)swi(0x3f);
  is_valid_2 = (*p_char_cursor_1)(uRam00034af8,coord_val_3);
  *(char *)(reg_bx_in + saved_reg_si) =
       *(char *)(reg_bx_in + saved_reg_si) + (is_valid_2 + (9 < (is_valid_2 & 0xf) | reg_af_in) * '\x06' & 0xf);
  adv_calc_total_missile_mass();
  adv_eval_foxhunter_radar_capacity();
  adv_calc_skyflash_illumination_envelope();
  adv_erase_pylon_selection_cursor();
  adv_hit_test_pylon_station();
  adv_draw_weapon_specs_text();
  adv_handle_weapon_listbox_events();
  adv_dialog_master_event_loop();
  adv_draw_aircraft_silhouette_layout();
  VSEG_27_far_25AE();
  adv_update_cockpit_acp_display();
  adv_open_loadout_dialog_window();
  adv_draw_weapon_thumbnail_icon();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Configure standard ADV Combat Air Patrol (CAP) loadout (near implementation) (near at 8000:54f1)
 *
 * Configures standard long-range CAP interceptor loadout: 4x Skyflash semi-active radar homing missiles, 4x AIM-9L IR missiles, 2x 2250L tanks.
 *
 * @param void
 * @return void
 */

void adv_set_standard_cap_loadout_near(void)

{
  code *p_char_cursor_1;
  byte is_valid_2;
  int reg_bx_in;
  int saved_reg_si;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  
  uRam00034aec = 0;
  adv_reset_seeker_and_rail_status();
  p_char_cursor_1 = (code *)swi(0x3f);
  is_valid_2 = (*p_char_cursor_1)(uRam00034af8);
  *(char *)(reg_bx_in + saved_reg_si) =
       *(char *)(reg_bx_in + saved_reg_si) + (is_valid_2 + (9 < (is_valid_2 & 0xf) | reg_af_in) * '\x06' & 0xf);
  adv_calc_total_missile_mass();
  adv_eval_foxhunter_radar_capacity();
  adv_calc_skyflash_illumination_envelope();
  adv_erase_pylon_selection_cursor();
  adv_hit_test_pylon_station();
  adv_draw_weapon_specs_text();
  adv_handle_weapon_listbox_events();
  adv_dialog_master_event_loop();
  adv_draw_aircraft_silhouette_layout();
  VSEG_27_far_25AE();
  adv_update_cockpit_acp_display();
  adv_open_loadout_dialog_window();
  adv_draw_weapon_thumbnail_icon();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Configure ADV Point Defence / Quick Reaction Alert (QRA) loadout (far export) (far at 8000:5564)
 *
 * Configures QRA intercept loadout: 4x Skyflash, 4x AIM-9L, clean wing without external tanks for maximum climb and acceleration.
 *
 * @param void
 * @return void
 */

void adv_set_qra_intercept_loadout(void)

{
  code *p_char_cursor_1;
  byte is_valid_2;
  int reg_bx_in;
  int saved_reg_bp;
  int coord_val_3;
  int saved_reg_si;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  
  coord_val_3 = saved_reg_bp + 1;
  uRam00034aec = 0;
  adv_reset_seeker_and_rail_status();
  p_char_cursor_1 = (code *)swi(0x3f);
  is_valid_2 = (*p_char_cursor_1)(uRam00034af8,coord_val_3);
  *(char *)(reg_bx_in + saved_reg_si) =
       *(char *)(reg_bx_in + saved_reg_si) + (is_valid_2 + (9 < (is_valid_2 & 0xf) | reg_af_in) * '\x06' & 0xf);
  adv_calc_total_missile_mass();
  adv_eval_foxhunter_radar_capacity();
  adv_calc_skyflash_illumination_envelope();
  adv_erase_pylon_selection_cursor();
  adv_hit_test_pylon_station();
  adv_draw_weapon_specs_text();
  adv_handle_weapon_listbox_events();
  adv_dialog_master_event_loop();
  adv_draw_aircraft_silhouette_layout();
  VSEG_27_far_25AE();
  adv_update_cockpit_acp_display();
  if (cRam00033a1a != '\0') {
    adv_update_dialog_weight_cg_gauges();
  }
  adv_open_loadout_dialog_window();
  adv_draw_weapon_thumbnail_icon();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Configure ADV Point Defence / Quick Reaction Alert (QRA) loadout (near implementation) (near at 8000:5565)
 *
 * Configures QRA intercept loadout: 4x Skyflash, 4x AIM-9L, clean wing without external tanks for maximum climb and acceleration.
 *
 * @param void
 * @return void
 */

void adv_set_qra_intercept_loadout_near(void)

{
  code *p_char_cursor_1;
  byte is_valid_2;
  int reg_bx_in;
  int saved_reg_si;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  
  uRam00034aec = 0;
  adv_reset_seeker_and_rail_status();
  p_char_cursor_1 = (code *)swi(0x3f);
  is_valid_2 = (*p_char_cursor_1)(uRam00034af8);
  *(char *)(reg_bx_in + saved_reg_si) =
       *(char *)(reg_bx_in + saved_reg_si) + (is_valid_2 + (9 < (is_valid_2 & 0xf) | reg_af_in) * '\x06' & 0xf);
  adv_calc_total_missile_mass();
  adv_eval_foxhunter_radar_capacity();
  adv_calc_skyflash_illumination_envelope();
  adv_erase_pylon_selection_cursor();
  adv_hit_test_pylon_station();
  adv_draw_weapon_specs_text();
  adv_handle_weapon_listbox_events();
  adv_dialog_master_event_loop();
  adv_draw_aircraft_silhouette_layout();
  VSEG_27_far_25AE();
  adv_update_cockpit_acp_display();
  if (cRam00033a1a != '\0') {
    adv_update_dialog_weight_cg_gauges();
  }
  adv_open_loadout_dialog_window();
  adv_draw_weapon_thumbnail_icon();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Configure ADV Extended Range / Ferry loadout (far export) (far at 8000:55ea)
 *
 * Configures long-distance ferry profile: 2x Skyflash, 2x AIM-9L self-defense, 2x 2250L drop tanks.
 *
 * @param void
 * @return void
 */

void adv_set_ferry_escort_loadout(void)

{
  code *p_char_cursor_1;
  byte is_valid_2;
  int reg_bx_in;
  int saved_reg_bp;
  int coord_val_3;
  int saved_reg_si;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  
  coord_val_3 = saved_reg_bp + 1;
  uRam00034aec = 0;
  adv_reset_seeker_and_rail_status();
  p_char_cursor_1 = (code *)swi(0x3f);
  is_valid_2 = (*p_char_cursor_1)(uRam00034af8,coord_val_3);
  *(char *)(reg_bx_in + saved_reg_si) =
       *(char *)(reg_bx_in + saved_reg_si) + (is_valid_2 + (9 < (is_valid_2 & 0xf) | reg_af_in) * '\x06' & 0xf);
  adv_calc_total_missile_mass();
  adv_eval_foxhunter_radar_capacity();
  adv_calc_skyflash_illumination_envelope();
  adv_erase_pylon_selection_cursor();
  adv_hit_test_pylon_station();
  adv_draw_weapon_specs_text();
  adv_handle_weapon_listbox_events();
  adv_dialog_master_event_loop();
  adv_draw_aircraft_silhouette_layout();
  VSEG_27_far_25AE();
  adv_update_cockpit_acp_display();
  adv_open_loadout_dialog_window();
  adv_draw_weapon_thumbnail_icon();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Configure ADV Extended Range / Ferry loadout (near implementation) (near at 8000:55eb)
 *
 * Configures long-distance ferry profile: 2x Skyflash, 2x AIM-9L self-defense, 2x 2250L drop tanks.
 *
 * @param void
 * @return void
 */

void adv_set_ferry_escort_loadout_near(void)

{
  code *p_char_cursor_1;
  byte is_valid_2;
  int reg_bx_in;
  int saved_reg_si;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  
  uRam00034aec = 0;
  adv_reset_seeker_and_rail_status();
  p_char_cursor_1 = (code *)swi(0x3f);
  is_valid_2 = (*p_char_cursor_1)(uRam00034af8);
  *(char *)(reg_bx_in + saved_reg_si) =
       *(char *)(reg_bx_in + saved_reg_si) + (is_valid_2 + (9 < (is_valid_2 & 0xf) | reg_af_in) * '\x06' & 0xf);
  adv_calc_total_missile_mass();
  adv_eval_foxhunter_radar_capacity();
  adv_calc_skyflash_illumination_envelope();
  adv_erase_pylon_selection_cursor();
  adv_hit_test_pylon_station();
  adv_draw_weapon_specs_text();
  adv_handle_weapon_listbox_events();
  adv_dialog_master_event_loop();
  adv_draw_aircraft_silhouette_layout();
  VSEG_27_far_25AE();
  adv_update_cockpit_acp_display();
  adv_open_loadout_dialog_window();
  adv_draw_weapon_thumbnail_icon();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Configure ADV Training / Inert loadout (far export) (far at 8000:565e)
 *
 * Mounts inert acquisition rounds (CATM-9L and drill Skyflash) for syllabus combat training flights.
 *
 * @param void
 * @return void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adv_set_training_inert_loadout(void)

{
  code *p_char_cursor_1;
  byte is_valid_2;
  int reg_bx_in;
  int saved_reg_si;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  
  uRam00034aec = 1;
  adv_reset_seeker_and_rail_status();
  p_char_cursor_1 = (code *)swi(0x3f);
  is_valid_2 = (*p_char_cursor_1)(uRam00034af8);
  *(char *)(reg_bx_in + saved_reg_si) =
       *(char *)(reg_bx_in + saved_reg_si) + (is_valid_2 + (9 < (is_valid_2 & 0xf) | reg_af_in) * '\x06' & 0xf);
  if (_CODE_15_far_0198 == 1) {
    adv_play_weapon_mount_sound();
    adv_format_cap_mission_summary();
  }
  else {
    adv_play_weapon_mount_sound();
    adv_format_cap_mission_summary();
  }
  adv_calc_total_missile_mass();
  adv_eval_foxhunter_radar_capacity();
  adv_calc_skyflash_illumination_envelope();
  adv_calc_sidewinder_seeker_envelope();
  adv_eval_cannon_ammunition();
  adv_erase_pylon_selection_cursor();
  adv_hit_test_pylon_station();
  adv_draw_weapon_specs_text();
  adv_handle_weapon_listbox_events();
  adv_dialog_master_event_loop();
  adv_draw_aircraft_silhouette_layout();
  VSEG_27_far_25AE();
  adv_update_cockpit_acp_display();
  adv_open_loadout_dialog_window();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Configure ADV Training / Inert loadout (near implementation) (near at 8000:565f)
 *
 * Mounts inert acquisition rounds (CATM-9L and drill Skyflash) for syllabus combat training flights.
 *
 * @param void
 * @return void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adv_set_training_inert_loadout_near(void)

{
  code *p_char_cursor_1;
  byte is_valid_2;
  int reg_bx_in;
  int saved_reg_si;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  
  uRam00034aec = 1;
  adv_reset_seeker_and_rail_status();
  p_char_cursor_1 = (code *)swi(0x3f);
  is_valid_2 = (*p_char_cursor_1)(uRam00034af8);
  *(char *)(reg_bx_in + saved_reg_si) =
       *(char *)(reg_bx_in + saved_reg_si) + (is_valid_2 + (9 < (is_valid_2 & 0xf) | reg_af_in) * '\x06' & 0xf);
  if (_CODE_15_far_0198 == 1) {
    adv_play_weapon_mount_sound();
    adv_format_cap_mission_summary();
  }
  else {
    adv_play_weapon_mount_sound();
    adv_format_cap_mission_summary();
  }
  adv_calc_total_missile_mass();
  adv_eval_foxhunter_radar_capacity();
  adv_calc_skyflash_illumination_envelope();
  adv_calc_sidewinder_seeker_envelope();
  adv_eval_cannon_ammunition();
  adv_erase_pylon_selection_cursor();
  adv_hit_test_pylon_station();
  adv_draw_weapon_specs_text();
  adv_handle_weapon_listbox_events();
  adv_dialog_master_event_loop();
  adv_draw_aircraft_silhouette_layout();
  VSEG_27_far_25AE();
  adv_update_cockpit_acp_display();
  adv_open_loadout_dialog_window();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate ADV weapons configuration against pylon compatibility matrix (far export) (far at 8000:570e)
 *
 * Checks attached stores against F.3 fuselage well and wing rail structural and electrical wiring constraints.
 *
 * @param void
 * @return void
 */

void adv_validate_pylon_compatibility(void)

{
  code *p_char_cursor_1;
  byte is_valid_2;
  int reg_bx_in;
  int saved_reg_si;
  int coord_val_3;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  
  uRam00034aec = 1;
  adv_reset_seeker_and_rail_status();
  p_char_cursor_1 = (code *)swi(0x3f);
  is_valid_2 = (*p_char_cursor_1)(uRam00034af8);
  *(char *)(reg_bx_in + saved_reg_si) =
       *(char *)(reg_bx_in + saved_reg_si) + (is_valid_2 + (9 < (is_valid_2 & 0xf) | reg_af_in) * '\x06' & 0xf);
  for (coord_val_3 = 0; coord_val_3 < iRam0002fe16 * 2 + *(int *)0xda8 * -6 + 6; coord_val_3 = coord_val_3 + 1) {
    adv_verify_airfield_munitions_stock();
  }
  adv_play_weapon_mount_sound();
  adv_format_cap_mission_summary();
  adv_calc_total_missile_mass();
  adv_eval_foxhunter_radar_capacity();
  adv_calc_skyflash_illumination_envelope();
  adv_calc_sidewinder_seeker_envelope();
  adv_eval_cannon_ammunition();
  adv_erase_pylon_selection_cursor();
  adv_hit_test_pylon_station();
  adv_draw_weapon_specs_text();
  adv_handle_weapon_listbox_events();
  adv_dialog_master_event_loop();
  adv_draw_aircraft_silhouette_layout();
  VSEG_27_far_25AE();
  adv_update_cockpit_acp_display();
  adv_open_loadout_dialog_window();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate ADV weapons configuration against pylon compatibility matrix (near implementation) (near at 8000:570f)
 *
 * Checks attached stores against F.3 fuselage well and wing rail structural and electrical wiring constraints.
 *
 * @param void
 * @return void
 */

void adv_validate_pylon_compatibility_near(void)

{
  code *p_char_cursor_1;
  byte is_valid_2;
  int reg_bx_in;
  int saved_reg_si;
  int coord_val_3;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  
  uRam00034aec = 1;
  adv_reset_seeker_and_rail_status();
  p_char_cursor_1 = (code *)swi(0x3f);
  is_valid_2 = (*p_char_cursor_1)(uRam00034af8);
  *(char *)(reg_bx_in + saved_reg_si) =
       *(char *)(reg_bx_in + saved_reg_si) + (is_valid_2 + (9 < (is_valid_2 & 0xf) | reg_af_in) * '\x06' & 0xf);
  for (coord_val_3 = 0; coord_val_3 < iRam0002fe16 * 2 + *(int *)0xda8 * -6 + 6; coord_val_3 = coord_val_3 + 1) {
    adv_verify_airfield_munitions_stock();
  }
  adv_play_weapon_mount_sound();
  adv_format_cap_mission_summary();
  adv_calc_total_missile_mass();
  adv_eval_foxhunter_radar_capacity();
  adv_calc_skyflash_illumination_envelope();
  adv_calc_sidewinder_seeker_envelope();
  adv_eval_cannon_ammunition();
  adv_erase_pylon_selection_cursor();
  adv_hit_test_pylon_station();
  adv_draw_weapon_specs_text();
  adv_handle_weapon_listbox_events();
  adv_dialog_master_event_loop();
  adv_draw_aircraft_silhouette_layout();
  VSEG_27_far_25AE();
  adv_update_cockpit_acp_display();
  adv_open_loadout_dialog_window();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Commit selected ADV loadout to mission flightplan (far export) (far at 8000:57d5)
 *
 * Writes selected air-to-air missile IDs and fuel tank quantities into active flightplan aircraft descriptor.
 *
 * @param void
 * @return void
 */

void adv_commit_loadout_to_flightplan(void)

{
  code *p_char_cursor_1;
  byte is_valid_2;
  int reg_bx_in;
  int saved_reg_bp;
  int coord_val_3;
  int saved_reg_si;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  
  coord_val_3 = saved_reg_bp + 1;
  uRam00034aec = 1;
  adv_reset_seeker_and_rail_status();
  p_char_cursor_1 = (code *)swi(0x3f);
  is_valid_2 = (*p_char_cursor_1)(uRam00034af8,coord_val_3);
  *(char *)(reg_bx_in + saved_reg_si) =
       *(char *)(reg_bx_in + saved_reg_si) + (is_valid_2 + (9 < (is_valid_2 & 0xf) | reg_af_in) * '\x06' & 0xf);
  adv_close_loadout_dialog_window();
  adv_calc_total_missile_mass();
  adv_open_loadout_dialog_window();
  adv_draw_weapon_thumbnail_icon();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Commit selected ADV loadout to mission flightplan (near implementation) (near at 8000:57d6)
 *
 * Writes selected air-to-air missile IDs and fuel tank quantities into active flightplan aircraft descriptor.
 *
 * @param void
 * @return void
 */

void adv_commit_loadout_to_flightplan_near(void)

{
  code *p_char_cursor_1;
  byte is_valid_2;
  int reg_bx_in;
  int saved_reg_si;
  undefined2 saved_reg_ds;
  byte reg_af_in;
  
  uRam00034aec = 1;
  adv_reset_seeker_and_rail_status();
  p_char_cursor_1 = (code *)swi(0x3f);
  is_valid_2 = (*p_char_cursor_1)(uRam00034af8);
  *(char *)(reg_bx_in + saved_reg_si) =
       *(char *)(reg_bx_in + saved_reg_si) + (is_valid_2 + (9 < (is_valid_2 & 0xf) | reg_af_in) * '\x06' & 0xf);
  adv_close_loadout_dialog_window();
  adv_calc_total_missile_mass();
  adv_open_loadout_dialog_window();
  adv_draw_weapon_thumbnail_icon();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate total ADV missile payload mass (far export) (far at 8000:5824)
 *
 * Sums weight of all loaded Skyflash, AIM-9L missiles, and launcher rails.
 *
 * @param void
 * @return void
 */

void adv_calc_total_missile_mass(void)

{
  int coord_val_1;
  uint word_val_2;
  bool is_valid_3;
  
  uRam000342b0 = uRam00035352 + 18000;
  iRam000342b2 = ((int)uRam00035352 >> 0xf) + (uint)(0xb9af < uRam00035352);
  coord_val_1 = func_0x00018ce4();
  word_val_2 = coord_val_1 % 0x3c;
  is_valid_3 = CARRY2(uRam000342b0,word_val_2 + 0x3c);
  uRam000342b0 = uRam000342b0 + word_val_2 + 0x3c;
  iRam000342b2 = iRam000342b2 + ((int)word_val_2 >> 0xf) + (uint)(0xffc3 < word_val_2) + (uint)is_valid_3;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate total ADV missile payload mass (near implementation) (near at 8000:5825)
 *
 * Sums weight of all loaded Skyflash, AIM-9L missiles, and launcher rails.
 *
 * @param void
 * @return void
 */

void adv_calc_total_missile_mass_near(void)

{
  int coord_val_1;
  uint word_val_2;
  bool is_valid_3;
  
  uRam000342b0 = uRam00035352 + 18000;
  iRam000342b2 = ((int)uRam00035352 >> 0xf) + (uint)(0xb9af < uRam00035352);
  coord_val_1 = func_0x00018ce4();
  word_val_2 = coord_val_1 % 0x3c;
  is_valid_3 = CARRY2(uRam000342b0,word_val_2 + 0x3c);
  uRam000342b0 = uRam000342b0 + word_val_2 + 0x3c;
  iRam000342b2 = iRam000342b2 + ((int)word_val_2 >> 0xf) + (uint)(0xffc3 < word_val_2) + (uint)is_valid_3;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate Foxhunter radar air-to-air track-while-scan (TWS) capacity (far export) (far at 8000:5878)
 *
 * Evaluates Foxhunter radar target channel allocation and computes multi-target track capacity based on active missile inventory.
 *
 * @param void
 * @return void
 */

void adv_eval_foxhunter_radar_capacity(void)

{
  int coord_val_1;
  undefined2 saved_reg_cs;
  undefined2 word_val_2;
  undefined2 word_val_3;
  undefined2 saved_reg_ds;
  bool is_valid_4;
  
  if (('\x01' < cRam00021878) && (cRam00021878 < '\x17')) {
    saved_reg_cs = 0xf40;
    func_0x0000f7e2();
    adv_close_loadout_dialog_window(0xf40,*(undefined2 *)(cRam00021878 * 4 + 0x7a6a),
                     *(undefined2 *)(cRam00021878 * 4 + 0x7a6c));
    if (cRam00021878 == '\x0e') {
      uRam000342d6 = 1;
    }
    uRam000342d8 = 1;
  }
  if (cRam00021878 == '\x0e') {
    word_val_2 = 0xf40;
    func_0x0000f7e2(saved_reg_cs,uRam00034afa,uRam00034afc,9,1,0);
    uRam00034aea = 1;
    uRam000342d8 = 1;
  }
  else {
    if ((bRam00021879 & 1) != 0) {
      adv_close_loadout_dialog_window(saved_reg_cs,0x82b7);
    }
    if ((bRam00021879 & 2) != 0) {
      adv_close_loadout_dialog_window(saved_reg_cs,0x82c4);
      is_valid_4 = 0xf1ef < uRam000342c8;
      uRam000342c8 = uRam000342c8 + 0xe10;
      iRam000342ca = iRam000342ca + (uint)is_valid_4;
    }
    if ((bRam00021879 & 4) != 0) {
      adv_close_loadout_dialog_window(saved_reg_cs,0x82d2);
      is_valid_4 = 0xe3df < uRam000342c8;
      uRam000342c8 = uRam000342c8 + 0x1c20;
      iRam000342ca = iRam000342ca + (uint)is_valid_4;
    }
    if ((bRam00021879 & 8) != 0) {
      adv_close_loadout_dialog_window(saved_reg_cs,0x82e4);
    }
    if ((bRam00021879 & 0x10) != 0) {
      adv_close_loadout_dialog_window(saved_reg_cs,0x82f7);
      is_valid_4 = 0xab9f < uRam000342b0;
      uRam000342b0 = uRam000342b0 + 0x5460;
      iRam000342b2 = iRam000342b2 + (uint)is_valid_4;
    }
    if ((bRam00021879 & 0x20) != 0) {
      adv_close_loadout_dialog_window(saved_reg_cs,0x8306);
      uRam00034aee = 1;
      uRam000342d8 = 1;
    }
    if ((bRam00021879 & 0x40) == 0) {
      if ((*(int *)0xd750 == 2) || (word_val_2 = saved_reg_cs, *(int *)0xd750 == 1)) {
        word_val_2 = 0xf40;
        func_0x0000f7e2(saved_reg_cs,uRam00034afa,uRam00034afc,9,1,0);
      }
      uRam00034aea = 1;
    }
    else {
      word_val_2 = 0xf40;
      func_0x0000f7e2(saved_reg_cs,uRam00034afa,uRam00034afc,9,1,0);
      uRam00034aea = 0;
    }
  }
  word_val_3 = word_val_2;
  if (bRam00021882 != 0) {
    word_val_3 = 0x18ce;
    coord_val_1 = func_0x00018ce4(word_val_2);
    if (coord_val_1 % 100 < (int)((uint)bRam00021882 * 0x21 + 1)) {
      word_val_3 = 0x18ce;
      coord_val_1 = func_0x00018ce4(0x18ce);
      if (coord_val_1 % 100 < (int)((uint)bRam00021882 * 0x21 + 1)) {
        uRam00034af0 = 1;
        uRam000342d8 = 1;
      }
      else {
        uRam00034af4 = 1;
        uRam000342d8 = 1;
      }
    }
  }
  if (iRam0002fdc0 != 0) {
    func_0x0000f7e2(word_val_3,uRam00034afa,uRam00034afc,9,1,0);
    uRam00034aea = 0;
    uRam000342d8 = 1;
    uRam00034af0 = 0;
    uRam00034aee = 0;
    uRam00034af2 = 0;
    uRam00034af4 = 0;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate Foxhunter radar air-to-air track-while-scan (TWS) capacity (near implementation) (near at 8000:5879)
 *
 * Evaluates Foxhunter radar target channel allocation and computes multi-target track capacity based on active missile inventory.
 *
 * @param void
 * @return void
 */

void adv_eval_foxhunter_radar_capacity_near(void)

{
  int coord_val_1;
  undefined2 saved_reg_cs;
  undefined2 word_val_2;
  undefined2 word_val_3;
  undefined2 saved_reg_ds;
  bool is_valid_4;
  
  if (('\x01' < cRam00021878) && (cRam00021878 < '\x17')) {
    saved_reg_cs = 0xf40;
    func_0x0000f7e2();
    adv_close_loadout_dialog_window(0xf40,*(undefined2 *)(cRam00021878 * 4 + 0x7a6a),
                     *(undefined2 *)(cRam00021878 * 4 + 0x7a6c));
    if (cRam00021878 == '\x0e') {
      uRam000342d6 = 1;
    }
    uRam000342d8 = 1;
  }
  if (cRam00021878 == '\x0e') {
    word_val_2 = 0xf40;
    func_0x0000f7e2(saved_reg_cs,uRam00034afa,uRam00034afc,9,1,0);
    uRam00034aea = 1;
    uRam000342d8 = 1;
  }
  else {
    if ((bRam00021879 & 1) != 0) {
      adv_close_loadout_dialog_window(saved_reg_cs,0x82b7);
    }
    if ((bRam00021879 & 2) != 0) {
      adv_close_loadout_dialog_window(saved_reg_cs,0x82c4);
      is_valid_4 = 0xf1ef < uRam000342c8;
      uRam000342c8 = uRam000342c8 + 0xe10;
      iRam000342ca = iRam000342ca + (uint)is_valid_4;
    }
    if ((bRam00021879 & 4) != 0) {
      adv_close_loadout_dialog_window(saved_reg_cs,0x82d2);
      is_valid_4 = 0xe3df < uRam000342c8;
      uRam000342c8 = uRam000342c8 + 0x1c20;
      iRam000342ca = iRam000342ca + (uint)is_valid_4;
    }
    if ((bRam00021879 & 8) != 0) {
      adv_close_loadout_dialog_window(saved_reg_cs,0x82e4);
    }
    if ((bRam00021879 & 0x10) != 0) {
      adv_close_loadout_dialog_window(saved_reg_cs,0x82f7);
      is_valid_4 = 0xab9f < uRam000342b0;
      uRam000342b0 = uRam000342b0 + 0x5460;
      iRam000342b2 = iRam000342b2 + (uint)is_valid_4;
    }
    if ((bRam00021879 & 0x20) != 0) {
      adv_close_loadout_dialog_window(saved_reg_cs,0x8306);
      uRam00034aee = 1;
      uRam000342d8 = 1;
    }
    if ((bRam00021879 & 0x40) == 0) {
      if ((*(int *)0xd750 == 2) || (word_val_2 = saved_reg_cs, *(int *)0xd750 == 1)) {
        word_val_2 = 0xf40;
        func_0x0000f7e2(saved_reg_cs,uRam00034afa,uRam00034afc,9,1,0);
      }
      uRam00034aea = 1;
    }
    else {
      word_val_2 = 0xf40;
      func_0x0000f7e2(saved_reg_cs,uRam00034afa,uRam00034afc,9,1,0);
      uRam00034aea = 0;
    }
  }
  word_val_3 = word_val_2;
  if (bRam00021882 != 0) {
    word_val_3 = 0x18ce;
    coord_val_1 = func_0x00018ce4(word_val_2);
    if (coord_val_1 % 100 < (int)((uint)bRam00021882 * 0x21 + 1)) {
      word_val_3 = 0x18ce;
      coord_val_1 = func_0x00018ce4(0x18ce);
      if (coord_val_1 % 100 < (int)((uint)bRam00021882 * 0x21 + 1)) {
        uRam00034af0 = 1;
        uRam000342d8 = 1;
      }
      else {
        uRam00034af4 = 1;
        uRam000342d8 = 1;
      }
    }
  }
  if (iRam0002fdc0 != 0) {
    func_0x0000f7e2(word_val_3,uRam00034afa,uRam00034afc,9,1,0);
    uRam00034aea = 0;
    uRam000342d8 = 1;
    uRam00034af0 = 0;
    uRam00034aee = 0;
    uRam00034af2 = 0;
    uRam00034af4 = 0;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate Skyflash radar illumination envelope and Doppler lock (far export) (far at 8000:5b9c)
 *
 * Computes semi-active radar continuous wave (CW) seeker illumination geometry and Doppler frequency gating for fuselage Skyflash missiles.
 *
 * @param void
 * @return void
 */

void adv_calc_skyflash_illumination_envelope(void)

{
  bool is_valid_1;
  
  if ((uRam0002188a & 1) != 0) {
    adv_close_loadout_dialog_window();
  }
  if ((uRam0002188a & 2) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf1ef < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0xe10;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((uRam0002188a & 4) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf1ef < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0xe10;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((uRam0002188a & 0x10) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf1ef < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0xe10;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((uRam0002188a & 0x20) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((uRam0002188a & 0x40) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((uRam0002188a & 0x100) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf1ef < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0xe10;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((uRam0002188a & 0x200) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf1ef < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0xe10;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 1) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xfda7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 600;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 2) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xfda7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 600;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 4) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xfda7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 600;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 8) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf1ef < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0xe10;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 0x10) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 0x20) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 0x40) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 0x80) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf1ef < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0xe10;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188d & 1) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188d & 2) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188d & 4) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188d & 8) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188d & 0x10) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188d & 0x20) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188d & 0x40) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate Skyflash radar illumination envelope and Doppler lock (near implementation) (near at 8000:5b9d)
 *
 * Computes semi-active radar continuous wave (CW) seeker illumination geometry and Doppler frequency gating for fuselage Skyflash missiles.
 *
 * @param void
 * @return void
 */

void adv_calc_skyflash_illumination_envelope_near(void)

{
  bool is_valid_1;
  
  if ((uRam0002188a & 1) != 0) {
    adv_close_loadout_dialog_window();
  }
  if ((uRam0002188a & 2) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf1ef < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0xe10;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((uRam0002188a & 4) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf1ef < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0xe10;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((uRam0002188a & 0x10) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf1ef < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0xe10;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((uRam0002188a & 0x20) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((uRam0002188a & 0x40) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((uRam0002188a & 0x100) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf1ef < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0xe10;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((uRam0002188a & 0x200) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf1ef < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0xe10;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 1) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xfda7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 600;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 2) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xfda7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 600;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 4) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xfda7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 600;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 8) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf1ef < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0xe10;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 0x10) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 0x20) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 0x40) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188c & 0x80) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf1ef < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0xe10;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188d & 1) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188d & 2) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188d & 4) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188d & 8) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188d & 0x10) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188d & 0x20) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  if ((bRam0002188d & 0x40) != 0) {
    adv_close_loadout_dialog_window();
    is_valid_1 = 0xf8f7 < uRam000342c8;
    uRam000342c8 = uRam000342c8 + 0x708;
    iRam000342ca = iRam000342ca + (uint)is_valid_1;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate Sidewinder IR seeker acquisition cone and cooling endurance (far export) (far at 8000:5f86)
 *
 * Evaluates AIM-9L nitrogen/argon seeker cryo-cooling duration and off-boresight reticle acquisition angle.
 *
 * @param void
 * @return void
 */

void adv_calc_sidewinder_seeker_envelope(void)

{
  int coord_val_1;
  int coord_val_2;
  undefined2 saved_reg_ds;
  
  coord_val_1 = iRam00021a79;
  if (iRam00021a79 < 0) {
    coord_val_1 = 0;
  }
  if (0x1f < coord_val_1) {
    coord_val_1 = 0x1f;
  }
  coord_val_2 = iRam00021a7b;
  if (iRam00021a7b < 0) {
    coord_val_2 = 0;
  }
  if (0x1f < coord_val_2) {
    coord_val_2 = 0x1f;
  }
  if ((cRam00034af0 == '\0') &&
     ((*(byte *)((int)*(undefined4 *)0xdbc + coord_val_2 * 0x20 + coord_val_1) & 0x80) != 0)) {
    if (*(char *)(coord_val_2 * 0x20 + -0x47c8 + coord_val_1) < '\x04') {
      adv_close_loadout_dialog_window();
      coord_val_1 = func_0x00018ce4();
      if (0x32 < coord_val_1 % 100) {
        uRam00034aee = 1;
      }
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aee = 1;
      uRam00034af2 = 1;
    }
  }
  if (iRam0002fdc0 != 0) {
    uRam00034aee = 0;
    uRam00034af2 = 0;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate Sidewinder IR seeker acquisition cone and cooling endurance (near implementation) (near at 8000:5f87)
 *
 * Evaluates AIM-9L nitrogen/argon seeker cryo-cooling duration and off-boresight reticle acquisition angle.
 *
 * @param void
 * @return void
 */

void adv_calc_sidewinder_seeker_envelope_near(void)

{
  int coord_val_1;
  int coord_val_2;
  undefined2 saved_reg_ds;
  
  coord_val_1 = iRam00021a79;
  if (iRam00021a79 < 0) {
    coord_val_1 = 0;
  }
  if (0x1f < coord_val_1) {
    coord_val_1 = 0x1f;
  }
  coord_val_2 = iRam00021a7b;
  if (iRam00021a7b < 0) {
    coord_val_2 = 0;
  }
  if (0x1f < coord_val_2) {
    coord_val_2 = 0x1f;
  }
  if ((cRam00034af0 == '\0') &&
     ((*(byte *)((int)*(undefined4 *)0xdbc + coord_val_2 * 0x20 + coord_val_1) & 0x80) != 0)) {
    if (*(char *)(coord_val_2 * 0x20 + -0x47c8 + coord_val_1) < '\x04') {
      adv_close_loadout_dialog_window();
      coord_val_1 = func_0x00018ce4();
      if (0x32 < coord_val_1 % 100) {
        uRam00034aee = 1;
      }
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aee = 1;
      uRam00034af2 = 1;
    }
  }
  if (iRam0002fdc0 != 0) {
    uRam00034aee = 0;
    uRam00034af2 = 0;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate ADV gun armament and 27mm Mauser ammunition count (far export) (far at 8000:6071)
 *
 * Configures port-side 27mm IWKA Mauser BK-27 cannon and 180 rounds of high-explosive incendiary (HEI) ammunition.
 *
 * @param void
 * @return void
 */

void adv_eval_cannon_ammunition(void)

{
  int coord_val_1;
  int coord_val_2;
  bool is_valid_3;
  
  if ((((iRam000342d6 == 0) && (cRam00034af0 == '\0')) && (cRam00034af4 == '\0')) &&
     (cRam00034aee == '\0')) {
    coord_val_1 = iRam00021a79;
    if (iRam00021a79 < 0) {
      coord_val_1 = 0;
    }
    if (0x1f < coord_val_1) {
      coord_val_1 = 0x1f;
    }
    coord_val_2 = iRam00021a7b;
    if (iRam00021a7b < 0) {
      coord_val_2 = 0;
    }
    if (0x1f < coord_val_2) {
      coord_val_2 = 0x1f;
    }
    if ((*(int *)(iRam0001ff0e * 0x74 + 8) != coord_val_1) ||
       (*(int *)(iRam0001ff0e * 0x74 + 10) != coord_val_2)) {
      adv_close_loadout_dialog_window();
      is_valid_3 = 0xab9f < uRam000342b0;
      uRam000342b0 = uRam000342b0 + 0x5460;
      iRam000342b2 = iRam000342b2 + (uint)is_valid_3;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate ADV gun armament and 27mm Mauser ammunition count (near implementation) (near at 8000:6072)
 *
 * Configures port-side 27mm IWKA Mauser BK-27 cannon and 180 rounds of high-explosive incendiary (HEI) ammunition.
 *
 * @param void
 * @return void
 */

void adv_eval_cannon_ammunition_near(void)

{
  int coord_val_1;
  int coord_val_2;
  bool is_valid_3;
  
  if ((((iRam000342d6 == 0) && (cRam00034af0 == '\0')) && (cRam00034af4 == '\0')) &&
     (cRam00034aee == '\0')) {
    coord_val_1 = iRam00021a79;
    if (iRam00021a79 < 0) {
      coord_val_1 = 0;
    }
    if (0x1f < coord_val_1) {
      coord_val_1 = 0x1f;
    }
    coord_val_2 = iRam00021a7b;
    if (iRam00021a7b < 0) {
      coord_val_2 = 0;
    }
    if (0x1f < coord_val_2) {
      coord_val_2 = 0x1f;
    }
    if ((*(int *)(iRam0001ff0e * 0x74 + 8) != coord_val_1) ||
       (*(int *)(iRam0001ff0e * 0x74 + 10) != coord_val_2)) {
      adv_close_loadout_dialog_window();
      is_valid_3 = 0xab9f < uRam000342b0;
      uRam000342b0 = uRam000342b0 + 0x5460;
      iRam000342b2 = iRam000342b2 + (uint)is_valid_3;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update ADV cockpit armament control panel (ACP) status indicators (far export) (far at 8000:6133)
 *
 * Synchronizes cockpit missile ready lights, arming circuit interlocks, and master arm switch status.
 *
 * @param void
 * @return void
 */

void adv_update_cockpit_acp_display(void)

{
  code *p_char_cursor_1;
  uint word_val_2;
  int coord_val_3;
  int saved_reg_bp;
  int coord_val_4;
  undefined2 saved_reg_cs;
  undefined2 word_val_5;
  undefined2 saved_reg_ds;
  int stack_coord_70;
  byte *p_stack_byte_6e;
  undefined1 stack_word_buf_6a [4];
  undefined1 stack_word_buf_66 [100];
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  p_stack_byte_6e = (byte *)0x34b30826;
  coord_val_4 = 0;
  for (stack_coord_70 = 0; stack_coord_70 < 0x80; stack_coord_70 = stack_coord_70 + 1) {
    if (*p_stack_byte_6e != 0) {
      p_char_cursor_1 = (code *)swi(0x3f);
      coord_val_3 = (*p_char_cursor_1)(stack_word_buf_6a);
      if (coord_val_3 != 0) {
        if (*(int *)0xd750 < 4) {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
          word_val_2 = (uint)*p_stack_byte_6e;
        }
        else {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
          word_val_2 = -(uint)*p_stack_byte_6e;
        }
        saved_reg_cs = 0x1696;
        coord_val_4 = coord_val_4 + word_val_2;
        if (iRam00034ae2 < 0xe) {
          iRam00034ae2 = iRam00034ae2 + 1;
          saved_reg_cs = 0xf40;
          func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20,stack_word_buf_66);
        }
      }
    }
    p_stack_byte_6e = (byte *)CONCAT22(p_stack_byte_6e._2_2_,(byte *)p_stack_byte_6e + 1);
  }
  for (stack_coord_70 = 0; stack_coord_70 < 0x80; stack_coord_70 = stack_coord_70 + 1) {
    word_val_5 = saved_reg_cs;
    if (*p_stack_byte_6e != 0) {
      p_char_cursor_1 = (code *)swi(0x3f);
      coord_val_3 = (*p_char_cursor_1)(stack_word_buf_6a);
      if (coord_val_3 != 0) {
        word_val_5 = 0x1696;
        flightplan_2afe(saved_reg_cs,stack_word_buf_66);
        if (iRam00034ae2 < 0xe) {
          iRam00034ae2 = iRam00034ae2 + 1;
          word_val_5 = 0xf40;
          func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20,stack_word_buf_66);
        }
        coord_val_4 = coord_val_4 + (uint)*p_stack_byte_6e;
      }
    }
    p_stack_byte_6e = (byte *)CONCAT22(p_stack_byte_6e._2_2_,(byte *)p_stack_byte_6e + 1);
    saved_reg_cs = word_val_5;
  }
  for (stack_coord_70 = 0; stack_coord_70 < 0x40; stack_coord_70 = stack_coord_70 + 1) {
    if (*p_stack_byte_6e != 0) {
      if (*(int *)0xd750 < 4) {
        if (*(int *)0xda8 == 0) {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
        }
        else {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
        }
        word_val_2 = (uint)*p_stack_byte_6e;
      }
      else {
        if (*(int *)0xda8 == 0) {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
        }
        else {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
        }
        word_val_2 = -(uint)*p_stack_byte_6e;
      }
      saved_reg_cs = 0x1696;
      coord_val_4 = coord_val_4 + word_val_2;
      if (iRam00034ae2 < 0xe) {
        iRam00034ae2 = iRam00034ae2 + 1;
        saved_reg_cs = 0xf40;
        func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20,stack_word_buf_66);
      }
    }
    p_stack_byte_6e = (byte *)CONCAT22(p_stack_byte_6e._2_2_,(byte *)p_stack_byte_6e + 1);
  }
  for (stack_coord_70 = 0; stack_coord_70 < 0x40; stack_coord_70 = stack_coord_70 + 1) {
    if (*p_stack_byte_6e != 0) {
      if (*(int *)0xda8 == 0) {
        flightplan_2afe(saved_reg_cs,stack_word_buf_66);
      }
      else {
        flightplan_2afe(saved_reg_cs,stack_word_buf_66);
      }
      saved_reg_cs = 0x1696;
      if (iRam00034ae2 < 0xe) {
        iRam00034ae2 = iRam00034ae2 + 1;
        saved_reg_cs = 0xf40;
        func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20,stack_word_buf_66);
      }
      coord_val_4 = coord_val_4 + (uint)*p_stack_byte_6e;
    }
    p_stack_byte_6e = (byte *)CONCAT22(p_stack_byte_6e._2_2_,(byte *)p_stack_byte_6e + 1);
  }
  if ((iRam00035174 + iRam00035176 != 0) && (iRam00034ae2 < 0xd)) {
    iRam00034ae2 = iRam00034ae2 + 2;
    flightplan_2afe(saved_reg_cs,stack_word_buf_66);
    saved_reg_cs = 0xf40;
    func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20,stack_word_buf_66);
    if (0x4b < iRam00035178) {
      flightplan_2afe(0xf40,stack_word_buf_66);
      saved_reg_cs = 0xf40;
      func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20,stack_word_buf_66);
    }
  }
  if (coord_val_4 < 0) {
    adv_close_loadout_dialog_window(saved_reg_cs,0x85d7);
    adv_close_loadout_dialog_window(saved_reg_cs,0x85f4);
    adv_close_loadout_dialog_window(saved_reg_cs,0x860b);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update ADV cockpit armament control panel (ACP) status indicators (near implementation) (near at 8000:6134)
 *
 * Synchronizes cockpit missile ready lights, arming circuit interlocks, and master arm switch status.
 *
 * @param void
 * @return void
 */

void adv_update_cockpit_acp_display_near(void)

{
  code *p_char_cursor_1;
  uint word_val_2;
  int coord_val_3;
  int coord_val_4;
  undefined2 saved_reg_cs;
  undefined2 word_val_5;
  undefined2 saved_reg_ds;
  int stack_coord_70;
  byte *p_stack_byte_6e;
  undefined1 stack_word_buf_6a [4];
  undefined1 stack_word_buf_66 [100];
  
  p_stack_byte_6e = (byte *)0x34b30826;
  coord_val_4 = 0;
  for (stack_coord_70 = 0; stack_coord_70 < 0x80; stack_coord_70 = stack_coord_70 + 1) {
    if (*p_stack_byte_6e != 0) {
      p_char_cursor_1 = (code *)swi(0x3f);
      coord_val_3 = (*p_char_cursor_1)(stack_word_buf_6a);
      if (coord_val_3 != 0) {
        if (*(int *)0xd750 < 4) {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
          word_val_2 = (uint)*p_stack_byte_6e;
        }
        else {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
          word_val_2 = -(uint)*p_stack_byte_6e;
        }
        saved_reg_cs = 0x1696;
        coord_val_4 = coord_val_4 + word_val_2;
        if (iRam00034ae2 < 0xe) {
          iRam00034ae2 = iRam00034ae2 + 1;
          saved_reg_cs = 0xf40;
          func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20,stack_word_buf_66);
        }
      }
    }
    p_stack_byte_6e = (byte *)CONCAT22(p_stack_byte_6e._2_2_,(byte *)p_stack_byte_6e + 1);
  }
  for (stack_coord_70 = 0; stack_coord_70 < 0x80; stack_coord_70 = stack_coord_70 + 1) {
    word_val_5 = saved_reg_cs;
    if (*p_stack_byte_6e != 0) {
      p_char_cursor_1 = (code *)swi(0x3f);
      coord_val_3 = (*p_char_cursor_1)(stack_word_buf_6a);
      if (coord_val_3 != 0) {
        word_val_5 = 0x1696;
        flightplan_2afe(saved_reg_cs,stack_word_buf_66);
        if (iRam00034ae2 < 0xe) {
          iRam00034ae2 = iRam00034ae2 + 1;
          word_val_5 = 0xf40;
          func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20,stack_word_buf_66);
        }
        coord_val_4 = coord_val_4 + (uint)*p_stack_byte_6e;
      }
    }
    p_stack_byte_6e = (byte *)CONCAT22(p_stack_byte_6e._2_2_,(byte *)p_stack_byte_6e + 1);
    saved_reg_cs = word_val_5;
  }
  for (stack_coord_70 = 0; stack_coord_70 < 0x40; stack_coord_70 = stack_coord_70 + 1) {
    if (*p_stack_byte_6e != 0) {
      if (*(int *)0xd750 < 4) {
        if (*(int *)0xda8 == 0) {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
        }
        else {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
        }
        word_val_2 = (uint)*p_stack_byte_6e;
      }
      else {
        if (*(int *)0xda8 == 0) {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
        }
        else {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
        }
        word_val_2 = -(uint)*p_stack_byte_6e;
      }
      saved_reg_cs = 0x1696;
      coord_val_4 = coord_val_4 + word_val_2;
      if (iRam00034ae2 < 0xe) {
        iRam00034ae2 = iRam00034ae2 + 1;
        saved_reg_cs = 0xf40;
        func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20,stack_word_buf_66);
      }
    }
    p_stack_byte_6e = (byte *)CONCAT22(p_stack_byte_6e._2_2_,(byte *)p_stack_byte_6e + 1);
  }
  for (stack_coord_70 = 0; stack_coord_70 < 0x40; stack_coord_70 = stack_coord_70 + 1) {
    if (*p_stack_byte_6e != 0) {
      if (*(int *)0xda8 == 0) {
        flightplan_2afe(saved_reg_cs,stack_word_buf_66);
      }
      else {
        flightplan_2afe(saved_reg_cs,stack_word_buf_66);
      }
      saved_reg_cs = 0x1696;
      if (iRam00034ae2 < 0xe) {
        iRam00034ae2 = iRam00034ae2 + 1;
        saved_reg_cs = 0xf40;
        func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20,stack_word_buf_66);
      }
      coord_val_4 = coord_val_4 + (uint)*p_stack_byte_6e;
    }
    p_stack_byte_6e = (byte *)CONCAT22(p_stack_byte_6e._2_2_,(byte *)p_stack_byte_6e + 1);
  }
  if ((iRam00035174 + iRam00035176 != 0) && (iRam00034ae2 < 0xd)) {
    iRam00034ae2 = iRam00034ae2 + 2;
    flightplan_2afe(saved_reg_cs,stack_word_buf_66);
    saved_reg_cs = 0xf40;
    func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20,stack_word_buf_66);
    if (0x4b < iRam00035178) {
      flightplan_2afe(0xf40,stack_word_buf_66);
      saved_reg_cs = 0xf40;
      func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20,stack_word_buf_66);
    }
  }
  if (coord_val_4 < 0) {
    adv_close_loadout_dialog_window(saved_reg_cs,0x85d7);
    adv_close_loadout_dialog_window(saved_reg_cs,0x85f4);
    adv_close_loadout_dialog_window(saved_reg_cs,0x860b);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render ADV 2D top-down aircraft silhouette and pylon hardpoints (far export) (far at 8000:660f)
 *
 * Draws Tornado F.3 interceptor planform graphic, fuselage well indicators, wing pylon markers, and status colors.
 *
 * @param void
 * @return void
 */

void adv_draw_aircraft_silhouette_layout(void)

{
  char *p_char_cursor_1;
  int *p_int_val_2;
  byte is_valid_3;
  int coord_val_4;
  code *p_char_cursor_5;
  char char_code_6;
  int coord_val_7;
  int *p_int_val_8;
  int saved_reg_di;
  undefined2 word_val_9;
  undefined2 saved_reg_ss;
  int *saved_reg_ds;
  bool is_valid_10;
  long long_accum_11;
  
  long_accum_11 = func_0x00015f34();
  p_int_val_8 = (int *)&stack_ptr_fffe;
  if (long_accum_11 == 0) {
    p_char_cursor_5 = (code *)swi(0x3f);
    char_code_6 = (*p_char_cursor_5)(0x8630);
    p_char_cursor_1 = (char *)((int)saved_reg_ds + saved_reg_di + 0x6c4);
    *p_char_cursor_1 = *p_char_cursor_1 + char_code_6;
    p_int_val_8 = saved_reg_ds;
  }
  func_0x0001898e(0x15e7,p_int_val_8[-0x44],p_int_val_8[-0x43],0);
  long_accum_11 = func_0x00015f34(0x1896,0x8651);
  p_int_val_8[-0x41] = (int)((ulong)long_accum_11 >> 0x10);
  p_int_val_8[-0x42] = (int)long_accum_11;
  if (long_accum_11 == 0) {
    p_char_cursor_5 = (code *)swi(0x3f);
    char_code_6 = (*p_char_cursor_5)(0x8669);
    p_int_val_8 = (int *)*p_int_val_8;
    p_char_cursor_1 = (char *)((int)p_int_val_8 + saved_reg_di + 0x6c4);
    *p_char_cursor_1 = *p_char_cursor_1 + char_code_6;
  }
  word_val_9 = 0x1896;
  func_0x0001898e(0x15e7,p_int_val_8[-0x42],p_int_val_8[-0x41],0);
  p_int_val_8[-0x3e] = 0;
  while (p_int_val_8[-0x3e] < 0x20) {
    p_int_val_8[-0x3f] = 0;
    while (p_int_val_8[-0x3f] < 0x20) {
      is_valid_3 = *(byte *)(p_int_val_8[-0x3e] * 0x20 + p_int_val_8[-0x3f] + 0x4b70);
      if (is_valid_3 != 0) {
        p_int_val_8[-0x3d] = (uint)is_valid_3;
        coord_val_4 = *(int *)((uint)is_valid_3 * 2 + -0x4d1e);
        p_int_val_8[-0x3b] = 0;
        p_int_val_8[-0x3c] = coord_val_4;
        func_0x000166d9(word_val_9,p_int_val_8[-0x44],p_int_val_8[-0x43],coord_val_4,0);
        word_val_9 = 0x1663;
        func_0x000166d9(0x1663,p_int_val_8[-0x42],p_int_val_8[-0x41],p_int_val_8[-0x3c],p_int_val_8[-0x3b]);
        while( true ) {
          func_0x000163ba(word_val_9,p_int_val_8 + -0x3a);
          word_val_9 = 0x1625;
          func_0x000163ba(0x1625,p_int_val_8 + -0x36);
          if (((char)p_int_val_8[-0x3a] == -1) || ((char)p_int_val_8[-0x36] == -1)) break;
          char_code_6 = (char)p_int_val_8[-0x3a];
          if (char_code_6 != (char)p_int_val_8[-0x36]) {
            if (*(int *)0xda8 == 0) {
              char_code_6 = (char)p_int_val_8[-0x3a];
              if (char_code_6 == '\x18') {
                is_valid_10 = 0xfffe < uRam000342b8;
                uRam000342b8 = uRam000342b8 + 1;
                iRam000342ba = iRam000342ba + (uint)is_valid_10;
              }
              else if (char_code_6 == '\x13') {
                is_valid_10 = 0xfffe < uRam000342b4;
                uRam000342b4 = uRam000342b4 + 1;
                iRam000342b6 = iRam000342b6 + (uint)is_valid_10;
              }
              else if (char_code_6 == '!') {
                is_valid_10 = 0xfffe < uRam000342bc;
                uRam000342bc = uRam000342bc + 1;
                iRam000342be = iRam000342be + (uint)is_valid_10;
              }
            }
            else if (char_code_6 == '\x15') {
              is_valid_10 = 0xfffe < uRam000342b8;
              uRam000342b8 = uRam000342b8 + 1;
              iRam000342ba = iRam000342ba + (uint)is_valid_10;
            }
            else if (char_code_6 == '\x1a') {
              is_valid_10 = 0xfffe < uRam000342b4;
              uRam000342b4 = uRam000342b4 + 1;
              iRam000342b6 = iRam000342b6 + (uint)is_valid_10;
            }
            else if (char_code_6 == '\x10') {
              is_valid_10 = 0xfffe < uRam000342bc;
              uRam000342bc = uRam000342bc + 1;
              iRam000342be = iRam000342be + (uint)is_valid_10;
            }
            if ((*(byte *)((int)*(undefined4 *)0xdbc + p_int_val_8[-0x3e] * 0x20 + p_int_val_8[-0x3f]) & 0x80)
                == 0) {
              p_int_val_2 = (int *)((char)p_int_val_8[-0x3a] * 2 + -0x4f6);
              *p_int_val_2 = *p_int_val_2 + 1;
            }
            else {
              p_int_val_2 = (int *)((char)p_int_val_8[-0x3a] * 2 + -0x2f6);
              *p_int_val_2 = *p_int_val_2 + 1;
            }
          }
        }
        if ((char)p_int_val_8[-0x3a] != (char)p_int_val_8[-0x36]) {
          p_char_cursor_5 = (code *)swi(0x3f);
          char_code_6 = (*p_char_cursor_5)(0x8689);
          p_int_val_8 = (int *)*p_int_val_8;
          p_char_cursor_1 = (char *)((int)p_int_val_8 + saved_reg_di + 0x6c4);
          *p_char_cursor_1 = *p_char_cursor_1 + char_code_6;
        }
      }
      p_int_val_8[-0x3f] = p_int_val_8[-0x3f] + 1;
    }
    p_int_val_8[-0x3e] = p_int_val_8[-0x3e] + 1;
  }
  func_0x00015e76(word_val_9,p_int_val_8[-0x44]);
  word_val_9 = 0x15e7;
  func_0x00015e76(0x15e7,p_int_val_8[-0x42]);
  p_int_val_8[-0x40] = 0;
  while (p_int_val_8[-0x40] < 0x40) {
    if (0 < (int)(*(int *)(p_int_val_8[-0x40] * 2 + -0x2f6) - (uint)*(byte *)(p_int_val_8[-0x40] + 0x966))) {
      if (*(int *)0xda8 == 0) {
        flightplan_2afe(word_val_9,p_int_val_8 + -0x32);
      }
      else {
        flightplan_2afe(word_val_9,p_int_val_8 + -0x32);
      }
      word_val_9 = 0x1696;
      if (iRam00034ae6 < 0xc) {
        iRam00034ae6 = iRam00034ae6 + 1;
        word_val_9 = 0xf40;
        func_0x0000f7e2(0x1696,uRam00034b1a,uRam00034b1c,0x20,p_int_val_8 + -0x32);
      }
    }
    p_int_val_8[-0x40] = p_int_val_8[-0x40] + 1;
  }
  p_int_val_8[-0x40] = 0;
  while (p_int_val_8[-0x40] < 0x40) {
    if (0 < (int)(*(int *)(p_int_val_8[-0x40] * 2 + -0x4f6) - (uint)*(byte *)(p_int_val_8[-0x40] + 0x926))) {
      if (*(int *)0xda8 == 0) {
        flightplan_2afe(word_val_9,p_int_val_8 + -0x32);
      }
      else {
        flightplan_2afe(word_val_9,p_int_val_8 + -0x32);
      }
      word_val_9 = 0x1696;
      if (iRam00034ae8 < 0xe) {
        iRam00034ae8 = iRam00034ae8 + 1;
        word_val_9 = 0xf40;
        func_0x0000f7e2(0x1696,uRam00034b16,uRam00034b18,0x20,p_int_val_8 + -0x32);
      }
    }
    p_int_val_8[-0x40] = p_int_val_8[-0x40] + 1;
  }
  if (iRam000302b8 == 0) {
    p_char_cursor_5 = (code *)swi(0x3f);
    char_code_6 = (*p_char_cursor_5)(0x86c2);
    p_int_val_8 = (int *)*p_int_val_8;
    p_char_cursor_1 = (char *)((int)p_int_val_8 + saved_reg_di + 0x6c4);
    *p_char_cursor_1 = *p_char_cursor_1 + char_code_6;
  }
  else if (iRam000342be != 0 || uRam000342bc != 0) {
    ui_controls_0f78();
    ui_controls_101a();
    flightplan_2afe(0x180f,p_int_val_8 + -0x32);
    func_0x0000f7e2(0x1696,uRam00034b22,uRam00034b24,0x1d,5,p_int_val_8 + -0x32);
  }
  coord_val_4 = iRam000342b6;
  coord_val_7 = (int)uRam000302ba >> 0xf;
  if ((coord_val_7 <= iRam000342b6) && ((coord_val_7 < iRam000342b6 || (uRam000302ba < uRam000342b4)))) {
    uRam000342b4 = uRam000302ba;
    iRam000342b6 = coord_val_7;
  }
  if (uRam000302ba == 0) {
    p_char_cursor_5 = (code *)swi(0x3f);
    char_code_6 = (*p_char_cursor_5)(0x86e5);
    p_int_val_8 = (int *)*p_int_val_8;
    p_char_cursor_1 = (char *)((int)p_int_val_8 + coord_val_4 + 0x6c4);
    *p_char_cursor_1 = *p_char_cursor_1 + char_code_6;
  }
  else if (iRam000342b6 != 0 || uRam000342b4 != 0) {
    ui_controls_0f78();
    ui_controls_101a();
    flightplan_2afe(0x180f,p_int_val_8 + -0x32);
    func_0x0000f7e2(0x1696,uRam00034b0a,uRam00034b0c,0x1d,5,p_int_val_8 + -0x32);
  }
  coord_val_4 = iRam000342ba;
  coord_val_7 = (int)uRam000302bc >> 0xf;
  if ((coord_val_7 <= iRam000342ba) && ((coord_val_7 < iRam000342ba || (uRam000302bc < uRam000342b8)))) {
    uRam000342b8 = uRam000302bc;
    iRam000342ba = coord_val_7;
  }
  if (uRam000302bc == 0) {
    p_char_cursor_5 = (code *)swi(0x3f);
    char_code_6 = (*p_char_cursor_5)(0x8706);
    p_char_cursor_1 = (char *)(*p_int_val_8 + coord_val_4 + 0x6c4);
    *p_char_cursor_1 = *p_char_cursor_1 + char_code_6;
  }
  else if (iRam000342ba != 0 || uRam000342b8 != 0) {
    ui_controls_0f78();
    ui_controls_101a();
    flightplan_2afe(0x180f,p_int_val_8 + -0x32);
    func_0x0000f7e2(0x1696,uRam00034b0e,uRam00034b10,0x1d,5,p_int_val_8 + -0x32);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render ADV 2D top-down aircraft silhouette and pylon hardpoints (near implementation) (near at 8000:6610)
 *
 * Draws Tornado F.3 interceptor planform graphic, fuselage well indicators, wing pylon markers, and status colors.
 *
 * @param void
 * @return void
 */

void adv_draw_aircraft_silhouette_layout_near(void)

{
  char *p_char_cursor_1;
  int *p_int_val_2;
  byte is_valid_3;
  int coord_val_4;
  code *p_char_cursor_5;
  char char_code_6;
  int coord_val_7;
  int *p_int_val_8;
  int saved_reg_di;
  undefined2 word_val_9;
  undefined2 saved_reg_ss;
  int *saved_reg_ds;
  bool is_valid_10;
  long long_accum_11;
  
  long_accum_11 = func_0x00015f34();
  p_int_val_8 = (int *)&stack_ptr_fffe;
  if (long_accum_11 == 0) {
    p_char_cursor_5 = (code *)swi(0x3f);
    char_code_6 = (*p_char_cursor_5)(0x8630);
    p_char_cursor_1 = (char *)((int)saved_reg_ds + saved_reg_di + 0x6c4);
    *p_char_cursor_1 = *p_char_cursor_1 + char_code_6;
    p_int_val_8 = saved_reg_ds;
  }
  func_0x0001898e(0x15e7,p_int_val_8[-0x44],p_int_val_8[-0x43],0);
  long_accum_11 = func_0x00015f34(0x1896,0x8651);
  p_int_val_8[-0x41] = (int)((ulong)long_accum_11 >> 0x10);
  p_int_val_8[-0x42] = (int)long_accum_11;
  if (long_accum_11 == 0) {
    p_char_cursor_5 = (code *)swi(0x3f);
    char_code_6 = (*p_char_cursor_5)(0x8669);
    p_int_val_8 = (int *)*p_int_val_8;
    p_char_cursor_1 = (char *)((int)p_int_val_8 + saved_reg_di + 0x6c4);
    *p_char_cursor_1 = *p_char_cursor_1 + char_code_6;
  }
  word_val_9 = 0x1896;
  func_0x0001898e(0x15e7,p_int_val_8[-0x42],p_int_val_8[-0x41],0);
  p_int_val_8[-0x3e] = 0;
  while (p_int_val_8[-0x3e] < 0x20) {
    p_int_val_8[-0x3f] = 0;
    while (p_int_val_8[-0x3f] < 0x20) {
      is_valid_3 = *(byte *)(p_int_val_8[-0x3e] * 0x20 + p_int_val_8[-0x3f] + 0x4b70);
      if (is_valid_3 != 0) {
        p_int_val_8[-0x3d] = (uint)is_valid_3;
        coord_val_4 = *(int *)((uint)is_valid_3 * 2 + -0x4d1e);
        p_int_val_8[-0x3b] = 0;
        p_int_val_8[-0x3c] = coord_val_4;
        func_0x000166d9(word_val_9,p_int_val_8[-0x44],p_int_val_8[-0x43],coord_val_4,0);
        word_val_9 = 0x1663;
        func_0x000166d9(0x1663,p_int_val_8[-0x42],p_int_val_8[-0x41],p_int_val_8[-0x3c],p_int_val_8[-0x3b]);
        while( true ) {
          func_0x000163ba(word_val_9,p_int_val_8 + -0x3a);
          word_val_9 = 0x1625;
          func_0x000163ba(0x1625,p_int_val_8 + -0x36);
          if (((char)p_int_val_8[-0x3a] == -1) || ((char)p_int_val_8[-0x36] == -1)) break;
          char_code_6 = (char)p_int_val_8[-0x3a];
          if (char_code_6 != (char)p_int_val_8[-0x36]) {
            if (*(int *)0xda8 == 0) {
              char_code_6 = (char)p_int_val_8[-0x3a];
              if (char_code_6 == '\x18') {
                is_valid_10 = 0xfffe < uRam000342b8;
                uRam000342b8 = uRam000342b8 + 1;
                iRam000342ba = iRam000342ba + (uint)is_valid_10;
              }
              else if (char_code_6 == '\x13') {
                is_valid_10 = 0xfffe < uRam000342b4;
                uRam000342b4 = uRam000342b4 + 1;
                iRam000342b6 = iRam000342b6 + (uint)is_valid_10;
              }
              else if (char_code_6 == '!') {
                is_valid_10 = 0xfffe < uRam000342bc;
                uRam000342bc = uRam000342bc + 1;
                iRam000342be = iRam000342be + (uint)is_valid_10;
              }
            }
            else if (char_code_6 == '\x15') {
              is_valid_10 = 0xfffe < uRam000342b8;
              uRam000342b8 = uRam000342b8 + 1;
              iRam000342ba = iRam000342ba + (uint)is_valid_10;
            }
            else if (char_code_6 == '\x1a') {
              is_valid_10 = 0xfffe < uRam000342b4;
              uRam000342b4 = uRam000342b4 + 1;
              iRam000342b6 = iRam000342b6 + (uint)is_valid_10;
            }
            else if (char_code_6 == '\x10') {
              is_valid_10 = 0xfffe < uRam000342bc;
              uRam000342bc = uRam000342bc + 1;
              iRam000342be = iRam000342be + (uint)is_valid_10;
            }
            if ((*(byte *)((int)*(undefined4 *)0xdbc + p_int_val_8[-0x3e] * 0x20 + p_int_val_8[-0x3f]) & 0x80)
                == 0) {
              p_int_val_2 = (int *)((char)p_int_val_8[-0x3a] * 2 + -0x4f6);
              *p_int_val_2 = *p_int_val_2 + 1;
            }
            else {
              p_int_val_2 = (int *)((char)p_int_val_8[-0x3a] * 2 + -0x2f6);
              *p_int_val_2 = *p_int_val_2 + 1;
            }
          }
        }
        if ((char)p_int_val_8[-0x3a] != (char)p_int_val_8[-0x36]) {
          p_char_cursor_5 = (code *)swi(0x3f);
          char_code_6 = (*p_char_cursor_5)(0x8689);
          p_int_val_8 = (int *)*p_int_val_8;
          p_char_cursor_1 = (char *)((int)p_int_val_8 + saved_reg_di + 0x6c4);
          *p_char_cursor_1 = *p_char_cursor_1 + char_code_6;
        }
      }
      p_int_val_8[-0x3f] = p_int_val_8[-0x3f] + 1;
    }
    p_int_val_8[-0x3e] = p_int_val_8[-0x3e] + 1;
  }
  func_0x00015e76(word_val_9,p_int_val_8[-0x44]);
  word_val_9 = 0x15e7;
  func_0x00015e76(0x15e7,p_int_val_8[-0x42]);
  p_int_val_8[-0x40] = 0;
  while (p_int_val_8[-0x40] < 0x40) {
    if (0 < (int)(*(int *)(p_int_val_8[-0x40] * 2 + -0x2f6) - (uint)*(byte *)(p_int_val_8[-0x40] + 0x966))) {
      if (*(int *)0xda8 == 0) {
        flightplan_2afe(word_val_9,p_int_val_8 + -0x32);
      }
      else {
        flightplan_2afe(word_val_9,p_int_val_8 + -0x32);
      }
      word_val_9 = 0x1696;
      if (iRam00034ae6 < 0xc) {
        iRam00034ae6 = iRam00034ae6 + 1;
        word_val_9 = 0xf40;
        func_0x0000f7e2(0x1696,uRam00034b1a,uRam00034b1c,0x20,p_int_val_8 + -0x32);
      }
    }
    p_int_val_8[-0x40] = p_int_val_8[-0x40] + 1;
  }
  p_int_val_8[-0x40] = 0;
  while (p_int_val_8[-0x40] < 0x40) {
    if (0 < (int)(*(int *)(p_int_val_8[-0x40] * 2 + -0x4f6) - (uint)*(byte *)(p_int_val_8[-0x40] + 0x926))) {
      if (*(int *)0xda8 == 0) {
        flightplan_2afe(word_val_9,p_int_val_8 + -0x32);
      }
      else {
        flightplan_2afe(word_val_9,p_int_val_8 + -0x32);
      }
      word_val_9 = 0x1696;
      if (iRam00034ae8 < 0xe) {
        iRam00034ae8 = iRam00034ae8 + 1;
        word_val_9 = 0xf40;
        func_0x0000f7e2(0x1696,uRam00034b16,uRam00034b18,0x20,p_int_val_8 + -0x32);
      }
    }
    p_int_val_8[-0x40] = p_int_val_8[-0x40] + 1;
  }
  if (iRam000302b8 == 0) {
    p_char_cursor_5 = (code *)swi(0x3f);
    char_code_6 = (*p_char_cursor_5)(0x86c2);
    p_int_val_8 = (int *)*p_int_val_8;
    p_char_cursor_1 = (char *)((int)p_int_val_8 + saved_reg_di + 0x6c4);
    *p_char_cursor_1 = *p_char_cursor_1 + char_code_6;
  }
  else if (iRam000342be != 0 || uRam000342bc != 0) {
    ui_controls_0f78();
    ui_controls_101a();
    flightplan_2afe(0x180f,p_int_val_8 + -0x32);
    func_0x0000f7e2(0x1696,uRam00034b22,uRam00034b24,0x1d,5,p_int_val_8 + -0x32);
  }
  coord_val_4 = iRam000342b6;
  coord_val_7 = (int)uRam000302ba >> 0xf;
  if ((coord_val_7 <= iRam000342b6) && ((coord_val_7 < iRam000342b6 || (uRam000302ba < uRam000342b4)))) {
    uRam000342b4 = uRam000302ba;
    iRam000342b6 = coord_val_7;
  }
  if (uRam000302ba == 0) {
    p_char_cursor_5 = (code *)swi(0x3f);
    char_code_6 = (*p_char_cursor_5)(0x86e5);
    p_int_val_8 = (int *)*p_int_val_8;
    p_char_cursor_1 = (char *)((int)p_int_val_8 + coord_val_4 + 0x6c4);
    *p_char_cursor_1 = *p_char_cursor_1 + char_code_6;
  }
  else if (iRam000342b6 != 0 || uRam000342b4 != 0) {
    ui_controls_0f78();
    ui_controls_101a();
    flightplan_2afe(0x180f,p_int_val_8 + -0x32);
    func_0x0000f7e2(0x1696,uRam00034b0a,uRam00034b0c,0x1d,5,p_int_val_8 + -0x32);
  }
  coord_val_4 = iRam000342ba;
  coord_val_7 = (int)uRam000302bc >> 0xf;
  if ((coord_val_7 <= iRam000342ba) && ((coord_val_7 < iRam000342ba || (uRam000302bc < uRam000342b8)))) {
    uRam000342b8 = uRam000302bc;
    iRam000342ba = coord_val_7;
  }
  if (uRam000302bc == 0) {
    p_char_cursor_5 = (code *)swi(0x3f);
    char_code_6 = (*p_char_cursor_5)(0x8706);
    p_char_cursor_1 = (char *)(*p_int_val_8 + coord_val_4 + 0x6c4);
    *p_char_cursor_1 = *p_char_cursor_1 + char_code_6;
  }
  else if (iRam000342ba != 0 || uRam000342b8 != 0) {
    ui_controls_0f78();
    ui_controls_101a();
    flightplan_2afe(0x180f,p_int_val_8 + -0x32);
    func_0x0000f7e2(0x1696,uRam00034b0e,uRam00034b10,0x1d,5,p_int_val_8 + -0x32);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief ADV weapons loadout modal dialog master event loop (far export) (far at 8000:6d68)
 *
 * Core interactive dialog event loop: processes mouse selection of missile stations, dropdown menus, store replacement, and sound cues.
 *
 * @param caller_context Caller execution segment context
 * @param p_dialog_frame Far pointer to dialog frame bounds
 * @param dialog_flags Dialog event options and modality flags
 * @param p_event_data Far pointer to mouse/keyboard event packet
 * @return byte *
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0008b954) overlaps instruction at (ram,0x0008b951)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00084692) */
/* WARNING: Removing unreachable block (ram,0x0008b375) */
/* WARNING: Removing unreachable block (ram,0x00089621) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * adv_dialog_master_event_loop(undefined2 caller_context,undefined4 p_dialog_frame,int dialog_flags,undefined2 p_event_data,
                       undefined2 arg_param_5,undefined2 arg_param_6,undefined2 arg_param_7)

{
  char *p_char_cursor_1;
  byte *p_byte_val_2;
  int *p_int_val_3;
  uint *p_flags_val_4;
  uint word_val_5;
  code *p_char_cursor_6;
  undefined2 *p_flags_val_7;
  undefined1 word_val_8;
  undefined1 word_val_9;
  undefined1 word_val_10;
  undefined1 word_val_11;
  undefined1 word_val_12;
  undefined1 word_val_13;
  undefined1 word_val_14;
  undefined1 word_val_15;
  undefined1 word_val_16;
  undefined1 word_val_17;
  undefined1 word_val_18;
  undefined1 word_val_19;
  undefined1 word_val_20;
  undefined1 word_val_21;
  char char_code_22;
  byte is_valid_23;
  byte is_valid_24;
  undefined2 word_val_25;
  int coord_val_26;
  byte *p_byte_val_27;
  undefined1 word_val_32;
  int coord_val_28;
  int coord_val_29;
  undefined1 renamed_auVar30 [2];
  uint word_val_31;
  char char_code_33;
  int coord_val_34;
  int coord_val_35;
  undefined2 word_val_36;
  int reg_dx_ret;
  char char_code_37;
  int reg_dx_ret_00;
  int coord_val_38;
  char char_code_40;
  byte *p_byte_val_39;
  int *p_int_val_41;
  int saved_reg_bp;
  undefined2 *p_flags_val_42;
  undefined1 *p_flags_val_43;
  int *p_int_val_44;
  int coord_val_45;
  undefined2 *p_flags_val_46;
  undefined2 *p_flags_val_47;
  undefined2 *p_flags_val_48;
  undefined2 *p_flags_val_49;
  undefined2 *p_flags_val_50;
  undefined2 saved_reg_si;
  int coord_val_51;
  byte *p_byte_val_52;
  byte *saved_reg_di;
  byte *p_byte_val_53;
  int coord_val_54;
  undefined2 word_val_55;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  undefined1 word_val_56;
  byte reg_af_in;
  undefined1 word_val_57;
  bool is_valid_58;
  undefined4 word_val_59;
  byte temp_byte_buf_157c [4322];
  long temp_long_val_49a;
  int stack_coord_496;
  undefined1 stack_word_buf_484 [100];
  undefined1 stack_word_buf_420 [676];
  byte temp_byte_buf_17c [38];
  int stack_coord_156;
  byte *p_stack_byte_154;
  byte *p_stack_byte_152;
  undefined2 stack_word_150;
  int stack_coord_14e;
  int stack_coord_14c;
  int stack_coord_14a;
  undefined2 *p_stack_word_148;
  undefined2 stack_word_146;
  int stack_coord_144;
  byte *p_stack_byte_104;
  undefined2 stack_word_102;
  undefined2 stack_word_100;
  undefined2 stack_word_fe;
  int stack_coord_fc;
  int stack_coord_fa;
  int stack_coord_f8;
  undefined2 stack_word_f6;
  undefined2 stack_word_f4;
  undefined2 stack_word_f2;
  undefined1 *p_stack_word_f0;
  undefined1 stack_word_buf_dc [40];
  undefined2 stack_word_b4;
  undefined2 stack_word_b2;
  int stack_coord_b0;
  int stack_coord_ae;
  int stack_coord_ac;
  int stack_coord_aa;
  int stack_coord_a8;
  int stack_coord_a6;
  int stack_coord_a4;
  undefined2 stack_word_a2;
  undefined2 stack_word_a0;
  int stack_coord_9e;
  int stack_coord_9c;
  undefined2 stack_word_9a;
  int stack_coord_98;
  int stack_coord_96;
  int stack_coord_94;
  int stack_coord_92;
  int stack_coord_90;
  int stack_coord_8e;
  int stack_coord_8c;
  int stack_coord_8a;
  int stack_coord_88;
  int stack_coord_86;
  int stack_coord_84;
  undefined2 stack_word_82;
  undefined1 stack_word_7c;
  undefined1 stack_word_7b;
  undefined1 stack_word_7a;
  undefined2 stack_word_79;
  undefined1 stack_word_77;
  undefined2 stack_word_76;
  undefined2 stack_word_74;
  undefined2 stack_word_72;
  undefined2 stack_word_70;
  undefined2 stack_word_6e;
  undefined2 stack_word_6c;
  undefined1 stack_word_buf_6a [2];
  undefined2 stack_word_68;
  undefined2 stack_arg_0000ff9a;
  byte *stack_arg_0000ffa6;
  int stack_arg_0000ffa8;
  int stack_coord_56;
  int stack_coord_46;
  int stack_coord_42;
  undefined2 stack_word_3a;
  undefined2 stack_word_38;
  int stack_coord_36;
  int stack_coord_34;
  int stack_coord_14;
  int stack_coord_12;
  int stack_coord_10;
  byte *p_stack_byte_e;
  int stack_coord_c;
  byte *stack_arg_0000fffa;
  int stack_arg_0000fffc;
  
  p_flags_val_42 = (undefined2 *)(saved_reg_bp + 1);
  p_int_val_41 = (int *)&stack_ptr_fffe;
  p_flags_val_43 = &stack_ptr_fffe;
  p_int_val_44 = (int *)&stack_ptr_fffe;
  p_flags_val_46 = (undefined2 *)&stack_ptr_fffe;
  p_flags_val_47 = (undefined2 *)&stack_ptr_fffe;
  p_flags_val_48 = (undefined2 *)&stack_ptr_fffe;
  p_flags_val_50 = (undefined2 *)&stack_ptr_fffe;
  stack_word_68._0_1_ = (undefined1)saved_reg_si;
  stack_word_68._1_1_ = (undefined1)((uint)saved_reg_si >> 8);
  stack_word_buf_6a[0] = 0;
  stack_word_buf_6a[1] = 2;
  stack_word_6c._0_1_ = 0;
  stack_word_6c._1_1_ = 0;
  stack_word_6e._0_1_ = 0xbd;
  stack_word_6e._1_1_ = 0x24;
  stack_word_70._0_1_ = 10;
  stack_word_70._1_1_ = 0xfb;
  stack_word_72._0_1_ = (undefined1)saved_reg_cs;
  stack_word_72._1_1_ = (undefined1)((uint)saved_reg_cs >> 8);
  stack_word_74._0_1_ = 0x84;
  stack_word_74._1_1_ = 0x6d;
  func_0x00018942();
  stack_word_buf_6a[0] = 0;
  stack_word_buf_6a[1] = 2;
  stack_word_6c._0_1_ = 0;
  stack_word_6c._1_1_ = 0;
  stack_word_6e._0_1_ = 0xbd;
  stack_word_6e._1_1_ = 0x24;
  stack_word_70._0_1_ = 10;
  stack_word_70._1_1_ = 0xfd;
  stack_word_72._0_1_ = 0x94;
  stack_word_72._1_1_ = 0x18;
  stack_word_74._0_1_ = 0x9a;
  stack_word_74._1_1_ = 0x6d;
  func_0x00018942();
  word_val_21 = stack_word_68._1_1_;
  word_val_20 = (undefined1)stack_word_68;
  word_val_13 = stack_word_buf_6a[1];
  word_val_10 = stack_word_buf_6a[0];
  word_val_19 = stack_word_6e._1_1_;
  word_val_18 = (undefined1)stack_word_6e;
  word_val_57 = stack_word_76._1_1_;
  word_val_56 = (undefined1)stack_word_76;
  coord_val_34 = CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
  renamed_auVar30 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
  coord_val_45 = CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
  coord_val_28 = CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
  p_flags_val_7 = (undefined2 *)CONCAT11(stack_word_6e._1_1_,(undefined1)stack_word_6e);
  for (coord_val_51 = 0; coord_val_51 < 0x10; coord_val_51 = coord_val_51 + 1) {
  }
  for (coord_val_51 = 0; coord_val_51 < 0x20; coord_val_51 = coord_val_51 + 1) {
  }
  p_byte_val_52 = (byte *)0x0;
  while( true ) {
    if (0x29 < (int)p_byte_val_52) {
      return p_byte_val_52;
    }
    if (*(int *)((int)p_byte_val_52 * 2 + 0x6cc) != 0) break;
LAB_8000_6e60:
    p_byte_val_52 = p_byte_val_52 + 1;
  }
  if ((int)p_byte_val_52 < 0x15) {
    p_byte_val_27 = (byte *)(*(char *)((int)p_byte_val_52 * 0x18 + -0x4648) * 2);
    *(int *)(p_byte_val_27 + -0x4f6) = *(int *)(p_byte_val_27 + -0x4f6) + 1;
  }
  else {
    p_byte_val_27 = (byte *)(*(char *)((int)p_byte_val_52 * 0x18 + -0x4648) * 2);
    *(int *)(p_byte_val_27 + -0x2f6) = *(int *)(p_byte_val_27 + -0x2f6) + 1;
  }
  word_val_55 = 0x24bd;
  coord_val_51 = 0x24bd;
  coord_val_35 = 0x18;
  if ((byte *)0x29 < p_byte_val_52) goto LAB_8000_6e60;
  p_byte_val_39 = (byte *)((int)p_byte_val_52 * 2);
  is_valid_58 = p_byte_val_39 == (byte *)0x0;
  coord_val_54 = -0x8000;
  is_valid_24 = (byte)p_byte_val_27;
  char_code_22 = (char)((uint)p_byte_val_27 >> 8);
  word_val_32 = (undefined1)((uint)p_byte_val_52 >> 8);
  stack_word_buf_6a[0] = (byte)saved_reg_ss;
  word_val_11 = stack_word_buf_6a[0];
  stack_word_buf_6a[1] = (char)((uint)saved_reg_ss >> 8);
  word_val_14 = stack_word_buf_6a[1];
  stack_word_6e._0_1_ = (undefined1)saved_reg_ds;
  word_val_8 = (undefined1)stack_word_6e;
  stack_word_6e._1_1_ = (undefined1)((uint)saved_reg_ds >> 8);
  word_val_9 = stack_word_6e._1_1_;
  stack_word_68._0_1_ = (undefined1)((ulong)p_dialog_frame >> 0x10);
  word_val_16 = (undefined1)stack_word_68;
  stack_word_68._1_1_ = (undefined1)((ulong)p_dialog_frame >> 0x18);
  word_val_17 = stack_word_68._1_1_;
  stack_word_buf_6a[0] = (byte)p_dialog_frame;
  word_val_12 = stack_word_buf_6a[0];
  stack_word_buf_6a[1] = (char)((ulong)p_dialog_frame >> 8);
  word_val_15 = stack_word_buf_6a[1];
  p_flags_val_49 = (undefined2 *)&stack_ptr_fffe;
  stack_word_buf_6a[0] = word_val_10;
  stack_word_buf_6a[1] = word_val_13;
  switch(p_byte_val_52) {
  default:
code_r0x0008c483:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1:
    reg_af_in = 9 < (is_valid_24 - 0x33 & 0xf) | reg_af_in;
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    if (*(int *)0xf706 != 0) {
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0x80;
      coord_val_54 = 0x3f2;
      stack_word_6c._0_1_ = 0x24;
      stack_word_6c._1_1_ = 0x8b;
      func_0x00006f2c();
    }
    char_code_33 = (char)((uint)coord_val_35 >> 8);
    stack_word_buf_6a[0] = (byte)coord_val_54;
    stack_word_buf_6a[1] = (char)((uint)coord_val_54 >> 8);
    stack_word_6c._0_1_ = 0x29;
    stack_word_6c._1_1_ = 0x8b;
    func_0x00006bba();
    stack_word_buf_6a[0] = 1;
    stack_word_buf_6a[1] = 0;
    stack_word_6c._0_1_ = 0xf2;
    stack_word_6c._1_1_ = 3;
    coord_val_54 = 0x3f2;
    stack_word_6e._0_1_ = 0x32;
    stack_word_6e._1_1_ = 0x8b;
    func_0x00006b6e();
    renamed_auVar30 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
    coord_val_29 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    if (cRam00034af0 == '\0') {
      stack_arg_0000fffa = (byte *)0x24bd;
      if (cRam00034aee == '\0') {
        if (cRam00034af4 == '\0') {
          if (*(int *)0xd750 < 5) {
            is_valid_58 = cRam00034aea == '\0';
            goto code_r0x00088c50;
          }
        }
        else {
          word_val_31 = *(int *)0xd750 - 2;
          if (word_val_31 < 5) {
            coord_val_28 = word_val_31 * 2;
            switch(*(int *)0xd750) {
            case 2:
              reg_af_in = reg_af_in | 1;
              goto code_r0x00088bd4;
            case 3:
              p_int_val_41 = (int *)(CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68) + 0x24bd);
              if (*p_int_val_41 < 1) {
                saved_reg_di = (byte *)0x2151;
                p_byte_val_52 = (byte *)((int)p_dialog_frame * 2 + 0x22);
                if (*(int *)p_byte_val_52 <
                    *(int *)((int)p_dialog_frame * 2 + 0x14) + *(int *)(stack_coord_84 * 2 + 0xbc)) {
                  *p_int_val_41 = -1;
                }
              }
              p_int_val_41 = (int *)((int)p_dialog_frame * 0x50 + stack_coord_84 * 8 + 2);
              if (*p_int_val_41 < 1) {
                *p_int_val_41 = stack_coord_94;
              }
              p_int_val_41 = (int *)((int)p_dialog_frame * 0x50 + stack_coord_84 * 8 + 2);
              if (*p_int_val_41 < 1) {
                saved_reg_di = (byte *)0x2151;
                p_byte_val_52 = (byte *)((int)p_dialog_frame * 2 + 0x22);
                if (*(int *)p_byte_val_52 <
                    *(int *)((int)p_dialog_frame * 2 + 0x14) + *(int *)(stack_coord_84 * 2 + 0xbc)) {
                  *p_int_val_41 = -1;
                }
              }
              p_int_val_41 = (int *)((int)p_dialog_frame * 0x50 + stack_coord_84 * 8 + 4);
              if (*p_int_val_41 < 1) {
                *p_int_val_41 = stack_coord_92;
              }
              p_int_val_41 = (int *)((int)p_dialog_frame * 0x50 + stack_coord_84 * 8 + 4);
              if (*p_int_val_41 < 1) {
                saved_reg_di = (byte *)0x2151;
                p_byte_val_52 = (byte *)((int)p_dialog_frame * 2 + 0x22);
                if (*(int *)p_byte_val_52 <
                    *(int *)((int)p_dialog_frame * 2 + 0x14) + *(int *)(stack_coord_84 * 2 + 0xbc)) {
                  *p_int_val_41 = -1;
                }
              }
              p_int_val_41 = (int *)((int)p_dialog_frame * 0x50 + stack_coord_84 * 8 + 6);
              if (*p_int_val_41 < 1) {
                *p_int_val_41 = stack_coord_90;
              }
              renamed_auVar30 = (undefined1  [2])(stack_coord_84 * 8);
              stack_word_buf_6a[0] = SUB21(renamed_auVar30,0);
              stack_word_buf_6a[1] = (char)((uint)renamed_auVar30 >> 8);
              p_int_val_41 = (int *)((int)p_dialog_frame * 0x50 + (int)renamed_auVar30 + 6);
              if (*p_int_val_41 < 1) {
                saved_reg_di = (byte *)0x2151;
                p_byte_val_52 = (byte *)((int)p_dialog_frame * 2 + 0x22);
                if (*(int *)p_byte_val_52 <
                    *(int *)((int)p_dialog_frame * 2 + 0x14) + *(int *)(stack_coord_84 * 2 + 0xbc)) {
                  *p_int_val_41 = -1;
                }
              }
              break;
            case 4:
              (&stack_ptr_04c2)[(int)saved_reg_di] = (&stack_ptr_04c2)[(int)saved_reg_di] + -0x43;
              if (_CODE_15_far_0198 == 1) {
                stack_word_6c._0_1_ = 1;
                stack_word_6c._1_1_ = 0;
                stack_word_6e._0_1_ = 0;
                stack_word_6e._1_1_ = 0x80;
                stack_word_70._0_1_ = 0xa3;
                stack_word_70._1_1_ = 0x56;
                adv_play_weapon_mount_sound();
                stack_word_6c._0_1_ = 0;
                stack_word_6c._1_1_ = 0;
                stack_word_6e._0_1_ = 0;
                stack_word_6e._1_1_ = 0x80;
                stack_word_70._0_1_ = 0xad;
                stack_word_70._1_1_ = 0x56;
                adv_format_cap_mission_summary();
              }
              else {
                stack_word_6c._0_1_ = 1;
                stack_word_6c._1_1_ = 0;
                stack_word_6e._0_1_ = 0;
                stack_word_6e._1_1_ = 0x80;
                stack_word_70._0_1_ = 0xb7;
                stack_word_70._1_1_ = 0x56;
                adv_play_weapon_mount_sound();
                stack_word_6c._0_1_ = 0;
                stack_word_6c._1_1_ = 0;
                stack_word_6e._0_1_ = 0;
                stack_word_6e._1_1_ = 0x80;
                stack_word_70._0_1_ = 0xc1;
                stack_word_70._1_1_ = 0x56;
                adv_format_cap_mission_summary();
              }
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 200;
              stack_word_6e._1_1_ = 0x56;
              adv_calc_total_missile_mass();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xcd;
              stack_word_6e._1_1_ = 0x56;
              adv_eval_foxhunter_radar_capacity();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xd2;
              stack_word_6e._1_1_ = 0x56;
              adv_calc_skyflash_illumination_envelope();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xd7;
              stack_word_6e._1_1_ = 0x56;
              adv_calc_sidewinder_seeker_envelope();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xdc;
              stack_word_6e._1_1_ = 0x56;
              adv_eval_cannon_ammunition();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xe1;
              stack_word_6e._1_1_ = 0x56;
              adv_erase_pylon_selection_cursor();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xe6;
              stack_word_6e._1_1_ = 0x56;
              adv_hit_test_pylon_station();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xeb;
              stack_word_6e._1_1_ = 0x56;
              adv_draw_weapon_specs_text();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xf0;
              stack_word_6e._1_1_ = 0x56;
              adv_handle_weapon_listbox_events();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xf5;
              stack_word_6e._1_1_ = 0x56;
              adv_dialog_master_event_loop();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xfa;
              stack_word_6e._1_1_ = 0x56;
              adv_draw_aircraft_silhouette_layout();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xff;
              stack_word_6e._1_1_ = 0x56;
              VSEG_27_far_25AE();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 4;
              stack_word_6e._1_1_ = 0x57;
              adv_update_cockpit_acp_display();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 9;
              stack_word_6e._1_1_ = 0x57;
              p_byte_val_52 = (byte *)adv_open_loadout_dialog_window();
              return p_byte_val_52;
            case 5:
              goto code_r0x00089adc;
            case 6:
              if (*(int *)(coord_val_28 + 0x10) == iRam000341d2 && *(int *)(coord_val_28 + 0xe) == iRam000341d0)
              {
                pbRam0002122e = (byte *)0x1;
              }
              if (*(int *)((int)p_dialog_frame + 0x10) == iRam000341ce &&
                  *(int *)((int)p_dialog_frame + 0xe) == iRam000341cc) {
                pbRam0002122e = (byte *)0x2;
              }
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x69;
              stack_word_6e._1_1_ = 9;
              modem_carrier_0ad4();
              if (pbRam0002122e == (byte *)0x1) {
                stack_word_6c._0_1_ = 0;
                stack_word_6c._1_1_ = 0x80;
                stack_word_6e._0_1_ = 0x8e;
                stack_word_6e._1_1_ = 9;
                modem_carrier_16fe();
                if (iRam00021240 == 0) {
                  stack_word_6c._0_1_ = 1;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0;
                  stack_word_6e._1_1_ = 0x80;
                  stack_word_70._0_1_ = 0xa5;
                  stack_word_70._1_1_ = 9;
                  coord_val_28 = func_0x00014a98();
                  stack_word_6c._0_1_ = 0;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0;
                  stack_word_6e._1_1_ = 0;
                  stack_word_70._0_1_ = 0xa9;
                  stack_word_70._1_1_ = 0x14;
                  stack_word_72._0_1_ = 0xb2;
                  stack_word_72._1_1_ = 9;
                  func_0x00002300();
                  stack_word_6c._0_1_ = 2;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0x9a;
                  stack_word_6e._1_1_ = 1;
                  stack_word_70._0_1_ = 0xbe;
                  stack_word_70._1_1_ = 9;
                  coord_val_45 = func_0x00014a98();
                  stack_word_6c._0_1_ = 0;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0;
                  stack_word_6e._1_1_ = 0;
                  stack_word_70._0_1_ = 0xa9;
                  stack_word_70._1_1_ = 0x14;
                  stack_word_72._0_1_ = 0xcb;
                  stack_word_72._1_1_ = 9;
                  func_0x00002300();
                  stack_word_6c._0_1_ = 8;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0x9a;
                  stack_word_6e._1_1_ = 1;
                  stack_word_70._0_1_ = 0xd7;
                  stack_word_70._1_1_ = 9;
                  stack_coord_14 = func_0x00014a98();
                  stack_word_6c._0_1_ = 0;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0;
                  stack_word_6e._1_1_ = 0;
                  stack_word_70._0_1_ = 0xa9;
                  stack_word_70._1_1_ = 0x14;
                  word_val_55 = 0x19a;
                  stack_word_72._0_1_ = 0xe5;
                  stack_word_72._1_1_ = 9;
                  func_0x00002300();
                }
                else {
                  stack_coord_12 = -0x7bfc;
                  stack_coord_10 = iRam00021242;
                  stack_coord_c = 1;
                  stack_word_6e = &stack_coord_12;
                  stack_word_74._0_1_ = 0x15;
                  stack_word_74._1_1_ = 0;
                  stack_word_76._0_1_ = 0;
                  stack_word_76._1_1_ = 0x80;
                  word_val_55 = 0x17d1;
                  stack_word_79._1_1_ = 0x13;
                  stack_word_77 = 10;
                  stack_word_70._0_1_ = word_val_11;
                  stack_word_70._1_1_ = word_val_14;
                  stack_word_6c._0_1_ = word_val_11;
                  stack_word_6c._1_1_ = word_val_14;
                  stack_word_72 = stack_word_6e;
                  func_0x00017d8a();
                  stack_coord_14 = stack_coord_c;
                  coord_val_28 = stack_coord_12;
                  coord_val_45 = stack_coord_10;
                }
                if (((coord_val_28 == -1) || (coord_val_45 == -1)) ||
                   (p_byte_val_52 = (byte *)0xffff, stack_coord_14 == -1)) {
                  stack_word_6c._0_1_ = (undefined1)word_val_55;
                  stack_word_6c._1_1_ = (char)((uint)word_val_55 >> 8);
                  stack_word_6e._0_1_ = 0x3d;
                  stack_word_6e._1_1_ = 10;
                  p_byte_val_52 = (byte *)modem_carrier_2d9a();
                }
              }
              else if ((pbRam0002122e == (byte *)0x0) ||
                      (p_byte_val_52 = pbRam0002122e, pbRam0002122e == (byte *)0x2)) {
                stack_word_6c._0_1_ = 0;
                stack_word_6c._1_1_ = 0x80;
                stack_word_6e._0_1_ = 0x45;
                stack_word_6e._1_1_ = 10;
                modem_carrier_16fe();
                if (iRam00021240 == 0) {
                  stack_word_6c._0_1_ = 1;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0;
                  stack_word_6e._1_1_ = 0x80;
                  stack_word_70._0_1_ = 0x5c;
                  stack_word_70._1_1_ = 10;
                  coord_val_28 = func_0x00014a98();
                  stack_word_6c._0_1_ = 0;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0;
                  stack_word_6e._1_1_ = 0;
                  stack_word_70._0_1_ = 0xa9;
                  stack_word_70._1_1_ = 0x14;
                  stack_word_72._0_1_ = 0x69;
                  stack_word_72._1_1_ = 10;
                  func_0x00002300();
                  stack_word_6c._0_1_ = 2;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0x9a;
                  stack_word_6e._1_1_ = 1;
                  stack_word_70._0_1_ = 0x75;
                  stack_word_70._1_1_ = 10;
                  coord_val_45 = func_0x00014a98();
                  stack_word_6c._0_1_ = 0;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0;
                  stack_word_6e._1_1_ = 0;
                  stack_word_70._0_1_ = 0xa9;
                  stack_word_70._1_1_ = 0x14;
                  word_val_55 = 0x19a;
                  stack_word_72._0_1_ = 0x82;
                  stack_word_72._1_1_ = 10;
                  func_0x00002300();
                }
                else {
                  stack_coord_12 = -0x7bff;
                  stack_coord_10 = iRam00021242;
                  stack_coord_c = 1;
                  stack_word_6e = &stack_coord_12;
                  stack_word_74._0_1_ = 0x15;
                  stack_word_74._1_1_ = 0;
                  stack_word_76._0_1_ = 0;
                  stack_word_76._1_1_ = 0x80;
                  word_val_55 = 0x17d1;
                  stack_word_79._1_1_ = 0xb0;
                  stack_word_77 = 10;
                  stack_word_70._0_1_ = word_val_11;
                  stack_word_70._1_1_ = word_val_14;
                  stack_word_6c._0_1_ = word_val_11;
                  stack_word_6c._1_1_ = word_val_14;
                  stack_word_72 = stack_word_6e;
                  func_0x00017d8a();
                  coord_val_28 = stack_coord_12;
                  coord_val_45 = stack_coord_10;
                }
                if ((coord_val_28 == -1) || (p_byte_val_52 = (byte *)0xffff, coord_val_45 == -1)) {
                  stack_word_6c._0_1_ = (undefined1)word_val_55;
                  stack_word_6c._1_1_ = (char)((uint)word_val_55 >> 8);
                  stack_word_6e._0_1_ = 0xcc;
                  stack_word_6e._1_1_ = 10;
                  p_byte_val_52 = (byte *)modem_carrier_2d9a();
                }
              }
              return p_byte_val_52;
            }
            goto LAB_8000_d64a;
          }
          stack_word_6e._0_1_ = 0x33;
          stack_word_6e._1_1_ = 0x89;
          stack_word_70._0_1_ = 3;
          stack_word_70._1_1_ = 0;
          p_char_cursor_6 = (code *)swi(0x3f);
          stack_word_6c._0_1_ = word_val_8;
          stack_word_6c._1_1_ = word_val_9;
          char_code_22 = (*p_char_cursor_6)();
          ((byte *)((int)p_flags_val_42 + (int)saved_reg_di))[0x6c4] =
               ((byte *)((int)p_flags_val_42 + (int)saved_reg_di))[0x6c4] + char_code_22;
          func_0x00006d08();
          p_flags_val_48 = p_flags_val_42;
        }
      }
      else {
        word_val_31 = *(int *)0xd750 - 2;
        if (word_val_31 < 5) {
          p_byte_val_39 = (byte *)(word_val_31 * 2);
          switch(*(int *)0xd750) {
          case 2:
            goto code_r0x00085008;
          case 3:
            goto code_r0x00085153;
          case 4:
            stack_word_6c._0_1_ = 5;
            stack_word_6c._1_1_ = 0;
            stack_word_6e._0_1_ = 0;
            stack_word_6e._1_1_ = 0x80;
            stack_word_70._0_1_ = 0x5d;
            stack_word_70._1_1_ = 0x8b;
            func_0x00006b6e();
            goto code_r0x00088b7f;
          case 5:
            break;
          case 6:
            stack_word_6c._0_1_ = 0x91;
            stack_word_6c._1_1_ = 0x5e;
            adv_close_loadout_dialog_window();
            is_valid_58 = 0xf8f7 < uRam000342c8;
            uRam000342c8 = uRam000342c8 + 0x708;
            iRam000342ca = iRam000342ca + (uint)is_valid_58;
            if ((bRam0002188d & 4) != 0) {
              stack_word_68._0_1_ = 0xa1;
              stack_word_68._1_1_ = 0x84;
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0x80;
              stack_word_6c._0_1_ = 0xbd;
              stack_word_6c._1_1_ = 0x5e;
              adv_close_loadout_dialog_window();
              is_valid_58 = 0xf8f7 < uRam000342c8;
              uRam000342c8 = uRam000342c8 + 0x708;
              iRam000342ca = iRam000342ca + (uint)is_valid_58;
            }
            if ((bRam0002188d & 8) != 0) {
              stack_word_68._0_1_ = 0xb9;
              stack_word_68._1_1_ = 0x84;
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0x80;
              stack_word_6c._0_1_ = 0xe9;
              stack_word_6c._1_1_ = 0x5e;
              adv_close_loadout_dialog_window();
              is_valid_58 = 0xf8f7 < uRam000342c8;
              uRam000342c8 = uRam000342c8 + 0x708;
              iRam000342ca = iRam000342ca + (uint)is_valid_58;
            }
            if ((bRam0002188d & 0x10) != 0) {
              stack_word_68._0_1_ = 0xd2;
              stack_word_68._1_1_ = 0x84;
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0x80;
              stack_word_6c._0_1_ = 0x15;
              stack_word_6c._1_1_ = 0x5f;
              adv_close_loadout_dialog_window();
              is_valid_58 = 0xf8f7 < uRam000342c8;
              uRam000342c8 = uRam000342c8 + 0x708;
              iRam000342ca = iRam000342ca + (uint)is_valid_58;
            }
            if ((bRam0002188d & 0x20) != 0) {
              stack_word_68._0_1_ = 0xec;
              stack_word_68._1_1_ = 0x84;
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0x80;
              stack_word_6c._0_1_ = 0x41;
              stack_word_6c._1_1_ = 0x5f;
              adv_close_loadout_dialog_window();
              is_valid_58 = 0xf8f7 < uRam000342c8;
              uRam000342c8 = uRam000342c8 + 0x708;
              iRam000342ca = iRam000342ca + (uint)is_valid_58;
            }
            p_byte_val_52 = (byte *)0x2187;
            if ((bRam0002188d & 0x40) != 0) {
              stack_word_68._0_1_ = 0xfa;
              stack_word_68._1_1_ = 0x84;
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0x80;
              stack_word_6c._0_1_ = 0x6d;
              stack_word_6c._1_1_ = 0x5f;
              adv_close_loadout_dialog_window();
              p_byte_val_52 = (byte *)0x24bd;
              is_valid_58 = 0xf8f7 < uRam000342c8;
              uRam000342c8 = uRam000342c8 + 0x708;
              iRam000342ca = iRam000342ca + (uint)is_valid_58;
            }
            return p_byte_val_52;
          }
LAB_8000_d64a:
          do {
            stack_coord_84 = stack_coord_84 + 1;
            if (9 < stack_coord_84) {
              word_val_55 = (undefined2)((ulong)uRam00036ab2 >> 0x10);
              coord_val_28 = (int)uRam00036ab2;
              stack_coord_a4 = *(int *)(coord_val_28 + 0x12) + *(int *)((int)p_dialog_frame * 2 + -0x726a);
              stack_coord_a8 = stack_coord_a4 + -0x10;
              stack_coord_a4 = stack_coord_a4 + 0x10;
              stack_coord_a6 = *(undefined2 *)(coord_val_28 + 0x14);
              stack_word_a2 = *(undefined2 *)(coord_val_28 + 0x18);
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0;
              stack_word_6c._0_1_ = (undefined1)stack_word_a2;
              stack_word_6c._1_1_ = (char)((uint)stack_word_a2 >> 8);
              stack_word_70._0_1_ = (undefined1)stack_coord_a6;
              stack_word_70._1_1_ = (undefined1)((uint)stack_coord_a6 >> 8);
              stack_word_74._0_1_ = 0;
              stack_word_74._1_1_ = 0x80;
              stack_word_76._0_1_ = 0xb7;
              stack_word_76._1_1_ = 0xdf;
              stack_word_6e = (int *)stack_coord_a4;
              stack_word_72 = (int *)stack_coord_a8;
              p_byte_val_52 = (byte *)func_0x000073f1();
              return p_byte_val_52;
            }
            coord_val_35 = (int)p_dialog_frame * 2;
            p_byte_val_27 = (byte *)(stack_coord_84 * 0xe);
            coord_val_51 = 0x2151;
            p_byte_val_53 = (byte *)0x2151;
            word_val_31 = *(uint *)(p_byte_val_27 + coord_val_35 + 0x30);
          } while (8 < word_val_31);
          p_byte_val_39 = (byte *)(word_val_31 * 2);
          word_val_55 = 0x8000;
          word_val_18 = (undefined1)stack_word_6e;
          word_val_19 = stack_word_6e._1_1_;
          word_val_20 = (undefined1)stack_word_68;
          word_val_21 = stack_word_68._1_1_;
          switch(word_val_31) {
          case 0:
            *(undefined2 *)0x492 = 0x2151;
            *(undefined2 *)0x490 = p_byte_val_27;
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0;
            stack_word_6c._0_1_ = 0xb;
            stack_word_6c._1_1_ = 0;
            stack_word_6e._0_1_ = 1;
            stack_word_6e._1_1_ = 0;
            stack_word_70._0_1_ = 0x16;
            stack_word_70._1_1_ = 0;
            stack_word_72._0_1_ = 0x45;
            stack_word_72._1_1_ = 0x1f;
            stack_word_74._0_1_ = 0xfe;
            stack_word_74._1_1_ = 1;
            stack_word_76._0_1_ = 0x14;
            stack_word_76._1_1_ = 0;
            stack_word_79._1_1_ = 0x10;
            stack_word_77 = 0;
            stack_word_7a = 0x18;
            stack_word_79._0_1_ = 0;
            stack_word_82 = 0x8fdb;
            stack_coord_84 = 5;
            stack_coord_86 = 0x154;
            stack_coord_88 = 0x72;
            stack_coord_8a = 1;
            stack_coord_8c = iRam00021682;
            stack_coord_8e = iRam00021680;
            stack_coord_90 = 3;
            stack_coord_92 = -0x8000;
            coord_val_54 = 0xf40;
            stack_coord_94 = -0x9ee;
            uRam00034fc4 = func_0x0000f40e();
            stack_word_68._0_1_ = 2;
            stack_word_68._1_1_ = 0;
            word_val_55 = 0x34b3;
            word_val_20 = (undefined1)stack_word_68;
            word_val_21 = stack_word_68._1_1_;
            goto code_r0x0008f646;
          case 1:
            goto code_r0x0008b81e;
          case 2:
            while( true ) {
              p_stack_byte_e = p_byte_val_39;
              stack_coord_c = coord_val_51;
              if (0 < (int)((int)p_byte_val_27 - (uint)*p_byte_val_52)) {
                stack_word_6c = (int *)stack_word_buf_420;
                stack_word_6e._0_1_ = (undefined1)stack_coord_496;
                stack_word_6e._1_1_ = (undefined1)((uint)stack_coord_496 >> 8);
                p_char_cursor_6 = (code *)swi(0x3f);
                stack_word_buf_6a[0] = word_val_11;
                stack_word_buf_6a[1] = word_val_14;
                coord_val_28 = (*p_char_cursor_6)();
                if (coord_val_28 != 0) {
                  stack_word_buf_6a[0] = (byte)stack_word_buf_420._2_2_;
                  stack_word_buf_6a[1] = SUB21(stack_word_buf_420._2_2_,1);
                  stack_word_6c._0_1_ = (undefined1)stack_word_buf_420._0_2_;
                  stack_word_6c._1_1_ = SUB21(stack_word_buf_420._0_2_,1);
                  stack_word_6e = (int *)(*(int *)p_stack_byte_e - (uint)*p_byte_val_52);
                  stack_word_72._0_1_ = 0x9e;
                  stack_word_72._1_1_ = 0x87;
                  stack_word_76 = (int *)stack_word_buf_484;
                  stack_word_79._1_1_ = (char)word_val_55;
                  stack_word_77 = (undefined1)((uint)word_val_55 >> 8);
                  word_val_55 = 0x1696;
                  stack_word_7a = 0xd2;
                  stack_word_79._0_1_ = 0x75;
                  stack_word_74._0_1_ = word_val_11;
                  stack_word_74._1_1_ = word_val_14;
                  stack_word_70._0_1_ = word_val_8;
                  stack_word_70._1_1_ = word_val_9;
                  flightplan_2afe();
                  if (iRam00034ae6 < 0xc) {
                    iRam00034ae6 = iRam00034ae6 + 1;
                    stack_word_buf_6a[0] = 0;
                    stack_word_buf_6a[1] = 0;
                    stack_word_6c._0_1_ = 0xb;
                    stack_word_6c._1_1_ = 0;
                    stack_word_70 = (int *)stack_word_buf_484;
                    stack_word_72._0_1_ = 0x20;
                    stack_word_72._1_1_ = 0;
                    stack_word_74._0_1_ = (undefined1)uRam00034b1c;
                    stack_word_74._1_1_ = (undefined1)((uint)uRam00034b1c >> 8);
                    stack_word_76._0_1_ = (undefined1)uRam00034b1a;
                    stack_word_76._1_1_ = (undefined1)((uint)uRam00034b1a >> 8);
                    stack_word_79._1_1_ = 0x96;
                    stack_word_77 = 0x16;
                    word_val_55 = 0xf40;
                    stack_word_7a = 0x15;
                    stack_word_79._0_1_ = 0x76;
                    stack_word_6e._0_1_ = word_val_11;
                    stack_word_6e._1_1_ = word_val_14;
                    func_0x0000f7e2();
                  }
                }
              }
              coord_val_28 = stack_coord_496 + 1;
              if (0x7f < coord_val_28) break;
              p_byte_val_39 = (byte *)(coord_val_28 * 2 + -0x6f6);
              p_byte_val_27 = *(byte **)p_byte_val_39;
              stack_coord_10 = 0x24bd;
              saved_reg_di = (byte *)0x34b3;
              coord_val_51 = 0x34b3;
              p_byte_val_52 = (byte *)(stack_coord_496 + 0x8a7);
              stack_coord_496 = coord_val_28;
            }
            stack_word_buf_6a[0] = (byte)*(undefined2 *)0xd330;
            stack_word_buf_6a[1] = (char)((uint)*(undefined2 *)0xd330 >> 8);
            stack_word_6c._0_1_ = (undefined1)*(undefined2 *)0xd32e;
            stack_word_6c._1_1_ = (char)((uint)*(undefined2 *)0xd32e >> 8);
            stack_word_70._0_1_ = 0xa5;
            stack_word_70._1_1_ = 0x87;
            stack_word_74 = (int *)stack_word_buf_484;
            stack_word_76._0_1_ = (undefined1)word_val_55;
            stack_word_76._1_1_ = (undefined1)((uint)word_val_55 >> 8);
            stack_word_79._1_1_ = 0x37;
            stack_word_77 = 0x76;
            stack_coord_496 = coord_val_28;
            stack_word_72._0_1_ = word_val_11;
            stack_word_72._1_1_ = word_val_14;
            stack_word_6e._0_1_ = word_val_8;
            stack_word_6e._1_1_ = word_val_9;
            flightplan_2afe();
            stack_word_6c._0_1_ = 0xb3;
            stack_word_6c._1_1_ = 0x87;
            stack_word_70 = (int *)stack_word_buf_484;
            stack_word_72._0_1_ = 0x96;
            stack_word_72._1_1_ = 0x16;
            stack_word_74._0_1_ = 0x4a;
            stack_word_74._1_1_ = 0x76;
            stack_word_6e._0_1_ = word_val_11;
            stack_word_6e._1_1_ = word_val_14;
            stack_word_buf_6a[0] = word_val_8;
            stack_word_buf_6a[1] = word_val_9;
            temp_long_val_49a = func_0x00015f34();
            if (temp_long_val_49a == 0) {
              stack_word_6c = (int *)stack_word_buf_484;
              stack_word_6e._0_1_ = 2;
              stack_word_6e._1_1_ = 0;
              p_char_cursor_6 = (code *)swi(0x3f);
              stack_word_buf_6a[0] = word_val_11;
              stack_word_buf_6a[1] = word_val_14;
              char_code_22 = (*p_char_cursor_6)();
              ((byte *)((int)p_flags_val_42 + (int)saved_reg_di))[0x6c4] =
                   ((byte *)((int)p_flags_val_42 + (int)saved_reg_di))[0x6c4] + char_code_22;
              p_char_cursor_6 = (code *)swi(0x3f);
              char_code_22 = (*p_char_cursor_6)();
              p_flags_val_43 = (undefined1 *)*p_flags_val_42;
              (p_flags_val_43 + (int)saved_reg_di)[0x6c4] = (p_flags_val_43 + (int)saved_reg_di)[0x6c4] + char_code_22;
            }
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0;
            stack_word_6c._0_1_ = 0;
            stack_word_6c._1_1_ = 0;
            stack_word_6e._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_43 + -0x496);
            stack_word_6e._1_1_ = (undefined1)((uint)*(undefined2 *)(p_flags_val_43 + -0x496) >> 8);
            stack_word_70._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_43 + -0x498);
            stack_word_70._1_1_ = (undefined1)((uint)*(undefined2 *)(p_flags_val_43 + -0x498) >> 8);
            stack_word_72._0_1_ = 0xe7;
            stack_word_72._1_1_ = 0x15;
            word_val_55 = 0x1896;
            stack_word_74._0_1_ = 0x8f;
            stack_word_74._1_1_ = 0x76;
            func_0x0001898e();
            *(undefined2 *)(p_flags_val_43 + -0x492) = 0;
            while( true ) {
              stack_word_buf_6a[0] = (byte)word_val_55;
              word_val_56 = stack_word_buf_6a[0];
              stack_word_buf_6a[1] = (char)((uint)word_val_55 >> 8);
              word_val_57 = stack_word_buf_6a[1];
              if (0xff < *(int *)(p_flags_val_43 + -0x492)) break;
              coord_val_45 = *(int *)(p_flags_val_43 + -0x492) * 2;
              coord_val_28 = *(int *)(p_flags_val_43 + coord_val_45 + -0x41a);
              *(undefined1 **)(p_flags_val_43 + -6) = p_flags_val_43 + coord_val_45 + -0x41a;
              if (coord_val_28 != 0) {
                word_val_55 = 0x18ce;
                stack_word_6c._0_1_ = 0xba;
                stack_word_6c._1_1_ = 0x76;
                word_val_31 = func_0x00018ce4();
                coord_val_28 = *(int *)(p_flags_val_43 + coord_val_45 + -0x21a);
                *(undefined1 **)(p_flags_val_43 + -2) = p_flags_val_43 + coord_val_45 + -0x21a;
                if ((int)(word_val_31 & 0x3f) < coord_val_28) {
                  stack_word_buf_6a[0] = 0xce;
                  stack_word_buf_6a[1] = 0x18;
                  word_val_55 = 0x18ce;
                  stack_word_6c._0_1_ = 0xd0;
                  stack_word_6c._1_1_ = 0x76;
                  word_val_31 = func_0x00018ce4();
                  if ((int)(word_val_31 & 0x3f) < **(int **)(p_flags_val_43 + -2)) {
                    stack_word_buf_6a[0] = 0;
                    stack_word_buf_6a[1] = 0;
                    stack_word_6c._0_1_ = 0;
                    stack_word_6c._1_1_ = 0;
                    stack_word_6e._0_1_ = (undefined1)**(undefined2 **)(p_flags_val_43 + -6);
                    stack_word_6e._1_1_ = (undefined1)((uint)**(undefined2 **)(p_flags_val_43 + -6) >> 8);
                    stack_word_70._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_43 + -0x496);
                    stack_word_70._1_1_ = (undefined1)((uint)*(undefined2 *)(p_flags_val_43 + -0x496) >> 8);
                    stack_word_72._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_43 + -0x498);
                    stack_word_72._1_1_ = (undefined1)((uint)*(undefined2 *)(p_flags_val_43 + -0x498) >> 8);
                    stack_word_74._0_1_ = 0xce;
                    stack_word_74._1_1_ = 0x18;
                    stack_word_76._0_1_ = 0xf7;
                    stack_word_76._1_1_ = 0x76;
                    func_0x000166d9();
                    stack_word_buf_6a[0] = (byte)*(undefined2 *)(p_flags_val_43 + -0x496);
                    stack_word_buf_6a[1] = (char)((uint)*(undefined2 *)(p_flags_val_43 + -0x496) >> 8);
                    stack_word_6c._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_43 + -0x498);
                    stack_word_6c._1_1_ = (char)((uint)*(undefined2 *)(p_flags_val_43 + -0x498) >> 8);
                    stack_word_6e._0_1_ = 99;
                    stack_word_6e._1_1_ = 0x16;
                    word_val_55 = 0x1903;
                    stack_word_70._0_1_ = 7;
                    stack_word_70._1_1_ = 0x77;
                    coord_val_28 = func_0x000190b0();
                    *(int *)(p_flags_val_43 + -0x48a) = coord_val_28;
                    if (-1 < coord_val_28) {
                      *(undefined1 *)
                       ((int)*(undefined4 *)0x1850 + **(int **)(p_flags_val_43 + -6) + 0x4800) =
                           p_flags_val_43[-0x48a];
                    }
                  }
                }
              }
              *(int *)(p_flags_val_43 + -0x492) = *(int *)(p_flags_val_43 + -0x492) + 1;
            }
            stack_word_buf_6a[0] = (byte)*(undefined2 *)(p_flags_val_43 + -0x496);
            stack_word_buf_6a[1] = (char)((uint)*(undefined2 *)(p_flags_val_43 + -0x496) >> 8);
            stack_word_6c._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_43 + -0x498);
            stack_word_6c._1_1_ = (char)((uint)*(undefined2 *)(p_flags_val_43 + -0x498) >> 8);
            stack_word_70._0_1_ = 0x3d;
            stack_word_70._1_1_ = 0x77;
            stack_word_6e._0_1_ = word_val_56;
            stack_word_6e._1_1_ = word_val_57;
            p_byte_val_52 = (byte *)func_0x00015e76();
            return p_byte_val_52;
          case 3:
code_r0x00081650:
            return p_byte_val_27;
          case 4:
code_r0x0008468d:
            stack_word_68._1_1_ = word_val_21;
            stack_word_68._0_1_ = word_val_20;
            stack_word_6e._1_1_ = word_val_19;
            stack_word_6e._0_1_ = word_val_18;
            word_val_31 = (uint)((char)((uint)coord_val_51 >> 8) != -1);
            word_val_5 = (int)p_byte_val_27 - *(int *)(&stack_ptr_fffe + (int)p_byte_val_52);
            word_val_56 = p_byte_val_27 < *(byte **)(&stack_ptr_fffe + (int)p_byte_val_52) || word_val_5 < word_val_31;
            word_val_57 = word_val_5 == word_val_31;
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0x80;
            stack_word_6c._0_1_ = 0xb7;
            stack_word_6c._1_1_ = 0x46;
            func_0x0001a282();
            if (!(bool)word_val_56 && !(bool)word_val_57) {
              stack_word_buf_6a[0] = 0x1d;
              stack_word_buf_6a[1] = 0x19;
              stack_word_6c._0_1_ = 0xc2;
              stack_word_6c._1_1_ = 0x46;
              word_val_59 = ui_controls_2b91();
              stack_word_buf_6a[0] = (byte)word_val_59;
              stack_word_buf_6a[1] = (char)((ulong)word_val_59 >> 8);
              stack_word_6c._0_1_ = (undefined1)stack_word_3a;
              stack_word_6c._1_1_ = (char)((uint)stack_word_3a >> 8);
              stack_word_6e._0_1_ = (undefined1)stack_word_38;
              stack_word_6e._1_1_ = (undefined1)((uint)stack_word_38 >> 8);
              stack_word_70._0_1_ = (undefined1)((ulong)word_val_59 >> 0x10);
              stack_word_70._1_1_ = (undefined1)((ulong)word_val_59 >> 0x18);
              stack_word_72._0_1_ = 0x1d;
              stack_word_72._1_1_ = 0x19;
              stack_word_74._0_1_ = 0xd7;
              stack_word_74._1_1_ = 0x46;
              ui_controls_25df();
              stack_word_72._0_1_ = 0x1d;
              stack_word_72._1_1_ = 0x19;
              stack_word_74._0_1_ = 0xdc;
              stack_word_74._1_1_ = 0x46;
              func_0x00019d84();
            }
            stack_word_buf_6a[0] = 0x1d;
            stack_word_buf_6a[1] = 0x19;
            stack_word_6c._0_1_ = 0xf3;
            stack_word_6c._1_1_ = 0x46;
            func_0x0001a311();
            stack_coord_36 = 0;
            stack_coord_34 = 0;
            stack_coord_46 = (int)p_dialog_frame;
            stack_coord_42 = dialog_flags;
            stack_word_buf_6a[0] = 0x1d;
            stack_word_buf_6a[1] = 0x19;
            stack_word_6c._0_1_ = 0x2c;
            stack_word_6c._1_1_ = 0x47;
            func_0x0001a311();
            while( true ) {
              stack_word_buf_6a[0] = 0x1d;
              stack_word_buf_6a[1] = 0x19;
              stack_word_6c._0_1_ = 0x43;
              stack_word_6c._1_1_ = 0x47;
              coord_val_28 = stack_coord_34;
              coord_val_45 = stack_coord_36;
              func_0x0001a282();
              if ((bool)word_val_56 || (bool)word_val_57) break;
              stack_word_buf_6a[0] = 0x1d;
              stack_word_buf_6a[1] = 0x19;
              stack_word_6c._0_1_ = 0x4d;
              stack_word_6c._1_1_ = 0x47;
              word_val_59 = ui_controls_2b91();
              word_val_36 = (undefined2)((ulong)word_val_59 >> 0x10);
              word_val_55 = (undefined2)word_val_59;
              stack_word_buf_6a[0] = (byte)word_val_59;
              stack_word_buf_6a[1] = (char)((ulong)word_val_59 >> 8);
              stack_word_6c._0_1_ = (undefined1)coord_val_45;
              stack_word_6c._1_1_ = (char)((uint)coord_val_45 >> 8);
              stack_word_6e._0_1_ = (undefined1)coord_val_28;
              stack_word_6e._1_1_ = (undefined1)((uint)coord_val_28 >> 8);
              stack_word_70._0_1_ = (undefined1)((ulong)word_val_59 >> 0x10);
              stack_word_70._1_1_ = (undefined1)((ulong)word_val_59 >> 0x18);
              stack_word_72._0_1_ = 0x1d;
              stack_word_72._1_1_ = 0x19;
              stack_word_74._0_1_ = 0x62;
              stack_word_74._1_1_ = 0x47;
              coord_val_34 = coord_val_28;
              coord_val_51 = coord_val_45;
              word_val_59 = func_0x0001b078();
              stack_word_buf_6a[0] = (byte)word_val_59;
              stack_word_buf_6a[1] = (char)((ulong)word_val_59 >> 8);
              stack_word_6c._0_1_ = (undefined1)coord_val_51;
              stack_word_6c._1_1_ = (char)((uint)coord_val_51 >> 8);
              stack_word_6e._0_1_ = (undefined1)coord_val_34;
              stack_word_6e._1_1_ = (undefined1)((uint)coord_val_34 >> 8);
              stack_word_70._0_1_ = (undefined1)((ulong)word_val_59 >> 0x10);
              stack_word_70._1_1_ = (undefined1)((ulong)word_val_59 >> 0x18);
              stack_word_72._0_1_ = 0xfc;
              stack_word_72._1_1_ = 0x1a;
              stack_word_74._0_1_ = 0x74;
              stack_word_74._1_1_ = 0x47;
              word_val_59 = func_0x00019e2a();
              p_stack_byte_e = (byte *)((ulong)word_val_59 >> 0x10);
              stack_coord_12 = (int)word_val_59;
              stack_word_72._0_1_ = 0x1d;
              stack_word_72._1_1_ = 0x19;
              stack_word_74._0_1_ = 0x85;
              stack_word_74._1_1_ = 0x47;
              stack_coord_10 = coord_val_34;
              stack_coord_c = coord_val_51;
              word_val_59 = func_0x00019ada();
              stack_word_72._0_1_ = (undefined1)word_val_59;
              stack_word_72._1_1_ = (undefined1)((ulong)word_val_59 >> 8);
              stack_word_74._0_1_ = (undefined1)coord_val_51;
              stack_word_74._1_1_ = (undefined1)((uint)coord_val_51 >> 8);
              stack_word_76._0_1_ = (undefined1)coord_val_34;
              stack_word_76._1_1_ = (undefined1)((uint)coord_val_34 >> 8);
              stack_word_79._1_1_ = (char)((ulong)word_val_59 >> 0x10);
              stack_word_77 = (undefined1)((ulong)word_val_59 >> 0x18);
              stack_word_7a = 0x1d;
              stack_word_79._0_1_ = 0x19;
              func_0x00019e2a();
              stack_word_7a = 0x1d;
              stack_word_79._0_1_ = 0x19;
              word_val_25 = func_0x00019760();
              stack_word_7a = (undefined1)word_val_25;
              stack_word_79._0_1_ = (undefined1)((uint)word_val_25 >> 8);
              stack_coord_8a = 0x191d;
              stack_coord_8c = 0x47b2;
              coord_val_34 = coord_val_28;
              coord_val_54 = coord_val_45;
              stack_coord_88 = word_val_36;
              stack_coord_86 = coord_val_28;
              stack_coord_84 = coord_val_45;
              stack_word_82 = word_val_55;
              word_val_59 = func_0x0001b001();
              stack_coord_88 = (int)((ulong)word_val_59 >> 0x10);
              stack_word_82 = (undefined2)word_val_59;
              stack_coord_8a = 0x1afc;
              stack_coord_8c = 0x47c4;
              stack_coord_86 = coord_val_34;
              stack_coord_84 = coord_val_54;
              func_0x00019e2a();
              stack_coord_8a = 0x191d;
              stack_coord_8c = 0x47d5;
              func_0x00019ada();
              stack_coord_8a = 0x191d;
              stack_coord_8c = 0x47da;
              ui_controls_25bb();
              stack_coord_8a = 0x191d;
              stack_coord_8c = 0x47df;
              coord_val_26 = map_view_0077();
              stack_coord_92 = 0x191d;
              stack_coord_94 = 0x47fa;
              coord_val_51 = coord_val_28;
              coord_val_29 = coord_val_45;
              stack_coord_90 = word_val_36;
              stack_coord_8e = coord_val_28;
              stack_coord_8c = coord_val_45;
              stack_coord_8a = word_val_55;
              word_val_59 = func_0x0001b001();
              stack_coord_90 = (int)((ulong)word_val_59 >> 0x10);
              stack_coord_8a = (int)word_val_59;
              stack_coord_92 = 0x1afc;
              stack_coord_94 = 0x4812;
              coord_val_35 = stack_coord_10;
              coord_val_38 = stack_coord_c;
              stack_coord_8e = coord_val_51;
              stack_coord_8c = coord_val_29;
              word_val_59 = func_0x00019ada();
              stack_coord_98 = (int)((ulong)word_val_59 >> 0x10);
              stack_coord_92 = (int)word_val_59;
              stack_word_a2 = 0x191d;
              stack_coord_a4 = 0x482b;
              stack_word_a0 = word_val_36;
              stack_coord_9e = coord_val_28;
              stack_coord_9c = coord_val_45;
              stack_word_9a = word_val_55;
              stack_coord_96 = coord_val_35;
              stack_coord_94 = coord_val_38;
              word_val_59 = func_0x0001b078();
              stack_word_a0 = (undefined2)((ulong)word_val_59 >> 0x10);
              stack_word_9a = (undefined2)word_val_59;
              stack_word_a2 = 0x1afc;
              stack_coord_a4 = 0x4843;
              stack_coord_9e = coord_val_28;
              stack_coord_9c = coord_val_45;
              word_val_59 = func_0x00019ada();
              stack_coord_a8 = (int)((ulong)word_val_59 >> 0x10);
              stack_word_a2 = (undefined2)word_val_59;
              stack_coord_aa = 0x191d;
              stack_coord_ac = 0x4852;
              stack_coord_a6 = coord_val_34;
              stack_coord_a4 = coord_val_54;
              func_0x00019e2a();
              stack_coord_aa = 0x191d;
              stack_coord_ac = 0x4857;
              func_0x00019760();
              stack_coord_aa = 0x191d;
              stack_coord_ac = 0x485c;
              func_0x00019760();
              stack_coord_aa = 0x191d;
              stack_coord_ac = 0x4861;
              coord_val_28 = map_view_0077();
              stack_coord_ae = stack_coord_42;
              stack_coord_b0 = stack_coord_46;
              stack_word_b2 = 0x191d;
              stack_word_b4 = 0x4878;
              stack_coord_ac = coord_val_26;
              stack_coord_aa = coord_val_28;
              func_0x00014b08();
              word_val_56 = (undefined1 *)0xfff7 < &stack_coord_b0;
              word_val_57 = &stack_ptr_0000 == (undefined1 *)0xa8;
              stack_coord_aa = 0x14b0;
              stack_coord_ac = 0x48a4;
              func_0x0001a311();
              stack_coord_46 = coord_val_26;
              stack_coord_42 = coord_val_28;
            }
            stack_word_buf_6a[0] = (byte)arg_param_7;
            stack_word_buf_6a[1] = (char)((uint)arg_param_7 >> 8);
            stack_word_6c._0_1_ = (undefined1)arg_param_5;
            stack_word_6c._1_1_ = (char)((uint)arg_param_5 >> 8);
            stack_word_6e._0_1_ = (undefined1)stack_coord_42;
            stack_word_6e._1_1_ = (undefined1)((uint)stack_coord_42 >> 8);
            stack_word_70._0_1_ = (undefined1)stack_coord_46;
            stack_word_70._1_1_ = (undefined1)((uint)stack_coord_46 >> 8);
            stack_word_72._0_1_ = 0x1d;
            stack_word_72._1_1_ = 0x19;
            stack_word_74._0_1_ = 0xbe;
            stack_word_74._1_1_ = 0x48;
            p_byte_val_52 = (byte *)func_0x00014b08();
            return p_byte_val_52;
          case 5:
            goto code_r0x0008508c;
          case 6:
            if (coord_val_35 != 1 && p_byte_val_39 == (byte *)0x0) {
              stack_word_68._0_1_ = 0;
              stack_word_68._1_1_ = 0x80;
              stack_word_buf_6a[0] = 0x72;
              stack_word_buf_6a[1] = 0xbe;
              mission_saver_dff2();
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0x80;
              stack_word_6c._0_1_ = 0x7a;
              stack_word_6c._1_1_ = 0xbe;
              stack_word_68._0_1_ = word_val_12;
              stack_word_68._1_1_ = word_val_15;
              mission_saver_c9ca();
              stack_word_68 = 6 - (int)p_dialog_frame;
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0x80;
              stack_word_6c._0_1_ = 0x88;
              stack_word_6c._1_1_ = 0xbe;
              mission_saver_c9ca();
              renamed_auVar30 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
              coord_val_29 = stack_word_68;
            }
            else {
              stack_coord_ac = coord_val_35 + -2;
              if (stack_coord_ac != 0 && p_byte_val_39 == (byte *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              LOCK();
              (&stack_ptr_fffd)[(int)p_byte_val_52] = 0x51;
              UNLOCK();
              stack_coord_ae = (int)p_dialog_frame * 0x50;
              p_int_val_41 = (int *)(stack_coord_ae + stack_coord_ac +
                               CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68));
              stack_coord_a8 = 0x34b3;
              if ((*p_int_val_41 == 1) &&
                 (coord_val_29 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68),
                 *(int *)(stack_coord_ae + 0x230 + stack_coord_ac + stack_coord_b0) == *(int *)0x5a58)) {
                *p_int_val_41 = 0;
                p_char_cursor_6 = (code *)swi(0x3f);
                stack_word_68._0_1_ = word_val_16;
                stack_word_68._1_1_ = word_val_17;
                stack_word_buf_6a = renamed_auVar30;
                is_valid_24 = (*p_char_cursor_6)();
                *(byte *)0x34b3 = *(byte *)0x34b3 & is_valid_24;
                *(undefined2 *)(stack_coord_ae + 0x230 + stack_coord_ac + stack_coord_b0) = 0xffff;
                mission_saver_dff2();
                mission_saver_c9ca();
                mission_saver_c9ca();
                renamed_auVar30 = stack_word_buf_6a;
                coord_val_29 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
              }
            }
            goto LAB_8000_c9a5;
          case 8:
            *(byte **)(&stack_ptr_04c2 + (int)saved_reg_di) =
                 p_byte_val_27 + (uint)((int)word_val_31 < 0) + *(int *)(&stack_ptr_04c2 + (int)saved_reg_di);
            if ((int)p_byte_val_27 < 4) {
              stack_word_buf_6a[0] = (byte)uRam00020416;
              stack_word_buf_6a[1] = (char)((uint)uRam00020416 >> 8);
              stack_word_6c._0_1_ = (undefined1)uRam00020414;
              stack_word_6c._1_1_ = (char)((uint)uRam00020414 >> 8);
              stack_word_6e._0_1_ = 0;
              stack_word_6e._1_1_ = 0x80;
              word_val_55 = 0x11c2;
              stack_word_70._0_1_ = 0x38;
              stack_word_70._1_1_ = 0x83;
              coord_val_28 = func_0x00012438();
              if (coord_val_28 < 4) {
                stack_word_buf_6a[0] = (byte)uRam0002048a;
                stack_word_buf_6a[1] = (char)((uint)uRam0002048a >> 8);
                stack_word_6c._0_1_ = (undefined1)uRam00020488;
                stack_word_6c._1_1_ = (char)((uint)uRam00020488 >> 8);
                stack_word_6e._0_1_ = 0xc2;
                stack_word_6e._1_1_ = 0x11;
                word_val_55 = 0x11c2;
                stack_word_70._0_1_ = 0x59;
                stack_word_70._1_1_ = 0x83;
                coord_val_28 = func_0x00012438();
                if (coord_val_28 < 4) {
                  if (iRam0002fe12 == 0) {
                    iRam0002fe12 = 6;
                  }
                  else {
                    uRam0002fe18 = 0;
                    iRam0002fe16 = 4;
                  }
                  goto LAB_8000_83bf;
                }
              }
            }
            iRam0002fe12 = 0;
            uRam0002fe1a = 0;
            iRam0002fe16 = 0;
            uRam0002fe18 = 4;
LAB_8000_83bf:
            iRam0002fe06 = iRam0002fe06 - iRam00034ada;
            if (iRam0002fe06 < 0) {
              iRam0002fe06 = 0;
            }
            if (iRam00034adc != 0) {
              uRam0002fe0c = 0;
            }
            iRam0002fe12 = iRam0002fe12 - iRam00034ade;
            if (iRam0002fe12 < 0) {
              iRam0002fe12 = 0;
            }
            if (iRam00034ae0 != 0) {
              uRam0002fe1a = 0;
            }
            if (((*(int *)0xda8 != 0) && (*(int *)0xd750 == 5)) && (_CODE_15_far_0198 == 1)) {
              iRam0002fe12 = iRam0002fe12 + -2;
              if (iRam0002fe12 < 0) {
                iRam0002fe12 = 0;
              }
              iRam0002fe16 = 0;
              uRam0002fe1a = 0;
            }
            if ((*(int *)0xda8 != 0) && ((cRam00035357 != '\0' || (cRam000353d7 != '\0')))) {
              iRam0002fe20 = 0x5a;
              iRam0002fe22 = 0x5a;
              iRam0002fe1c = 10;
              iRam0002fe1e = 10;
              iRam0002fe12 = 4;
              iRam0002fe16 = 6;
            }
            for (stack_coord_88 = 0; stack_coord_88 < 8; stack_coord_88 = stack_coord_88 + 1) {
              if ((*(int *)(stack_coord_88 * 6 + -0x3344) != -1) &&
                 (0x28 < *(int *)(stack_coord_88 * 6 + -0x3340))) {
                for (stack_coord_8a = 0; stack_coord_8a < 0x10; stack_coord_8a = stack_coord_8a + 1) {
                  if ((((iRam0003517a != stack_coord_8a) && (*(int *)(stack_coord_8a * 0x74) == 1)) &&
                      (*(int *)(stack_coord_8a * 0x74 + 8) == *(int *)(stack_coord_88 * 6 + -0x3344))) &&
                     (*(int *)(stack_coord_8a * 0x74 + 10) == *(int *)(stack_coord_88 * 6 + -0x3342))) {
                    *(undefined2 *)(stack_coord_8a * 0x74) = 2;
                  }
                }
              }
            }
            if (*(int *)(iRam0001ff18 * 0x74) == 2) {
              for (stack_coord_8a = 0; stack_coord_8a < 0x10; stack_coord_8a = stack_coord_8a + 1) {
                stack_word_buf_6a[0] = (byte)word_val_55;
                stack_word_buf_6a[1] = (char)((uint)word_val_55 >> 8);
                word_val_55 = 0x18ce;
                stack_word_6c._0_1_ = 0x1a;
                stack_word_6c._1_1_ = 0x86;
                word_val_31 = func_0x00018ce4();
                if ((((word_val_31 & 1) != 0) && (*(int *)(stack_coord_8a * 0x74 + 2) == 1)) &&
                   (*(int *)(stack_coord_8a * 0x74) == 1)) {
                  iRam0001ff18 = stack_coord_8a;
                  iRam0002fe12 = iRam0002fe12 / 2;
                  break;
                }
              }
              if (*(int *)(iRam0001ff18 * 0x74) == 2) {
                iRam0002fe12 = 0;
              }
            }
            if (*(int *)(iRam0001ff16 * 0x74) == 2) {
              for (stack_coord_8a = 0; stack_coord_8a < 0x10; stack_coord_8a = stack_coord_8a + 1) {
                stack_word_buf_6a[0] = (byte)word_val_55;
                stack_word_buf_6a[1] = (char)((uint)word_val_55 >> 8);
                word_val_55 = 0x18ce;
                stack_word_6c._0_1_ = 0xd5;
                stack_word_6c._1_1_ = 0x86;
                word_val_31 = func_0x00018ce4();
                if ((((word_val_31 & 1) != 0) && (*(int *)(stack_coord_8a * 0x74 + 2) == 1)) &&
                   (*(int *)(stack_coord_8a * 0x74) == 1)) {
                  iRam0001ff16 = stack_coord_8a;
                  iRam0002fe16 = iRam0002fe16 / 2;
                  break;
                }
              }
              if (*(int *)(iRam0001ff16 * 0x74) == 2) {
                iRam0002fe16 = 0;
              }
            }
            if (*(int *)(iRam0001ff10 * 0x74) == 2) {
              iRam0002fe06 = 0;
              for (stack_coord_8a = 0; stack_coord_8a < 0x10; stack_coord_8a = stack_coord_8a + 1) {
                if ((((int *)(stack_coord_8a * 0x74))[1] == 1) && (*(int *)(stack_coord_8a * 0x74) == 1)) {
                  iRam0001ff10 = stack_coord_8a;
                  break;
                }
              }
            }
            if ((iRam0001ff0e == 0) || (*(int *)(iRam0001ff0e * 0x74) != 1)) {
              for (stack_coord_8a = 0; stack_coord_8a < 0x10; stack_coord_8a = stack_coord_8a + 1) {
                p_int_val_41 = (int *)(stack_coord_8a * 0x74);
                p_stack_byte_e = (byte *)0x200e;
                if (((p_int_val_41[1] == 0) &&
                    ((*(byte *)((int)*(undefined4 *)0xdbc + p_int_val_41[5] * 0x20 + p_int_val_41[4]) & 0x80)
                     == 0)) && (*p_int_val_41 == 1)) {
                  iRam0001ff0e = stack_coord_8a;
                }
              }
              if ((iRam0001ff0e == 0) || (*(int *)(iRam0001ff0e * 0x74) != 1)) {
                for (stack_coord_86 = 0; stack_coord_86 < 1000; stack_coord_86 = stack_coord_86 + 1) {
                  stack_word_buf_6a[0] = (byte)word_val_55;
                  stack_word_buf_6a[1] = (char)((uint)word_val_55 >> 8);
                  word_val_55 = 0x18ce;
                  stack_word_6c._0_1_ = 0x91;
                  stack_word_6c._1_1_ = 0x88;
                  stack_coord_8a = func_0x00018ce4();
                  stack_coord_8a = stack_coord_8a % 0x10;
                  p_int_val_41 = (int *)(stack_coord_8a * 0x74);
                  if (((p_int_val_41[1] == 0) &&
                      ((*(byte *)((int)*(undefined4 *)0xdbc + p_int_val_41[5] * 0x20 + p_int_val_41[4]) & 0x80
                       ) == 0)) && (*p_int_val_41 == 2)) {
                    *p_int_val_41 = 1;
                    iRam0001ff0e = stack_coord_8a;
                    break;
                  }
                }
                if (999 < stack_coord_86) {
                  uRam00040798 = 0;
                  uRam0004079a = 2;
                  uRam0002fdd4 = 0;
                  uRam0002fdd2 = 0xffff;
                  stack_word_buf_6a[0] = 3;
                  stack_word_buf_6a[1] = 0;
                  stack_word_6c._0_1_ = (undefined1)word_val_55;
                  stack_word_6c._1_1_ = (char)((uint)word_val_55 >> 8);
                  stack_word_6e._0_1_ = 0x2f;
                  stack_word_6e._1_1_ = 0x89;
                  p_byte_val_52 = (byte *)adv_render_composite_dialog_view();
                  *(undefined2 *)0x591a = 0x30;
                  return p_byte_val_52;
                }
              }
              iRam0001ff0c = iRam0001ff0e;
            }
            stack_word_82 = 0;
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0;
            stack_word_6c._0_1_ = 0;
            stack_word_6c._1_1_ = 0;
            stack_word_70._0_1_ = 0xc2;
            stack_word_70._1_1_ = 0x88;
            stack_word_74 = (int *)&stack_word_7a;
            stack_word_76._0_1_ = (undefined1)word_val_55;
            stack_word_76._1_1_ = (undefined1)((uint)word_val_55 >> 8);
            stack_word_79._1_1_ = 0x6c;
            stack_word_77 = 0x89;
            stack_word_72._0_1_ = word_val_11;
            stack_word_72._1_1_ = word_val_14;
            stack_word_6e._0_1_ = word_val_8;
            stack_word_6e._1_1_ = word_val_9;
            flightplan_2afe();
            stack_word_6c = (int *)&stack_word_7a;
            stack_word_6e._0_1_ = 2;
            stack_word_6e._1_1_ = 0;
            p_char_cursor_6 = (code *)swi(0x3f);
            stack_word_buf_6a[0] = word_val_11;
            stack_word_buf_6a[1] = word_val_14;
            char_code_22 = (*p_char_cursor_6)();
            ((byte *)((int)p_flags_val_42 + (int)saved_reg_di))[0x6c4] =
                 ((byte *)((int)p_flags_val_42 + (int)saved_reg_di))[0x6c4] + char_code_22;
            *(undefined2 *)(saved_reg_bp + -0x87) = 0;
            while ((int)*(undefined2 *)(saved_reg_bp + -0x87) < 0x80) {
              coord_val_28 = (int)*(char *)*(undefined2 *)(saved_reg_bp + -0x87);
              coord_val_45 = *(int *)(saved_reg_bp + -0x87) * 2;
              *(int *)(saved_reg_bp + -5) = coord_val_28;
              *(int *)(saved_reg_bp + -0x7f) =
                   *(int *)(saved_reg_bp + -0x7f) + coord_val_28 * *(int *)(coord_val_45 + -0x8f6);
              *(int *)(saved_reg_bp + -0x7d) =
                   *(int *)(saved_reg_bp + -0x7d) + *(int *)(saved_reg_bp + -5) * *(int *)(coord_val_45 + -0x6f6);
              *(int *)(saved_reg_bp + -0x87) = *(int *)(saved_reg_bp + -0x87) + 1;
            }
            stack_coord_c = saved_reg_bp + -0x77;
            p_stack_byte_e = (byte *)0x1696;
            coord_val_54 = 0x1696;
            stack_coord_10 = -0x761c;
            flightplan_2afe();
            p_char_cursor_6 = (code *)swi(0x3f);
            char_code_22 = (*p_char_cursor_6)();
            p_int_val_44 = (int *)*p_flags_val_42;
            ((byte *)((int)p_int_val_44 + (int)saved_reg_di))[0x6c4] =
                 ((byte *)((int)p_int_val_44 + (int)saved_reg_di))[0x6c4] + char_code_22;
            p_int_val_44[-0x44] = 0;
            while (p_int_val_44[-0x44] < 0x40) {
              coord_val_28 = (int)*(char *)(p_int_val_44[-0x44] + 0x80);
              coord_val_35 = p_int_val_44[-0x44] * 2;
              p_int_val_44[-2] = coord_val_28;
              p_int_val_44[-0x40] = p_int_val_44[-0x40] + coord_val_28 * *(int *)(coord_val_35 + -0x4f6);
              p_byte_val_27 = (byte *)p_int_val_44[-2];
              word_val_20 = (undefined1)stack_word_68;
              word_val_21 = stack_word_68._1_1_;
code_r0x00088a36:
              stack_word_68._1_1_ = word_val_21;
              stack_word_68._0_1_ = word_val_20;
              p_int_val_44[-0x3f] = p_int_val_44[-0x3f] + (int)p_byte_val_27 * *(int *)(coord_val_35 + -0x2f6);
              p_int_val_44[-0x44] = p_int_val_44[-0x44] + 1;
            }
            stack_word_buf_6a[0] = (byte)p_int_val_44[-0x3f];
            stack_word_buf_6a[1] = (char)((uint)p_int_val_44[-0x3f] >> 8);
            stack_word_6c._0_1_ = (undefined1)p_int_val_44[-0x40];
            stack_word_6c._1_1_ = (char)((uint)p_int_val_44[-0x40] >> 8);
            stack_word_70._0_1_ = 0xf4;
            stack_word_70._1_1_ = 0x88;
            stack_word_74 = p_int_val_44 + -0x3c;
            stack_word_76._0_1_ = (undefined1)coord_val_54;
            stack_word_76._1_1_ = (undefined1)((uint)coord_val_54 >> 8);
            stack_word_79._1_1_ = 0x5c;
            stack_word_77 = 0x8a;
            stack_word_72._0_1_ = word_val_11;
            stack_word_72._1_1_ = word_val_14;
            stack_word_6e._0_1_ = word_val_8;
            stack_word_6e._1_1_ = word_val_9;
            flightplan_2afe();
            stack_word_6c = p_int_val_44 + -0x3c;
            stack_word_6e._0_1_ = 2;
            stack_word_6e._1_1_ = 0;
            p_char_cursor_6 = (code *)swi(0x3f);
            stack_word_buf_6a[0] = word_val_11;
            stack_word_buf_6a[1] = word_val_14;
            char_code_22 = (*p_char_cursor_6)();
            coord_val_45 = *p_int_val_44;
            saved_reg_di[coord_val_45 + 0x6c4] = saved_reg_di[coord_val_45 + 0x6c4] + char_code_22;
            coord_val_28 = *(int *)(coord_val_45 + -0x80) / 3;
            iRam0002fe1c = iRam0002fe1c - coord_val_28;
            iRam0002fe1e = iRam0002fe1e - coord_val_28;
            *(int *)(coord_val_45 + -2) = coord_val_28;
            coord_val_28 = *(int *)(coord_val_45 + -0x7e) / 3;
            iRam0002fe1c = iRam0002fe1c + coord_val_28;
            iRam0002fe1e = iRam0002fe1e + coord_val_28;
            iRam0002fe20 = (iRam0002fe20 - coord_val_28) + *(int *)(coord_val_45 + -2);
            iRam0002fe22 = (iRam0002fe22 - coord_val_28) + *(int *)(coord_val_45 + -2);
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          stack_word_79._1_1_ = 1;
          stack_word_77 = 0;
          stack_word_6c._0_1_ = 0x9d;
          stack_word_6c._1_1_ = 0x8a;
          stack_word_6e._0_1_ = 0;
          stack_word_6e._1_1_ = 0x80;
          stack_word_70._0_1_ = 0x1b;
          stack_word_70._1_1_ = 0x96;
          stack_word_buf_6a[0] = word_val_8;
          stack_word_buf_6a[1] = word_val_9;
          adv_close_loadout_dialog_window();
          if (cRam0002972e != '\0') {
            stack_word_79._1_1_ = '\0';
            for (stack_word_74 = (int *)0x0; (int)stack_word_74 < 0x40;
                stack_word_74 = (int *)((int)stack_word_74 + 1)) {
              if (*(char *)((int)stack_word_74 + 0x966) != '\0') {
                stack_word_79._1_1_ = '\x01';
                break;
              }
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ != '\0') {
              stack_word_buf_6a[0] = 0xd3;
              stack_word_buf_6a[1] = 0x8a;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x84;
              stack_word_6e._1_1_ = 0x96;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam00029730 != '\0') {
            stack_word_79._1_1_ = '\0';
            if ((*(int *)0xda8 == 0) && (cRam0003549c != '\0')) {
              stack_word_79._1_1_ = '\x01';
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ == '\0') {
              stack_word_buf_6a[0] = 0xfc;
              stack_word_buf_6a[1] = 0x8a;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xd3;
              stack_word_6e._1_1_ = 0x96;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
              cRam00034aea = '\x01';
            }
            else {
              stack_word_buf_6a[0] = 0xec;
              stack_word_buf_6a[1] = 0x8a;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xc4;
              stack_word_6e._1_1_ = 0x96;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam00029732 != '\0') {
            stack_word_79._1_1_ = '\0';
            if (*(int *)0xda8 == 0) {
              if (cRam000354a5 != '\0') {
                stack_word_79._1_1_ = '\x01';
              }
            }
            else if (cRam000354a2 != '\0') {
              stack_word_79._1_1_ = '\x01';
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ == '\0') {
              stack_word_buf_6a[0] = 0x1f;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x3f;
              stack_word_6e._1_1_ = 0x97;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
              cRam00034aea = '\x01';
            }
            else {
              stack_word_buf_6a[0] = 0x10;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x30;
              stack_word_6e._1_1_ = 0x97;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam00029734 != '\0') {
            stack_word_79._1_1_ = '\0';
            if (*(int *)0xda8 == 0) {
              if ((cRam000354ae != '\0') || (cRam000354a9 != '\0')) {
                stack_word_79._1_1_ = '\x01';
              }
            }
            else if ((cRam000354ab != '\0') || (cRam000354b0 != '\0')) {
              stack_word_79._1_1_ = '\x01';
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ == '\0') {
              stack_word_buf_6a[0] = 0x3f;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xc5;
              stack_word_6e._1_1_ = 0x97;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
              cRam00034aea = '\x01';
            }
            else {
              stack_word_buf_6a[0] = 0x32;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xb6;
              stack_word_6e._1_1_ = 0x97;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam00029736 != '\0') {
            stack_word_79._1_1_ = '\0';
            if (*(int *)0xda8 == 0) {
              if ((((cRam000354ae != '\0') || (cRam000354a9 != '\0')) || (cRam000354a2 != '\0')) ||
                 (cRam000354aa != '\0')) {
                stack_word_79._1_1_ = '\x01';
              }
            }
            else if (((cRam000354ab != '\0') || (cRam000354b0 != '\0')) ||
                    ((cRam000354b2 != '\0' || (cRam00035499 != '\0')))) {
              stack_word_79._1_1_ = '\x01';
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ == '\0') {
              stack_word_buf_6a[0] = 0x5e;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x82;
              stack_word_6e._1_1_ = 0x98;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
              cRam00034aea = '\x01';
            }
            else {
              stack_word_buf_6a[0] = 0x50;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x73;
              stack_word_6e._1_1_ = 0x98;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam00029738 != '\0') {
            stack_word_79._1_1_ = '\0';
            if ((*(int *)0xda8 == 0) && (cRam000354ad != '\0')) {
              stack_word_79._1_1_ = '\x01';
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ == '\0') {
              stack_word_buf_6a[0] = 0x82;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xdc;
              stack_word_6e._1_1_ = 0x98;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
              cRam00034aea = '\x01';
            }
            else {
              stack_word_buf_6a[0] = 0x70;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xcd;
              stack_word_6e._1_1_ = 0x98;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam0002973a != '\0') {
            stack_word_79._1_1_ = '\0';
            if (*(int *)0xda8 == 0) {
              if (cRam000354b5 != '\0') {
                stack_word_79._1_1_ = '\x01';
              }
            }
            else if (cRam000354a3 != '\0') {
              stack_word_79._1_1_ = '\x01';
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ == '\0') {
              stack_word_buf_6a[0] = 0xb2;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x48;
              stack_word_6e._1_1_ = 0x99;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
              cRam00034aea = '\x01';
            }
            else {
              stack_word_buf_6a[0] = 0x98;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x39;
              stack_word_6e._1_1_ = 0x99;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam0002973c != '\0') {
            stack_word_79._1_1_ = '\0';
            if (*(int *)0xda8 == 0) {
              if ((cRam000354b4 != '\0') || (cRam0003549c != '\0')) {
                stack_word_79._1_1_ = '\x01';
              }
            }
            else if ((cRam000354b5 != '\0') || (cRam000354b4 != '\0')) {
              stack_word_79._1_1_ = '\x01';
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ == '\0') {
              stack_word_buf_6a[0] = 0xed;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xce;
              stack_word_6e._1_1_ = 0x99;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
              cRam00034aea = '\x01';
            }
            else {
              stack_word_buf_6a[0] = 0xd0;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xbf;
              stack_word_6e._1_1_ = 0x99;
              stack_word_68._0_1_ = word_val_8;
              stack_word_68._1_1_ = word_val_9;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam0002973e == '\0') {
            return (byte *)0x24bd;
          }
          stack_word_79._1_1_ = 0;
          stack_word_77 = 0;
          if (*(int *)0xda8 != 0) {
            if (((((cRam000354b5 == '\0') && (cRam000354b4 == '\0')) && (cRam000354a3 == '\0')) &&
                ((cRam000354ac == '\0' && (cRam000354a0 == '\0')))) && (cRam000354b1 == '\0')) {
              is_valid_58 = cRam000354b3 == '\0';
              goto code_r0x00089a52;
            }
            goto LAB_8000_9a61;
          }
          if ((((cRam000354b4 != '\0') || (cRam0003549c != '\0')) || (cRam000354b5 != '\0')) ||
             (((cRam000354a0 != '\0' || (cRam0003549b != '\0')) ||
              ((cRam000354b1 != '\0' || ((cRam0003549d != '\0' || (cRam000354a6 != '\0')))))))) {
            stack_word_79._1_1_ = 1;
            stack_word_77 = 0;
          }
          goto LAB_8000_9ad5;
        }
code_r0x00088bd4:
        stack_word_6e._0_1_ = 0x20;
        stack_word_6e._1_1_ = 0x89;
        stack_word_70._0_1_ = 3;
        stack_word_70._1_1_ = 0;
        p_char_cursor_6 = (code *)swi(0x3f);
        stack_word_6c._0_1_ = word_val_8;
        stack_word_6c._1_1_ = word_val_9;
        char_code_22 = (*p_char_cursor_6)();
        ((byte *)((int)p_flags_val_42 + (int)saved_reg_di))[0x6c4] =
             ((byte *)((int)p_flags_val_42 + (int)saved_reg_di))[0x6c4] + char_code_22;
        func_0x00006d08();
        p_flags_val_48 = p_flags_val_42;
      }
    }
    else {
      word_val_31 = *(int *)0xd750 - 2;
      if (word_val_31 < 5) {
        p_byte_val_39 = (byte *)(word_val_31 * 2);
        is_valid_58 = p_byte_val_39 == (byte *)0x0;
        switch(*(int *)0xd750) {
        case 2:
code_r0x00085153:
          char_code_22 = -0x43;
          coord_val_51 = reg_dx_ret_00;
          goto code_r0x000850c3;
        case 4:
          stack_word_buf_6a[0] = 0xbd;
          stack_word_buf_6a[1] = 0x24;
          goto LAB_8000_003f;
        case 5:
          stack_word_6c._0_1_ = 0x1d;
          stack_word_6e._0_1_ = (undefined1)uRam0003425a;
          stack_word_6e._1_1_ = (undefined1)((uint)uRam0003425a >> 8);
          stack_word_70._0_1_ = (undefined1)uRam00034258;
          stack_word_70._1_1_ = (undefined1)((uint)uRam00034258 >> 8);
          stack_word_72._0_1_ = 0;
          stack_word_72._1_1_ = 0x80;
          stack_word_74._0_1_ = 0x18;
          stack_word_74._1_1_ = 0x1b;
          stack_word_6c._1_1_ = char_code_33;
          func_0x0000f7e2();
          if ((iRam000354d6 == -1) || (iRam000354d8 == -1)) {
            stack_word_7c = 1;
            stack_word_7b = 0;
          }
          func_0x0000f7e2();
          stack_word_68._0_1_ = 0x1d;
          stack_word_68._1_1_ = 0;
          stack_word_buf_6a[0] = (byte)uRam00034256;
          stack_word_buf_6a[1] = (char)((uint)uRam00034256 >> 8);
          stack_word_6c._0_1_ = (undefined1)uRam00034254;
          stack_word_6c._1_1_ = (char)((uint)uRam00034254 >> 8);
          stack_word_6e._0_1_ = 0x40;
          stack_word_6e._1_1_ = 0xf;
          coord_val_54 = 0xf40;
          stack_word_70._0_1_ = 0x98;
          stack_word_70._1_1_ = 0x1b;
          func_0x0000f7e2();
          p_byte_val_27 = (byte *)0x2122;
          iRam00021244 = iRam00021244 + 1;
          goto LAB_8000_2d26;
        case 6:
          goto code_r0x0008c483;
        }
        goto code_r0x00089a52;
      }
      stack_word_6e._0_1_ = 0xd;
      stack_word_6e._1_1_ = 0x89;
      stack_word_70._0_1_ = 3;
      stack_word_70._1_1_ = 0;
      p_char_cursor_6 = (code *)swi(0x3f);
      stack_word_6c._0_1_ = word_val_8;
      stack_word_6c._1_1_ = word_val_9;
      char_code_22 = (*p_char_cursor_6)();
      ((byte *)((int)p_flags_val_42 + (int)saved_reg_di))[0x6c4] =
           ((byte *)((int)p_flags_val_42 + (int)saved_reg_di))[0x6c4] + char_code_22;
      p_flags_val_46 = p_flags_val_42;
code_r0x00088b7f:
      func_0x00006d08();
      p_flags_val_48 = p_flags_val_46;
    }
    goto code_r0x00088c7e;
  case (byte *)0x2:
code_r0x0008f646:
    stack_word_68._1_1_ = word_val_21;
    stack_word_68._0_1_ = word_val_20;
    word_val_59 = *(undefined4 *)0x494;
    word_val_55 = (undefined2)((ulong)word_val_59 >> 0x10);
    stack_word_buf_6a = (undefined1  [2])
                 ((*(int *)((int)word_val_59 + 0x16) - *(int *)((int)word_val_59 + 0x12)) / 2);
    stack_word_6c._0_1_ = 1;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = (undefined1)((ulong)uRam00034fc4 >> 0x10);
    stack_word_6e._1_1_ = (undefined1)((ulong)uRam00034fc4 >> 0x18);
    stack_word_70._0_1_ = (undefined1)word_val_59;
    stack_word_70._1_1_ = (undefined1)((ulong)word_val_59 >> 8);
    stack_word_72._0_1_ = 5;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = (undefined1)coord_val_54;
    stack_word_74._1_1_ = (undefined1)((uint)coord_val_54 >> 8);
    stack_word_76._0_1_ = 0x71;
    stack_word_76._1_1_ = 0xf6;
    uRam00034fc8 = func_0x0000f40e();
    stack_word_68._0_1_ = 0x51;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0xde;
    stack_word_6e._1_1_ = 0x8f;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x73;
    stack_word_72._1_1_ = 1;
    stack_word_74._0_1_ = 0x72;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)iRam00021682;
    stack_word_77 = (undefined1)((uint)iRam00021682 >> 8);
    stack_word_7a = (undefined1)iRam00021680;
    stack_word_79._0_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_6c._0_1_ = word_val_8;
    stack_word_6c._1_1_ = word_val_9;
    uRam00034fcc = func_0x0000f40e();
    stack_word_68._0_1_ = 0x51;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0xe3;
    stack_word_6e._1_1_ = 0x8f;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x73;
    stack_word_72._1_1_ = 1;
    stack_word_74._0_1_ = 0xc6;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)iRam00021682;
    stack_word_77 = (undefined1)((uint)iRam00021682 >> 8);
    stack_word_7a = (undefined1)iRam00021680;
    stack_word_79._0_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_6c._0_1_ = word_val_8;
    stack_word_6c._1_1_ = word_val_9;
    uRam00034fd0 = func_0x0000f40e();
    stack_word_68._0_1_ = 0x45;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0xea;
    stack_word_6e._1_1_ = 0x8f;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0xf7;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0xbb;
    stack_word_74._1_1_ = 1;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)iRam00021682;
    stack_word_77 = (undefined1)((uint)iRam00021682 >> 8);
    stack_word_7a = (undefined1)iRam00021680;
    stack_word_79._0_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_6c._0_1_ = word_val_8;
    stack_word_6c._1_1_ = word_val_9;
    uRam00034fd4 = func_0x0000f40e();
    stack_word_68._0_1_ = 0x45;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0xf5;
    stack_word_6e._1_1_ = 0x8f;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0xf7;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 3;
    stack_word_74._1_1_ = 2;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)iRam00021682;
    stack_word_77 = (undefined1)((uint)iRam00021682 >> 8);
    stack_word_7a = (undefined1)iRam00021680;
    stack_word_79._0_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_6c._0_1_ = word_val_8;
    stack_word_6c._1_1_ = word_val_9;
    uRam00034fd8 = func_0x0000f40e();
    stack_word_68._0_1_ = 0x16;
    stack_word_68._1_1_ = 1;
    stack_word_buf_6a[0] = 0xbb;
    stack_word_buf_6a[1] = 1;
    stack_word_6c._0_1_ = 1;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = (undefined1)iRam00021682;
    stack_word_6e._1_1_ = (undefined1)((uint)iRam00021682 >> 8);
    stack_word_70._0_1_ = (undefined1)iRam00021680;
    stack_word_70._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_72._0_1_ = 0x14;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x40;
    stack_word_74._1_1_ = 0xf;
    stack_word_76._0_1_ = 0x6c;
    stack_word_76._1_1_ = 0xf8;
    uRam00034fdc = func_0x0000f40e();
    stack_word_68._0_1_ = (undefined1)iRam00021680;
    stack_word_68._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_buf_6a[0] = 5;
    stack_word_buf_6a[1] = 0;
    stack_word_6c._0_1_ = 0x40;
    stack_word_6c._1_1_ = 0xf;
    stack_word_6e._0_1_ = 0xb2;
    stack_word_6e._1_1_ = 0xf8;
    uRam00034fe0 = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x29;
    stack_word_buf_6a[1] = 1;
    stack_word_6c._0_1_ = 0xbb;
    stack_word_6c._1_1_ = 1;
    stack_word_6e._0_1_ = 1;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = (undefined1)iRam00021682;
    stack_word_70._1_1_ = (undefined1)((uint)iRam00021682 >> 8);
    stack_word_72._0_1_ = (undefined1)iRam00021680;
    stack_word_72._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_74._0_1_ = 0x13;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x40;
    stack_word_76._1_1_ = 0xf;
    stack_word_79._1_1_ = 0xc;
    stack_word_77 = 0xf9;
    uRam00034fe4 = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x29;
    stack_word_buf_6a[1] = 1;
    stack_word_6c._0_1_ = 0xd3;
    stack_word_6c._1_1_ = 1;
    stack_word_6e._0_1_ = 1;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = (undefined1)iRam00021682;
    stack_word_70._1_1_ = (undefined1)((uint)iRam00021682 >> 8);
    stack_word_72._0_1_ = (undefined1)iRam00021680;
    stack_word_72._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_74._0_1_ = 0x13;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x40;
    stack_word_76._1_1_ = 0xf;
    stack_word_79._1_1_ = 0x66;
    stack_word_77 = 0xf9;
    uRam00034fe8 = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x29;
    stack_word_buf_6a[1] = 1;
    stack_word_6c._0_1_ = 0xeb;
    stack_word_6c._1_1_ = 1;
    stack_word_6e._0_1_ = 1;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = (undefined1)iRam00021682;
    stack_word_70._1_1_ = (undefined1)((uint)iRam00021682 >> 8);
    stack_word_72._0_1_ = (undefined1)iRam00021680;
    stack_word_72._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_74._0_1_ = 0x13;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x40;
    stack_word_76._1_1_ = 0xf;
    stack_word_79._1_1_ = 0xc2;
    stack_word_77 = 0xf9;
    uRam00034fec = func_0x0000f40e();
    stack_word_68._0_1_ = 0x54;
    stack_word_68._1_1_ = 1;
    stack_word_buf_6a[0] = 0xbb;
    stack_word_buf_6a[1] = 1;
    stack_word_6c._0_1_ = 1;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = (undefined1)iRam00021682;
    stack_word_6e._1_1_ = (undefined1)((uint)iRam00021682 >> 8);
    stack_word_70._0_1_ = (undefined1)iRam00021680;
    stack_word_70._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_72._0_1_ = 0x14;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x40;
    stack_word_74._1_1_ = 0xf;
    stack_word_76._0_1_ = 0x16;
    stack_word_76._1_1_ = 0xfa;
    uRam00034ff0 = func_0x0000f40e();
    stack_word_68._0_1_ = (undefined1)iRam00021680;
    stack_word_68._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_buf_6a[0] = 5;
    stack_word_buf_6a[1] = 0;
    stack_word_6c._0_1_ = 0x40;
    stack_word_6c._1_1_ = 0xf;
    stack_word_6e._0_1_ = 0x5c;
    stack_word_6e._1_1_ = 0xfa;
    uRam00034ff4 = func_0x0000f40e();
    stack_word_68._0_1_ = 0x38;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0x26;
    stack_word_6e._1_1_ = 0x90;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x73;
    stack_word_72._1_1_ = 1;
    stack_word_74._0_1_ = 0xbb;
    stack_word_74._1_1_ = 1;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)iRam00021682;
    stack_word_77 = (undefined1)((uint)iRam00021682 >> 8);
    stack_word_7a = (undefined1)iRam00021680;
    stack_word_79._0_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_6c._0_1_ = word_val_8;
    stack_word_6c._1_1_ = word_val_9;
    uRam00034ff8 = func_0x0000f40e();
    stack_word_68._0_1_ = 0x38;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0x2a;
    stack_word_6e._1_1_ = 0x90;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x73;
    stack_word_72._1_1_ = 1;
    stack_word_74._0_1_ = 0xf6;
    stack_word_74._1_1_ = 1;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)iRam00021682;
    stack_word_77 = (undefined1)((uint)iRam00021682 >> 8);
    stack_word_7a = (undefined1)iRam00021680;
    stack_word_79._0_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_6c._0_1_ = word_val_8;
    stack_word_6c._1_1_ = word_val_9;
    uRam00034ffc = func_0x0000f40e();
    stack_word_68._0_1_ = 0xbe;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x62;
    stack_word_buf_6a[1] = 0;
    stack_word_6c._0_1_ = 1;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = (undefined1)iRam00021682;
    stack_word_6e._1_1_ = (undefined1)((uint)iRam00021682 >> 8);
    stack_word_70._0_1_ = (undefined1)iRam00021680;
    stack_word_70._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_72._0_1_ = 7;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x40;
    stack_word_74._1_1_ = 0xf;
    stack_word_76._0_1_ = 0x7f;
    stack_word_76._1_1_ = 0xfb;
    uRam00035000 = func_0x0000f40e();
    func_0x0000f40e();
    stack_word_68._0_1_ = 2;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = (byte)((ulong)uRam00035000 >> 0x10);
    stack_word_buf_6a[1] = (char)((ulong)uRam00035000 >> 0x18);
    stack_word_6c._0_1_ = (undefined1)uRam00035000;
    stack_word_6c._1_1_ = (char)((ulong)uRam00035000 >> 8);
    stack_word_6e._0_1_ = 0x18;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = 0x40;
    stack_word_70._1_1_ = 0xf;
    stack_word_72._0_1_ = 0xe6;
    stack_word_72._1_1_ = 0xfb;
    func_0x0000f40e();
    stack_word_68._0_1_ = 2;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = (byte)((ulong)uRam00035000 >> 0x10);
    stack_word_buf_6a[1] = (char)((ulong)uRam00035000 >> 0x18);
    stack_word_6c._0_1_ = (undefined1)uRam00035000;
    stack_word_6c._1_1_ = (char)((ulong)uRam00035000 >> 8);
    stack_word_6e._0_1_ = 0x18;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = 0x40;
    stack_word_70._1_1_ = 0xf;
    stack_word_72._0_1_ = 0x27;
    stack_word_72._1_1_ = 0xfc;
    func_0x0000f40e();
    stack_word_68._0_1_ = 0x51;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0x38;
    stack_word_6e._1_1_ = 0x90;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x21;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0xd;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)((ulong)uRam00035000 >> 0x10);
    stack_word_77 = (undefined1)((ulong)uRam00035000 >> 0x18);
    stack_word_7a = (undefined1)uRam00035000;
    stack_word_79._0_1_ = (undefined1)((ulong)uRam00035000 >> 8);
    stack_word_6c._0_1_ = word_val_8;
    stack_word_6c._1_1_ = word_val_9;
    func_0x0000f40e();
    stack_word_68._0_1_ = 0x51;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0x44;
    stack_word_6e._1_1_ = 0x90;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x21;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x66;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)((ulong)uRam00035000 >> 0x10);
    stack_word_77 = (undefined1)((ulong)uRam00035000 >> 0x18);
    stack_word_7a = (undefined1)uRam00035000;
    stack_word_79._0_1_ = (undefined1)((ulong)uRam00035000 >> 8);
    stack_word_6c._0_1_ = word_val_8;
    stack_word_6c._1_1_ = word_val_9;
    func_0x0000f40e();
    func_0x0000f7e2();
    stack_word_68._0_1_ = 0x82;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 1;
    stack_word_buf_6a[1] = 0;
    stack_word_6c._0_1_ = (undefined1)iRam00021682;
    stack_word_6c._1_1_ = (char)((uint)iRam00021682 >> 8);
    stack_word_6e._0_1_ = (undefined1)iRam00021680;
    stack_word_6e._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_70._0_1_ = 7;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x40;
    stack_word_72._1_1_ = 0xf;
    stack_word_74._0_1_ = 0x3d;
    stack_word_74._1_1_ = 0xfd;
    uRam00035004 = func_0x0000f40e();
    stack_word_68._0_1_ = 0x71;
    stack_word_68._1_1_ = 0xfd;
    uRam00035008 = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x40;
    stack_word_buf_6a[1] = 0xf;
    stack_word_6c._0_1_ = 0xb5;
    stack_word_6c._1_1_ = 0xfd;
    uRam0003500c = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x40;
    stack_word_buf_6a[1] = 0xf;
    stack_word_6c._0_1_ = 0xf8;
    stack_word_6c._1_1_ = 0xfd;
    uRam00035010 = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x40;
    stack_word_buf_6a[1] = 0xf;
    stack_word_6c._0_1_ = 0x3c;
    stack_word_6c._1_1_ = 0xfe;
    uRam00035014 = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x40;
    stack_word_buf_6a[1] = 0xf;
    stack_word_6c._0_1_ = 0x7f;
    stack_word_6c._1_1_ = 0xfe;
    uRam00035018 = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x40;
    stack_word_buf_6a[1] = 0xf;
    stack_word_6c._0_1_ = 0xc2;
    stack_word_6c._1_1_ = 0xfe;
    uRam0003501c = func_0x0000f40e();
    stack_word_68._0_1_ = 0xd2;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x2b;
    stack_word_buf_6a[1] = 1;
    stack_word_6c._0_1_ = 9;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0x42;
    stack_word_6e._1_1_ = 1;
    stack_word_70._0_1_ = 2;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = (undefined1)iRam00021682;
    stack_word_72._1_1_ = (undefined1)((uint)iRam00021682 >> 8);
    stack_word_74._0_1_ = (undefined1)iRam00021680;
    stack_word_74._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_76._0_1_ = 0x18;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = 0x40;
    stack_word_77 = 0xf;
    stack_word_7a = 0x16;
    stack_word_79._0_1_ = 0xff;
    uRam00035020 = func_0x0000f40e();
code_r0x0008ff29:
    stack_coord_c = 9;
    p_stack_byte_e = (byte *)0x1;
    stack_coord_10 = 0x1b;
    stack_coord_12 = 0x18;
    uRam00035024 = func_0x0000f40e();
    stack_coord_c = 9;
    p_stack_byte_e = (byte *)0x1;
    stack_coord_10 = 0x1b;
    stack_coord_12 = 0x18;
    uRam00035028 = func_0x0000f40e();
    stack_coord_c = 9;
    p_stack_byte_e = (byte *)0x1;
    stack_coord_10 = 0x1b;
    stack_coord_12 = 0x18;
    uRam0003502c = func_0x0000f40e();
    stack_coord_c = 9;
    p_stack_byte_e = (byte *)0x1;
    stack_coord_10 = 0x1b;
    stack_coord_12 = 0x18;
    uRam00035030 = func_0x0000f40e();
    stack_coord_c = 0x1b;
    p_stack_byte_e = (byte *)0x5b;
    stack_coord_10 = 0xef;
    stack_coord_12 = 0x28;
    func_0x0000f40e();
    stack_coord_c = 7;
    p_stack_byte_e = (byte *)0x25;
    stack_coord_10 = 0xe7;
    stack_coord_12 = 0x87;
    func_0x0000f40e();
    stack_coord_c = 7;
    p_stack_byte_e = (byte *)0x16;
    stack_coord_10 = 0x72;
    stack_coord_12 = 0xb0;
    func_0x0000f40e();
    stack_coord_c = 7;
    p_stack_byte_e = (byte *)0x16;
    stack_coord_10 = 0x72;
    stack_coord_12 = 0xb0;
    func_0x0000f40e();
    stack_coord_c = 0xc;
    p_stack_byte_e = (byte *)0x7;
    stack_coord_10 = 0x9b;
    stack_coord_12 = 0x28;
    uRam00035034 = func_0x0000f40e();
    stack_coord_c = 0xc;
    p_stack_byte_e = (byte *)0x7;
    stack_coord_10 = 0x8b;
    stack_coord_12 = 0xae;
    func_0x0000f40e();
    stack_coord_c = 0xc;
    p_stack_byte_e = (byte *)0x7;
    stack_coord_10 = 0x8b;
    stack_coord_12 = 0xc9;
    func_0x0000f40e();
    stack_coord_c = 0xc;
    p_stack_byte_e = (byte *)0x7;
    stack_coord_10 = 0x8b;
    stack_coord_12 = 0xef;
    func_0x0000f40e();
    stack_coord_c = 0xc;
    p_stack_byte_e = (byte *)0x7;
    stack_coord_10 = 0x9b;
    stack_coord_12 = 0xaf;
    uRam00035038 = func_0x0000f40e();
    stack_coord_c = 0xc;
    p_stack_byte_e = (byte *)0x7;
    stack_coord_10 = 0x9b;
    stack_coord_12 = 0xd0;
    uRam0003503c = func_0x0000f40e();
    stack_coord_c = 0xc;
    p_stack_byte_e = (byte *)0x7;
    stack_coord_10 = 0x9b;
    stack_coord_12 = 0xf1;
    uRam00035040 = func_0x0000f40e();
    stack_coord_c = 9;
    p_stack_byte_e = (byte *)0xb;
    stack_coord_10 = 1;
    stack_coord_12 = 0x16;
    func_0x0000f40e();
    stack_coord_c = 9;
    p_stack_byte_e = (byte *)0xb;
    stack_coord_10 = 1;
    stack_coord_12 = 0x16;
    func_0x0000f40e();
    f16_falcon_04c5();
    f16_falcon_05f2();
    f16_falcon_088b();
    f16_falcon_156a();
    f16_falcon_1b24();
    f16_falcon_267e();
    p_char_cursor_6 = (code *)swi(0x3f);
    word_val_31 = (*p_char_cursor_6)();
    *(uint *)((int)p_flags_val_50 + 0x4c5) = *(uint *)((int)p_flags_val_50 + 0x4c5) & word_val_31 & 0xffaf;
    return (byte *)(word_val_31 & 0xffaf);
  case (byte *)0x3:
    p_stack_byte_152 = p_byte_val_27 + 0x18;
    stack_word_150 = 0x24bd;
    stack_coord_14e = 0x18;
    p_stack_byte_154 = p_byte_val_27;
    if (*(int *)(p_stack_byte_152 + CONCAT11(word_val_21,word_val_20)) == 0) {
      p_stack_byte_152[0] = 1;
      p_stack_byte_152[1] = 0;
      p_char_cursor_6 = (code *)swi(0x3f);
      stack_word_6e._0_1_ = word_val_18;
      stack_word_6e._1_1_ = word_val_19;
      (*p_char_cursor_6)();
      *(undefined2 *)(p_stack_byte_154 + stack_coord_156 + stack_coord_14e + 0x230) = *(undefined2 *)0x5a58;
      mission_saver_dff2();
      mission_saver_c9ca();
      mission_saver_c9ca();
      renamed_auVar30 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
      coord_val_29 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    }
    else {
      stack_coord_14c = dialog_flags * 2;
      stack_coord_144 = p_dialog_frame._2_2_ * 8;
      stack_coord_14a = (int)p_dialog_frame * 0x50;
      p_stack_word_148 = (undefined2 *)(stack_coord_14a + stack_coord_144);
      stack_word_146 = 0x34b3;
      stack_word_6e._0_1_ = word_val_18;
      stack_word_6e._1_1_ = word_val_19;
      coord_val_29 = stack_coord_14c;
      if ((p_stack_word_148[dialog_flags] == 1) &&
         (renamed_auVar30 = (undefined1  [2])coord_val_34, coord_val_29 = stack_coord_14c,
         *(int *)(stack_coord_14a + 0x230 + stack_coord_144 + stack_coord_14c) == *(int *)0x5a58)) {
        *p_stack_word_148 = 0;
        p_char_cursor_6 = (code *)swi(0x3f);
        is_valid_24 = (*p_char_cursor_6)();
        *(byte *)0x34b3 = *(byte *)0x34b3 & is_valid_24;
        *(undefined2 *)(stack_coord_14a + 0x230 + stack_coord_144 + stack_coord_14c) = 0xffff;
        mission_saver_dff2();
        mission_saver_c9ca();
        mission_saver_c9ca();
        renamed_auVar30 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
        coord_val_29 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
      }
    }
    break;
  case (byte *)0x4:
    coord_val_28 = 0x24be;
    if (p_byte_val_27 == (byte *)0x3542) {
      word_val_31 = 0x3636;
    }
    else {
      coord_val_28 = 0x24c0;
      word_val_31 = (uint)p_byte_val_27 ^ 0x3576;
      if (word_val_31 == 0) {
        word_val_31 = (uint)p_byte_val_27 ^ 0xcf;
        goto code_r0x00088e83;
      }
    }
    coord_val_28 = coord_val_28 + 9;
    word_val_31 = word_val_31 ^ 0x3636;
code_r0x00088e83:
    out(*(undefined2 *)p_byte_val_52,
        CONCAT11((char)((uint)coord_val_28 >> 8) + *(char *)0x3602 + *(char *)0x3602 + *(char *)0x3636 +
                 *(char *)0x3602 + *(char *)0x3636 + *(char *)0x3602 + *(char *)0x3636 +
                 *(char *)0x3602 + *(char *)0x3636 + *(char *)0x3636 + *(char *)0x3602,(char)coord_val_28)
       );
    stack_word_buf_6a[1] = 0x35;
    stack_word_68._0_1_ = 0xb9;
    stack_word_6c._1_1_ = 0x35;
    stack_word_buf_6a[0] = 0xb9;
    stack_word_6e._1_1_ = 0x35;
    stack_word_6c._0_1_ = 0xb9;
    *(uint *)(&stack_ptr_0001 + (int)saved_reg_di) =
         *(uint *)(&stack_ptr_0001 + (int)saved_reg_di) &
         (uint)(byte)((char)(word_val_31 ^ 0x3636) + (char)((word_val_31 ^ 0x3636) >> 8) * 'B');
    stack_word_72._1_1_ = 0x46;
    stack_word_70._0_1_ = 0x89;
    stack_word_76._1_1_ = 0x49;
    stack_word_74._0_1_ = 0x89;
    stack_word_77 = 0;
    stack_word_76._0_1_ = 0x80;
    stack_word_79._0_1_ = 0x18;
    stack_word_79._1_1_ = 0x8f;
    stack_word_74._1_1_ = (undefined1)stack_word_6e;
    stack_word_72._0_1_ = word_val_9;
    stack_word_70._1_1_ = (undefined1)stack_word_6e;
    stack_word_6e._0_1_ = word_val_9;
    stack_word_68._1_1_ = word_val_21;
    unique0x1000335d = &stack_ptr_fffe;
    word_val_59 = func_0x00015f34();
    stack_word_6c._1_1_ = (char)((ulong)word_val_59 >> 0x10);
    stack_word_buf_6a[0] = (byte)((ulong)word_val_59 >> 0x18);
    stack_word_6e._1_1_ = (undefined1)word_val_59;
    stack_word_6c._0_1_ = (undefined1)((ulong)word_val_59 >> 8);
    stack_word_70._1_1_ = 0;
    stack_word_6e._0_1_ = 0;
    stack_word_72._1_1_ = 0;
    stack_word_70._0_1_ = 0;
    stack_word_77 = 0xe7;
    stack_word_76._0_1_ = 0x15;
    stack_word_79._0_1_ = 0x2c;
    stack_word_79._1_1_ = 0x8f;
    stack_word_76._1_1_ = stack_word_6e._1_1_;
    stack_word_74._0_1_ = (undefined1)stack_word_6c;
    stack_word_74._1_1_ = stack_word_6c._1_1_;
    stack_word_72._0_1_ = stack_word_buf_6a[0];
    func_0x0001898e();
    stack_word_70._1_1_ = stack_word_6c._1_1_;
    stack_word_6e._0_1_ = stack_word_buf_6a[0];
    stack_word_72._1_1_ = stack_word_6e._1_1_;
    stack_word_70._0_1_ = (undefined1)stack_word_6c;
    stack_word_74._1_1_ = 1;
    stack_word_72._0_1_ = 0;
    stack_word_76._1_1_ = 0x40;
    stack_word_74._0_1_ = 0x9c;
    stack_word_79 = *(int *)0x1850 + 0x4800;
    stack_word_77 = (undefined1)*(undefined2 *)0x1852;
    stack_word_76._0_1_ = (undefined1)((uint)*(undefined2 *)0x1852 >> 8);
    stack_word_7a = 0x18;
    func_0x000163ba();
    stack_word_70._1_1_ = stack_word_6c._1_1_;
    stack_word_6e._0_1_ = stack_word_buf_6a[0];
    stack_word_72._1_1_ = stack_word_6e._1_1_;
    stack_word_70._0_1_ = (undefined1)stack_word_6c;
    stack_word_74._1_1_ = 0x25;
    stack_word_72._0_1_ = 0x16;
    stack_word_76._1_1_ = 0x5c;
    stack_word_74._0_1_ = 0x8f;
    p_byte_val_52 = (byte *)func_0x00015e76();
    return p_byte_val_52;
  case (byte *)0x5:
    p_byte_val_2 = (byte *)((int)p_byte_val_52 * 3 + -0x50);
    is_valid_24 = *p_byte_val_2;
    *p_byte_val_2 = is_valid_24 << 2 | (byte)(CONCAT11((int)p_byte_val_52 < 0,is_valid_24) >> 7);
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
code_r0x000826c5:
    stack_word_buf_6a[0] = (byte)p_byte_val_27;
    stack_word_buf_6a[1] = (char)((uint)p_byte_val_27 >> 8);
    stack_word_6e = &stack_word_76;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x26;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x6c;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = 0x1d;
    stack_word_77 = 0;
    stack_word_7a = (undefined1)uRam0003425a;
    stack_word_79._0_1_ = (undefined1)((uint)uRam0003425a >> 8);
    stack_word_7c = (undefined1)uRam00034258;
    stack_word_7b = (undefined1)((uint)uRam00034258 >> 8);
    coord_val_54 = 0xf40;
    stack_word_6c._0_1_ = word_val_11;
    stack_word_6c._1_1_ = word_val_14;
    func_0x0000f7e2();
    p_byte_val_27 = (byte *)0x34b3;
    is_valid_58 = iRam000354f6 == -1;
    goto code_r0x00082703;
  case (byte *)0x6:
    (&stack_ptr_fffe)[(int)saved_reg_di] = (&stack_ptr_fffe)[(int)saved_reg_di];
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    p_byte_val_27 = stack_arg_0000ffa6;
    goto code_r0x0008c46f;
  case (byte *)0x7:
    temp_byte_buf_157c[(int)saved_reg_di] = temp_byte_buf_157c[(int)saved_reg_di] - 1;
    p_byte_val_39[0x34b3] = p_byte_val_39[0x34b3] + 1;
    p_byte_val_39 = p_byte_val_27 + 0x2705;
    p_byte_val_27 = p_byte_val_52;
    p_byte_val_53 = saved_reg_di;
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
code_r0x0008b81e:
    *(byte **)p_byte_val_39 = p_byte_val_27;
    stack_word_buf_6a[0] = 0;
    stack_word_buf_6a[1] = 0x80;
    stack_word_6c._0_1_ = 0x25;
    stack_word_6c._1_1_ = 0xb8;
    mission_saver_dff2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x2d;
    stack_word_6e._1_1_ = 0xb8;
    stack_word_buf_6a[0] = word_val_12;
    stack_word_buf_6a[1] = word_val_15;
    mission_saver_c9ca();
    stack_word_buf_6a = (undefined1  [2])(6 - (int)p_dialog_frame);
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x3b;
    stack_word_6e._1_1_ = 0xb8;
    mission_saver_c9ca();
    renamed_auVar30 = stack_word_buf_6a;
    coord_val_29 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    break;
  case (byte *)0x8:
    goto code_r0x000834b3;
  case (byte *)0x9:
    stack_word_buf_6a[0] = 0xff;
    stack_word_buf_6a[1] = 0xff;
    stack_coord_8e = CONCAT11(word_val_32,6) - (int)p_dialog_frame;
    stack_coord_8c = stack_coord_8e * 0x50;
    *(undefined2 *)(stack_coord_8c + 0x24d5) = p_byte_val_27;
    p_char_cursor_6 = (code *)swi(0x3f);
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    stack_word_6c._0_1_ = (undefined1)stack_word_68;
    stack_word_6c._1_1_ = stack_word_68._1_1_;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    is_valid_24 = (*p_char_cursor_6)();
    *saved_reg_di = *saved_reg_di & is_valid_24;
    p_char_cursor_6 = (code *)swi(0x3f);
    is_valid_24 = (*p_char_cursor_6)();
    *saved_reg_di = *saved_reg_di & is_valid_24;
    *(undefined2 *)(stack_coord_96 + 0x230 + stack_coord_94 + stack_coord_98) = 0xffff;
    *(undefined2 *)(stack_coord_8c + 0x230 + stack_coord_94 + stack_coord_98) = 0xffff;
    mission_saver_dff2();
    mission_saver_c9ca();
    mission_saver_c9ca();
    renamed_auVar30 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
    coord_val_29 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    break;
  case (byte *)0xa:
  case (byte *)0x26:
    p_flags_val_50 = p_flags_val_42;
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    goto code_r0x0008ff29;
  case (byte *)0xb:
    stack_arg_0000ffa8 = (int)p_dialog_frame * 0x50;
    p_int_val_41 = (int *)(stack_arg_0000ffa8 + 0xc0 + CONCAT11(word_val_21,word_val_20));
    stack_coord_56 = 0xc0;
    if (*p_int_val_41 != 0) {
      coord_val_29 = dialog_flags * 2;
      p_dialog_frame._2_2_ = p_dialog_frame._2_2_ * 8;
      p_dialog_frame._0_2_ = (int)p_dialog_frame * 0x50;
      p_int_val_41 = (int *)((int)p_dialog_frame + p_dialog_frame._2_2_ + coord_val_29);
      stack_word_6e._0_1_ = word_val_18;
      stack_word_6e._1_1_ = word_val_19;
      renamed_auVar30 = (undefined1  [2])coord_val_28;
      if ((*p_int_val_41 == 1) &&
         (renamed_auVar30 = (undefined1  [2])coord_val_45,
         *(int *)((int)p_dialog_frame + 0x230 + p_dialog_frame._2_2_ + coord_val_29) == *(int *)0x5a58)) {
        *p_int_val_41 = 0;
        p_char_cursor_6 = (code *)swi(0x3f);
        is_valid_24 = (*p_char_cursor_6)();
        *(byte *)0x34b3 = *(byte *)0x34b3 & is_valid_24;
        *(undefined2 *)((int)p_dialog_frame + 0x230 + p_dialog_frame._2_2_ + coord_val_29) = 0xffff;
        mission_saver_dff2();
        mission_saver_c9ca();
        mission_saver_c9ca();
        renamed_auVar30 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
        coord_val_29 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
      }
      break;
    }
    *p_int_val_41 = 1;
    p_char_cursor_6 = (code *)swi(0x3f);
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    (*p_char_cursor_6)();
code_r0x0008c46f:
    *(undefined2 *)(p_byte_val_27 + stack_arg_0000ffa8 + 0x230 + stack_coord_56) = *(undefined2 *)0x5a58;
    stack_word_buf_6a[0] = 0;
    stack_word_buf_6a[1] = 0x80;
    stack_word_6c._0_1_ = 0x96;
    stack_word_6c._1_1_ = 0xc4;
    mission_saver_dff2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x9e;
    stack_word_6e._1_1_ = 0xc4;
    stack_word_buf_6a[0] = word_val_12;
    stack_word_buf_6a[1] = word_val_15;
    mission_saver_c9ca();
    stack_word_buf_6a = (undefined1  [2])(6 - (int)p_dialog_frame);
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0xac;
    stack_word_6e._1_1_ = 0xc4;
    mission_saver_c9ca();
    renamed_auVar30 = stack_word_buf_6a;
    coord_val_29 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    break;
  case (byte *)0xc:
    *(int *)0x36ff = *(int *)0x36ff << 8;
    p_char_cursor_1 = &stack_ptr_03e0 + (int)p_byte_val_52;
    char_code_22 = *p_char_cursor_1;
    *p_char_cursor_1 = -*p_char_cursor_1;
    if (char_code_22 != '\0') {
      if (pbRam0002122e == (byte *)0x0) {
        if ((((iRam000354d8 < iRam000354dc) && (iRam000354dc < iRam000354e0)) &&
            (iRam000354d6 < iRam000354da)) && (iRam000354da < iRam000354de)) {
          if ((int)pbRam0002122c < 3) {
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0x80;
            stack_word_6c._0_1_ = 0xa4;
            stack_word_6c._1_1_ = 0x1f;
            stack_word_6e._0_1_ = word_val_18;
            stack_word_6e._1_1_ = word_val_19;
            stack_word_68._0_1_ = word_val_20;
            stack_word_68._1_1_ = word_val_21;
            modem_carrier_2e32();
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0x80;
            stack_word_6c._0_1_ = 0xa9;
            stack_word_6c._1_1_ = 0x1f;
            p_byte_val_52 = (byte *)modem_carrier_069e();
          }
          else {
            iRam00021244 = 9;
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0;
            stack_word_6c._0_1_ = 0xb;
            stack_word_6c._1_1_ = 0;
            stack_word_70._0_1_ = 0x2c;
            stack_word_70._1_1_ = 0x72;
            stack_word_72._0_1_ = 5;
            stack_word_72._1_1_ = 0;
            stack_word_74._0_1_ = 0xbe;
            stack_word_74._1_1_ = 0;
            stack_word_76._0_1_ = 0x20;
            stack_word_76._1_1_ = 0;
            stack_word_79._1_1_ = 1;
            stack_word_77 = 0;
            stack_word_7a = 0x1d;
            stack_word_79._0_1_ = 0;
            stack_word_82 = 0x1f4d;
            stack_word_68._0_1_ = word_val_20;
            stack_word_68._1_1_ = word_val_21;
            func_0x0000f7e2();
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0;
            stack_word_6c._0_1_ = 0;
            stack_word_6c._1_1_ = 0;
            stack_word_6e._0_1_ = 9;
            stack_word_6e._1_1_ = 0;
            stack_word_70._0_1_ = 0x1d;
            stack_word_70._1_1_ = 0;
            stack_word_72._0_1_ = (undefined1)uRam00034262;
            stack_word_72._1_1_ = (undefined1)((uint)uRam00034262 >> 8);
            stack_word_74._0_1_ = (undefined1)uRam00034260;
            stack_word_74._1_1_ = (undefined1)((uint)uRam00034260 >> 8);
            stack_word_76._0_1_ = 0x40;
            stack_word_76._1_1_ = 0xf;
            stack_word_79._1_1_ = 0x75;
            stack_word_77 = 0x1f;
            func_0x0000f7e2();
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0;
            stack_word_6c._0_1_ = 0;
            stack_word_6c._1_1_ = 0;
            stack_word_6e._0_1_ = 9;
            stack_word_6e._1_1_ = 0;
            stack_word_70._0_1_ = 0x1d;
            stack_word_70._1_1_ = 0;
            stack_word_72._0_1_ = (undefined1)uRam00034266;
            stack_word_72._1_1_ = (undefined1)((uint)uRam00034266 >> 8);
            stack_word_74._0_1_ = (undefined1)uRam00034264;
            stack_word_74._1_1_ = (undefined1)((uint)uRam00034264 >> 8);
            stack_word_76._0_1_ = 0x40;
            stack_word_76._1_1_ = 0xf;
            stack_word_79._1_1_ = 0x9b;
            stack_word_77 = 0x1f;
            p_byte_val_52 = (byte *)func_0x0000f7e2();
          }
          return p_byte_val_52;
        }
        stack_word_buf_6a[0] = 0;
        stack_word_buf_6a[1] = 0;
        stack_word_6c._0_1_ = 0xb;
        stack_word_6c._1_1_ = 0;
        stack_word_70._0_1_ = 0xfa;
        stack_word_70._1_1_ = 0x71;
        stack_word_72._0_1_ = 5;
        stack_word_72._1_1_ = 0;
        stack_word_74._0_1_ = 1;
        stack_word_74._1_1_ = 0;
        stack_word_76._0_1_ = 9;
        stack_word_76._1_1_ = 0;
        stack_word_79._1_1_ = 0xd6;
        stack_word_77 = 0;
        stack_word_7a = 0x18;
        stack_word_79._0_1_ = 0;
        stack_word_82 = uRam0003427c;
        stack_coord_84 = 0x8000;
        stack_coord_86 = 0x1ecc;
        stack_word_68._0_1_ = word_val_20;
        stack_word_68._1_1_ = word_val_21;
        func_0x0000f7e2();
        stack_word_buf_6a[0] = 0;
        stack_word_buf_6a[1] = 0;
        stack_word_6c._0_1_ = 1;
        stack_word_6c._1_1_ = 0;
        stack_word_6e._0_1_ = 9;
        stack_word_6e._1_1_ = 0;
        stack_word_70._0_1_ = 0x1d;
        stack_word_70._1_1_ = 0;
        stack_word_72._0_1_ = (undefined1)uRam00034282;
        stack_word_72._1_1_ = (undefined1)((uint)uRam00034282 >> 8);
        stack_word_74._0_1_ = (undefined1)uRam00034280;
        stack_word_74._1_1_ = (undefined1)((uint)uRam00034280 >> 8);
        stack_word_76._0_1_ = 0x40;
        stack_word_76._1_1_ = 0xf;
        stack_word_79._1_1_ = 0xf3;
        stack_word_77 = 0x1e;
        p_byte_val_52 = (byte *)func_0x0000f7e2();
        return p_byte_val_52;
      }
      if (pbRam0002122e == (byte *)0x2) {
        if (((iRam000354d8 < iRam000354dc) && (iRam000354dc < iRam000354e0)) &&
           ((iRam000354d6 < iRam000354da && (iRam000354da < iRam000354de)))) {
          stack_word_buf_6a[0] = 0;
          stack_word_buf_6a[1] = 0x80;
          stack_word_6c._0_1_ = 0x76;
          stack_word_6c._1_1_ = 0x20;
          stack_word_6e._0_1_ = word_val_18;
          stack_word_6e._1_1_ = word_val_19;
          stack_word_68._0_1_ = word_val_20;
          stack_word_68._1_1_ = word_val_21;
          modem_carrier_2e32();
          stack_word_buf_6a[0] = 0;
          stack_word_buf_6a[1] = 0x80;
          stack_word_6c._0_1_ = 0x7b;
          stack_word_6c._1_1_ = 0x20;
          p_byte_val_52 = (byte *)modem_carrier_069e();
        }
        else {
          stack_word_buf_6a[0] = 0;
          stack_word_buf_6a[1] = 0;
          stack_word_6c._0_1_ = 0xb;
          stack_word_6c._1_1_ = 0;
          stack_word_70._0_1_ = 0x5a;
          stack_word_70._1_1_ = 0x72;
          stack_word_72._0_1_ = 5;
          stack_word_72._1_1_ = 0;
          stack_word_74._0_1_ = 1;
          stack_word_74._1_1_ = 0;
          stack_word_76._0_1_ = 9;
          stack_word_76._1_1_ = 0;
          stack_word_79._1_1_ = 0xd6;
          stack_word_77 = 0;
          stack_word_7a = 0x18;
          stack_word_79._0_1_ = 0;
          stack_word_82 = uRam0003427c;
          stack_coord_84 = 0x8000;
          stack_coord_86 = 0x2046;
          stack_word_68._0_1_ = word_val_20;
          stack_word_68._1_1_ = word_val_21;
          func_0x0000f7e2();
          stack_word_buf_6a[0] = 0;
          stack_word_buf_6a[1] = 0;
          stack_word_6c._0_1_ = 1;
          stack_word_6c._1_1_ = 0;
          stack_word_6e._0_1_ = 9;
          stack_word_6e._1_1_ = 0;
          stack_word_70._0_1_ = 0x1d;
          stack_word_70._1_1_ = 0;
          stack_word_72._0_1_ = (undefined1)uRam00034282;
          stack_word_72._1_1_ = (undefined1)((uint)uRam00034282 >> 8);
          stack_word_74._0_1_ = (undefined1)uRam00034280;
          stack_word_74._1_1_ = (undefined1)((uint)uRam00034280 >> 8);
          stack_word_76._0_1_ = 0x40;
          stack_word_76._1_1_ = 0xf;
          stack_word_79._1_1_ = 0x6d;
          stack_word_77 = 0x20;
          p_byte_val_52 = (byte *)func_0x0000f7e2();
        }
        return p_byte_val_52;
      }
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0;
      stack_word_6c._0_1_ = 0;
      stack_word_6c._1_1_ = 0;
      stack_word_6e._0_1_ = 9;
      stack_word_6e._1_1_ = 0;
      stack_word_70._0_1_ = 0x1d;
      stack_word_70._1_1_ = 0;
      stack_word_72._0_1_ = (undefined1)uRam0003425e;
      stack_word_72._1_1_ = (undefined1)((uint)uRam0003425e >> 8);
      stack_word_74._0_1_ = (undefined1)uRam0003425c;
      stack_word_74._1_1_ = (undefined1)((uint)uRam0003425c >> 8);
      stack_word_76._0_1_ = 0;
      stack_word_76._1_1_ = 0x80;
      stack_word_79._1_1_ = 0xa8;
      stack_word_77 = 0x20;
      stack_word_68._0_1_ = word_val_20;
      stack_word_68._1_1_ = word_val_21;
      func_0x0000f7e2();
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0;
      stack_word_6c._0_1_ = 1;
      stack_word_6c._1_1_ = 0;
      stack_word_6e._0_1_ = 9;
      stack_word_6e._1_1_ = 0;
      stack_word_70._0_1_ = 0x1d;
      stack_word_70._1_1_ = 0;
      stack_word_72._0_1_ = (undefined1)uRam0003426a;
      stack_word_72._1_1_ = (undefined1)((uint)uRam0003426a >> 8);
      stack_word_74._0_1_ = (undefined1)uRam00034268;
      stack_word_74._1_1_ = (undefined1)((uint)uRam00034268 >> 8);
      stack_word_76._0_1_ = 0x40;
      stack_word_76._1_1_ = 0xf;
      stack_word_79._1_1_ = 0xd2;
      stack_word_77 = 0x20;
      func_0x0000f7e2();
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0;
      stack_word_6c._0_1_ = 0xb;
      stack_word_6c._1_1_ = 0;
      stack_word_70._0_1_ = 0x8c;
      stack_word_70._1_1_ = 0x72;
      stack_word_72._0_1_ = 5;
      stack_word_72._1_1_ = 0;
      stack_word_74._0_1_ = 0x14;
      stack_word_74._1_1_ = 0;
      stack_word_76._0_1_ = 0x36;
      stack_word_76._1_1_ = 0;
      stack_word_79._1_1_ = 1;
      stack_word_77 = 0;
      stack_word_7a = 0x1d;
      stack_word_79._0_1_ = 0;
      stack_word_82 = 0x210c;
      stack_word_6e._0_1_ = word_val_8;
      stack_word_6e._1_1_ = word_val_9;
      func_0x0000f7e2();
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0;
      stack_word_6c._0_1_ = 0xb;
      stack_word_6c._1_1_ = 0;
      stack_word_70._0_1_ = 0xb0;
      stack_word_70._1_1_ = 0x72;
      stack_word_72._0_1_ = 5;
      stack_word_72._1_1_ = 0;
      stack_word_74._0_1_ = 0xbe;
      stack_word_74._1_1_ = 0;
      stack_word_76._0_1_ = 0x31;
      stack_word_76._1_1_ = 0;
      stack_word_79._1_1_ = 1;
      stack_word_77 = 0;
      stack_word_7a = 0x1d;
      stack_word_79._0_1_ = 0;
      stack_word_7c = (undefined1)uRam00034256;
      stack_word_7b = (undefined1)((uint)uRam00034256 >> 8);
      coord_val_54 = 0xf40;
      stack_word_82 = 0x2141;
      stack_word_6e._0_1_ = word_val_8;
      stack_word_6e._1_1_ = word_val_9;
      func_0x0000f7e2();
      p_byte_val_27 = (byte *)0x2122;
      iRam00021244 = iRam00021244 + 1;
      goto LAB_8000_2d26;
    }
    *(undefined2 *)((int)p_byte_val_52 * 3) = 0x24bd;
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    goto LAB_8000_34df;
  case (byte *)0xd:
    *(undefined2 *)0xf6ea = *(undefined2 *)0xf6ea;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    do {
      if ((*(byte *)((int)*(undefined4 *)0xdbc + p_int_val_41[-0x3e] * 0x20 + p_int_val_41[-0x3f]) & 0x80) ==
          0) {
        p_int_val_3 = (int *)((char)p_int_val_41[-0x3a] * 2 + -0x4f6);
        *p_int_val_3 = *p_int_val_3 + 1;
      }
      else {
        p_int_val_3 = (int *)((char)p_int_val_41[-0x3a] * 2 + -0x2f6);
        *p_int_val_3 = *p_int_val_3 + 1;
      }
      do {
        while( true ) {
          stack_word_buf_6a[0] = (byte)p_int_val_41[-0x43];
          stack_word_buf_6a[1] = (char)((uint)p_int_val_41[-0x43] >> 8);
          stack_word_6c._0_1_ = (undefined1)p_int_val_41[-0x44];
          stack_word_6c._1_1_ = (char)((uint)p_int_val_41[-0x44] >> 8);
          stack_word_6e._0_1_ = 1;
          stack_word_6e._1_1_ = 0;
          stack_word_70._0_1_ = 8;
          stack_word_70._1_1_ = 0;
          stack_word_74 = p_int_val_41 + -0x3a;
          stack_word_76._0_1_ = (undefined1)coord_val_54;
          stack_word_76._1_1_ = (undefined1)((uint)coord_val_54 >> 8);
          stack_word_79._1_1_ = 0x43;
          stack_word_77 = 0x67;
          stack_word_72._0_1_ = word_val_11;
          stack_word_72._1_1_ = word_val_14;
          func_0x000163ba();
          stack_word_buf_6a[0] = (byte)p_int_val_41[-0x41];
          stack_word_buf_6a[1] = (char)((uint)p_int_val_41[-0x41] >> 8);
          stack_word_6c._0_1_ = (undefined1)p_int_val_41[-0x42];
          stack_word_6c._1_1_ = (char)((uint)p_int_val_41[-0x42] >> 8);
          stack_word_6e._0_1_ = 1;
          stack_word_6e._1_1_ = 0;
          stack_word_70._0_1_ = 8;
          stack_word_70._1_1_ = 0;
          stack_word_74 = p_int_val_41 + -0x36;
          stack_word_76._0_1_ = 0x25;
          stack_word_76._1_1_ = 0x16;
          coord_val_54 = 0x1625;
          stack_word_79._1_1_ = 0x5f;
          stack_word_77 = 0x67;
          stack_word_72._0_1_ = word_val_11;
          stack_word_72._1_1_ = word_val_14;
          func_0x000163ba();
          if (((char)p_int_val_41[-0x3a] != -1) && ((char)p_int_val_41[-0x36] != -1)) break;
          if ((char)p_int_val_41[-0x3a] != (char)p_int_val_41[-0x36]) {
            stack_word_6c._0_1_ = 0x89;
            stack_word_6c._1_1_ = 0x86;
            stack_word_6e._0_1_ = 2;
            stack_word_6e._1_1_ = 0;
            p_char_cursor_6 = (code *)swi(0x3f);
            stack_word_buf_6a[0] = word_val_8;
            stack_word_buf_6a[1] = word_val_9;
            char_code_22 = (*p_char_cursor_6)();
            p_int_val_41 = (int *)*p_int_val_41;
            ((byte *)((int)p_int_val_41 + (int)saved_reg_di))[0x6c4] =
                 ((byte *)((int)p_int_val_41 + (int)saved_reg_di))[0x6c4] + char_code_22;
          }
          do {
            p_int_val_41[-0x3f] = p_int_val_41[-0x3f] + 1;
            while (0x1f < p_int_val_41[-0x3f]) {
              p_int_val_41[-0x3e] = p_int_val_41[-0x3e] + 1;
              if (0x1f < p_int_val_41[-0x3e]) {
                stack_word_buf_6a[0] = (byte)p_int_val_41[-0x43];
                stack_word_buf_6a[1] = (char)((uint)p_int_val_41[-0x43] >> 8);
                stack_word_6c._0_1_ = (undefined1)p_int_val_41[-0x44];
                stack_word_6c._1_1_ = (char)((uint)p_int_val_41[-0x44] >> 8);
                stack_word_6e._0_1_ = 0x25;
                stack_word_6e._1_1_ = 0x16;
                stack_word_70._0_1_ = 0x90;
                stack_word_70._1_1_ = 0x68;
                func_0x00015e76();
                stack_word_buf_6a[0] = (byte)p_int_val_41[-0x41];
                stack_word_buf_6a[1] = (char)((uint)p_int_val_41[-0x41] >> 8);
                stack_word_6c._0_1_ = (undefined1)p_int_val_41[-0x42];
                stack_word_6c._1_1_ = (char)((uint)p_int_val_41[-0x42] >> 8);
                stack_word_6e._0_1_ = 0xe7;
                stack_word_6e._1_1_ = 0x15;
                word_val_55 = 0x15e7;
                stack_word_70._0_1_ = 0xa0;
                stack_word_70._1_1_ = 0x68;
                func_0x00015e76();
                p_int_val_41[-0x40] = 0;
                p_int_val_44 = (int *)CONCAT11(stack_word_6e._1_1_,(undefined1)stack_word_6e);
                while (p_int_val_41[-0x40] < 0x40) {
                  stack_word_6e = (int *)(*(int *)(p_int_val_41[-0x40] * 2 + -0x2f6) -
                                     (uint)*(byte *)(p_int_val_41[-0x40] + 0x966));
                  if (0 < (int)stack_word_6e) {
                    stack_word_79._1_1_ = (char)word_val_55;
                    stack_word_77 = (undefined1)((uint)word_val_55 >> 8);
                    if (*(int *)0xda8 == 0) {
                      word_val_55 = *(undefined2 *)(p_int_val_41[-0x40] * 4 + 0xc2);
                      stack_word_buf_6a[0] = (byte)word_val_55;
                      stack_word_buf_6a[1] = (char)((uint)word_val_55 >> 8);
                      word_val_55 = *(undefined2 *)(p_int_val_41[-0x40] * 4 + 0xc0);
                      stack_word_6c._0_1_ = (undefined1)word_val_55;
                      stack_word_6c._1_1_ = (char)((uint)word_val_55 >> 8);
                      stack_word_6e = (int *)(*(int *)(p_int_val_41[-0x40] * 2 + -0x2f6) -
                                         (uint)*(byte *)(p_int_val_41[-0x40] + 0x966));
                      stack_word_72._0_1_ = 0x9e;
                      stack_word_72._1_1_ = 0x86;
                      stack_word_76 = p_int_val_41 + -0x32;
                      stack_word_7a = 0x67;
                      stack_word_79._0_1_ = 0x69;
                      stack_word_74._0_1_ = word_val_11;
                      stack_word_74._1_1_ = word_val_14;
                      stack_word_70._0_1_ = word_val_8;
                      stack_word_70._1_1_ = word_val_9;
                      flightplan_2afe();
                    }
                    else {
                      word_val_55 = *(undefined2 *)(p_int_val_41[-0x40] * 4 + 0x1c2);
                      stack_word_buf_6a[0] = (byte)word_val_55;
                      stack_word_buf_6a[1] = (char)((uint)word_val_55 >> 8);
                      word_val_55 = *(undefined2 *)(p_int_val_41[-0x40] * 4 + 0x1c0);
                      stack_word_6c._0_1_ = (undefined1)word_val_55;
                      stack_word_6c._1_1_ = (char)((uint)word_val_55 >> 8);
                      stack_word_72._0_1_ = 0x97;
                      stack_word_72._1_1_ = 0x86;
                      stack_word_76 = p_int_val_41 + -0x32;
                      stack_word_7a = 0x10;
                      stack_word_79._0_1_ = 0x69;
                      stack_word_74._0_1_ = word_val_11;
                      stack_word_74._1_1_ = word_val_14;
                      stack_word_70._0_1_ = word_val_8;
                      stack_word_70._1_1_ = word_val_9;
                      flightplan_2afe();
                    }
                    word_val_55 = 0x1696;
                    p_int_val_44 = stack_word_6e;
                    if (iRam00034ae6 < 0xc) {
                      iRam00034ae6 = iRam00034ae6 + 1;
                      stack_word_buf_6a[0] = 0;
                      stack_word_buf_6a[1] = 0;
                      stack_word_6c._0_1_ = 0xb;
                      stack_word_6c._1_1_ = 0;
                      stack_word_70 = p_int_val_41 + -0x32;
                      stack_word_72._0_1_ = 0x20;
                      stack_word_72._1_1_ = 0;
                      stack_word_74._0_1_ = (undefined1)uRam00034b1c;
                      stack_word_74._1_1_ = (undefined1)((uint)uRam00034b1c >> 8);
                      stack_word_76._0_1_ = (undefined1)uRam00034b1a;
                      stack_word_76._1_1_ = (undefined1)((uint)uRam00034b1a >> 8);
                      stack_word_79._1_1_ = 0x96;
                      stack_word_77 = 0x16;
                      word_val_55 = 0xf40;
                      stack_word_7a = 0xa9;
                      stack_word_79._0_1_ = 0x69;
                      stack_word_6e._0_1_ = word_val_11;
                      stack_word_6e._1_1_ = word_val_14;
                      func_0x0000f7e2();
                      p_int_val_44 = (int *)CONCAT11(stack_word_6e._1_1_,(undefined1)stack_word_6e);
                    }
                  }
                  stack_word_6e = p_int_val_44;
                  p_int_val_41[-0x40] = p_int_val_41[-0x40] + 1;
                  p_int_val_44 = stack_word_6e;
                }
                stack_word_6e = p_int_val_44;
                p_int_val_41[-0x40] = 0;
                p_int_val_44 = stack_word_6e;
                while( true ) {
                  stack_word_buf_6a[0] = (byte)word_val_55;
                  word_val_56 = stack_word_buf_6a[0];
                  stack_word_buf_6a[1] = (char)((uint)word_val_55 >> 8);
                  word_val_57 = stack_word_buf_6a[1];
                  if (0x3f < p_int_val_41[-0x40]) break;
                  stack_word_6e = (int *)(*(int *)(p_int_val_41[-0x40] * 2 + -0x4f6) -
                                     (uint)*(byte *)(p_int_val_41[-0x40] + 0x926));
                  if (0 < (int)stack_word_6e) {
                    stack_word_79._1_1_ = word_val_56;
                    stack_word_77 = word_val_57;
                    if (*(int *)0xda8 == 0) {
                      word_val_55 = *(undefined2 *)(p_int_val_41[-0x40] * 4 + 0xc2);
                      stack_word_buf_6a[0] = (byte)word_val_55;
                      stack_word_buf_6a[1] = (char)((uint)word_val_55 >> 8);
                      word_val_55 = *(undefined2 *)(p_int_val_41[-0x40] * 4 + 0xc0);
                      stack_word_6c._0_1_ = (undefined1)word_val_55;
                      stack_word_6c._1_1_ = (char)((uint)word_val_55 >> 8);
                      stack_word_6e = (int *)(*(int *)(p_int_val_41[-0x40] * 2 + -0x4f6) -
                                         (uint)*(byte *)(p_int_val_41[-0x40] + 0x926));
                      stack_word_72._0_1_ = 0xac;
                      stack_word_72._1_1_ = 0x86;
                      stack_word_76 = p_int_val_41 + -0x32;
                      stack_word_7a = 0x76;
                      stack_word_79._0_1_ = 0x6a;
                      stack_word_74._0_1_ = word_val_11;
                      stack_word_74._1_1_ = word_val_14;
                      stack_word_70._0_1_ = word_val_8;
                      stack_word_70._1_1_ = word_val_9;
                      flightplan_2afe();
                    }
                    else {
                      word_val_55 = *(undefined2 *)(p_int_val_41[-0x40] * 4 + 0x1c2);
                      stack_word_buf_6a[0] = (byte)word_val_55;
                      stack_word_buf_6a[1] = (char)((uint)word_val_55 >> 8);
                      word_val_55 = *(undefined2 *)(p_int_val_41[-0x40] * 4 + 0x1c0);
                      stack_word_6c._0_1_ = (undefined1)word_val_55;
                      stack_word_6c._1_1_ = (char)((uint)word_val_55 >> 8);
                      stack_word_72._0_1_ = 0xa5;
                      stack_word_72._1_1_ = 0x86;
                      stack_word_76 = p_int_val_41 + -0x32;
                      stack_word_7a = 0x1f;
                      stack_word_79._0_1_ = 0x6a;
                      stack_word_74._0_1_ = word_val_11;
                      stack_word_74._1_1_ = word_val_14;
                      stack_word_70._0_1_ = word_val_8;
                      stack_word_70._1_1_ = word_val_9;
                      flightplan_2afe();
                    }
                    word_val_55 = 0x1696;
                    p_int_val_44 = stack_word_6e;
                    if (iRam00034ae8 < 0xe) {
                      iRam00034ae8 = iRam00034ae8 + 1;
                      stack_word_buf_6a[0] = 0;
                      stack_word_buf_6a[1] = 0;
                      stack_word_6c._0_1_ = 0xb;
                      stack_word_6c._1_1_ = 0;
                      stack_word_70 = p_int_val_41 + -0x32;
                      stack_word_72._0_1_ = 0x20;
                      stack_word_72._1_1_ = 0;
                      stack_word_74._0_1_ = (undefined1)uRam00034b18;
                      stack_word_74._1_1_ = (undefined1)((uint)uRam00034b18 >> 8);
                      stack_word_76._0_1_ = (undefined1)uRam00034b16;
                      stack_word_76._1_1_ = (undefined1)((uint)uRam00034b16 >> 8);
                      stack_word_79._1_1_ = 0x96;
                      stack_word_77 = 0x16;
                      word_val_55 = 0xf40;
                      stack_word_7a = 0xb8;
                      stack_word_79._0_1_ = 0x6a;
                      stack_word_6e._0_1_ = word_val_11;
                      stack_word_6e._1_1_ = word_val_14;
                      func_0x0000f7e2();
                      p_int_val_44 = (int *)CONCAT11(stack_word_6e._1_1_,(undefined1)stack_word_6e);
                    }
                  }
                  stack_word_6e = p_int_val_44;
                  p_int_val_41[-0x40] = p_int_val_41[-0x40] + 1;
                  p_int_val_44 = stack_word_6e;
                }
                if (iRam000302b8 == 0) {
                  stack_word_6c._0_1_ = 0xc2;
                  stack_word_6c._1_1_ = 0x86;
                  stack_word_6e._0_1_ = 2;
                  stack_word_6e._1_1_ = 0;
                  p_char_cursor_6 = (code *)swi(0x3f);
                  stack_word_buf_6a[0] = word_val_8;
                  stack_word_buf_6a[1] = word_val_9;
                  char_code_22 = (*p_char_cursor_6)();
                  p_int_val_41 = (int *)*p_int_val_41;
                  ((byte *)((int)p_int_val_41 + (int)saved_reg_di))[0x6c4] =
                       ((byte *)((int)p_int_val_41 + (int)saved_reg_di))[0x6c4] + char_code_22;
                  p_int_val_44 = (int *)CONCAT11(stack_word_6e._1_1_,(undefined1)stack_word_6e);
                }
                else if (iRam000342be != 0 || uRam000342bc != 0) {
                  stack_word_6c._0_1_ = 6;
                  stack_word_6c._1_1_ = 0x6b;
                  stack_word_6e = p_int_val_44;
                  ui_controls_0f78();
                  stack_word_buf_6a[0] = 0xf;
                  stack_word_buf_6a[1] = 0x18;
                  stack_word_6c._0_1_ = 0x1d;
                  stack_word_6c._1_1_ = 0x6b;
                  word_val_59 = ui_controls_101a();
                  stack_word_buf_6a[0] = (byte)((ulong)word_val_59 >> 0x10);
                  stack_word_buf_6a[1] = (char)((ulong)word_val_59 >> 0x18);
                  stack_word_6c._0_1_ = (undefined1)word_val_59;
                  stack_word_6c._1_1_ = (char)((ulong)word_val_59 >> 8);
                  stack_word_70._0_1_ = 0xb3;
                  stack_word_70._1_1_ = 0x86;
                  stack_word_74 = p_int_val_41 + -0x32;
                  stack_word_76._0_1_ = 0xf;
                  stack_word_76._1_1_ = 0x18;
                  stack_word_79._1_1_ = 0x2e;
                  stack_word_77 = 0x6b;
                  stack_word_72._0_1_ = word_val_11;
                  stack_word_72._1_1_ = word_val_14;
                  stack_word_6e._0_1_ = word_val_8;
                  stack_word_6e._1_1_ = word_val_9;
                  flightplan_2afe();
                  stack_word_buf_6a[0] = 0;
                  stack_word_buf_6a[1] = 0;
                  stack_word_6e = p_int_val_41 + -0x32;
                  stack_word_70._0_1_ = 5;
                  stack_word_70._1_1_ = 0;
                  stack_word_72._0_1_ = 0x1d;
                  stack_word_72._1_1_ = 0;
                  stack_word_74._0_1_ = (undefined1)uRam00034b24;
                  stack_word_74._1_1_ = (undefined1)((uint)uRam00034b24 >> 8);
                  stack_word_76._0_1_ = (undefined1)uRam00034b22;
                  stack_word_76._1_1_ = (undefined1)((uint)uRam00034b22 >> 8);
                  stack_word_79._1_1_ = 0x96;
                  stack_word_77 = 0x16;
                  word_val_55 = 0xf40;
                  stack_word_7a = 0x59;
                  stack_word_79._0_1_ = 0x6b;
                  stack_word_6c._0_1_ = word_val_11;
                  stack_word_6c._1_1_ = word_val_14;
                  func_0x0000f7e2();
                  p_int_val_44 = stack_word_6e;
                }
                coord_val_28 = iRam000342b6;
                coord_val_45 = (int)uRam000302ba >> 0xf;
                if ((coord_val_45 <= iRam000342b6) &&
                   ((coord_val_45 < iRam000342b6 || (uRam000302ba < uRam000342b4)))) {
                  uRam000342b4 = uRam000302ba;
                  iRam000342b6 = coord_val_45;
                }
                if (uRam000302ba == 0) {
                  stack_word_6c._0_1_ = 0xe5;
                  stack_word_6c._1_1_ = 0x86;
                  stack_word_6e._0_1_ = 2;
                  stack_word_6e._1_1_ = 0;
                  p_char_cursor_6 = (code *)swi(0x3f);
                  stack_word_buf_6a[0] = word_val_8;
                  stack_word_buf_6a[1] = word_val_9;
                  char_code_22 = (*p_char_cursor_6)();
                  p_int_val_41 = (int *)*p_int_val_41;
                  p_char_cursor_1 = (char *)((int)p_int_val_41 + coord_val_28 + 0x6c4);
                  *p_char_cursor_1 = *p_char_cursor_1 + char_code_22;
                  p_int_val_44 = (int *)CONCAT11(stack_word_6e._1_1_,(undefined1)stack_word_6e);
                }
                else if (iRam000342b6 != 0 || uRam000342b4 != 0) {
                  stack_word_buf_6a[0] = (byte)word_val_55;
                  stack_word_buf_6a[1] = (char)((uint)word_val_55 >> 8);
                  stack_word_6c._0_1_ = 0xff;
                  stack_word_6c._1_1_ = 0x6b;
                  stack_word_6e = p_int_val_44;
                  ui_controls_0f78();
                  stack_word_buf_6a[0] = 0xf;
                  stack_word_buf_6a[1] = 0x18;
                  stack_word_6c._0_1_ = 0x16;
                  stack_word_6c._1_1_ = 0x6c;
                  word_val_59 = ui_controls_101a();
                  stack_word_buf_6a[0] = (byte)((ulong)word_val_59 >> 0x10);
                  stack_word_buf_6a[1] = (char)((ulong)word_val_59 >> 0x18);
                  stack_word_6c._0_1_ = (undefined1)word_val_59;
                  stack_word_6c._1_1_ = (char)((ulong)word_val_59 >> 8);
                  stack_word_70._0_1_ = 0xd6;
                  stack_word_70._1_1_ = 0x86;
                  stack_word_74 = p_int_val_41 + -0x32;
                  stack_word_76._0_1_ = 0xf;
                  stack_word_76._1_1_ = 0x18;
                  stack_word_79._1_1_ = 0x27;
                  stack_word_77 = 0x6c;
                  stack_word_72._0_1_ = word_val_11;
                  stack_word_72._1_1_ = word_val_14;
                  stack_word_6e._0_1_ = word_val_8;
                  stack_word_6e._1_1_ = word_val_9;
                  flightplan_2afe();
                  stack_word_buf_6a[0] = 0;
                  stack_word_buf_6a[1] = 0;
                  stack_word_6e = p_int_val_41 + -0x32;
                  stack_word_70._0_1_ = 5;
                  stack_word_70._1_1_ = 0;
                  stack_word_72._0_1_ = 0x1d;
                  stack_word_72._1_1_ = 0;
                  stack_word_74._0_1_ = (undefined1)uRam00034b0c;
                  stack_word_74._1_1_ = (undefined1)((uint)uRam00034b0c >> 8);
                  stack_word_76._0_1_ = (undefined1)uRam00034b0a;
                  stack_word_76._1_1_ = (undefined1)((uint)uRam00034b0a >> 8);
                  stack_word_79._1_1_ = 0x96;
                  stack_word_77 = 0x16;
                  word_val_55 = 0xf40;
                  stack_word_7a = 0x52;
                  stack_word_79._0_1_ = 0x6c;
                  stack_word_6c._0_1_ = word_val_11;
                  stack_word_6c._1_1_ = word_val_14;
                  func_0x0000f7e2();
                  p_int_val_44 = stack_word_6e;
                }
                coord_val_28 = iRam000342ba;
                coord_val_45 = (int)uRam000302bc >> 0xf;
                if ((coord_val_45 <= iRam000342ba) &&
                   ((coord_val_45 < iRam000342ba || (uRam000302bc < uRam000342b8)))) {
                  uRam000342b8 = uRam000302bc;
                  iRam000342ba = coord_val_45;
                }
                if (uRam000302bc == 0) {
                  stack_word_6c._0_1_ = 6;
                  stack_word_6c._1_1_ = 0x87;
                  stack_word_6e._0_1_ = 2;
                  stack_word_6e._1_1_ = 0;
                  p_char_cursor_6 = (code *)swi(0x3f);
                  stack_word_buf_6a[0] = word_val_8;
                  stack_word_buf_6a[1] = word_val_9;
                  p_byte_val_52 = (byte *)(*p_char_cursor_6)();
                  p_char_cursor_1 = (char *)(*p_int_val_41 + coord_val_28 + 0x6c4);
                  *p_char_cursor_1 = *p_char_cursor_1 + (char)p_byte_val_52;
                }
                else if (iRam000342ba == 0 && uRam000342b8 == 0) {
                  p_byte_val_52 = (byte *)0x0;
                }
                else {
                  stack_word_buf_6a[0] = (byte)word_val_55;
                  stack_word_buf_6a[1] = (char)((uint)word_val_55 >> 8);
                  stack_word_6c._0_1_ = 0xf8;
                  stack_word_6c._1_1_ = 0x6c;
                  stack_word_6e = p_int_val_44;
                  ui_controls_0f78();
                  stack_word_buf_6a[0] = 0xf;
                  stack_word_buf_6a[1] = 0x18;
                  stack_word_6c._0_1_ = 0xf;
                  stack_word_6c._1_1_ = 0x6d;
                  word_val_59 = ui_controls_101a();
                  stack_word_buf_6a[0] = (byte)((ulong)word_val_59 >> 0x10);
                  stack_word_buf_6a[1] = (char)((ulong)word_val_59 >> 0x18);
                  stack_word_6c._0_1_ = (undefined1)word_val_59;
                  stack_word_6c._1_1_ = (char)((ulong)word_val_59 >> 8);
                  stack_word_70._0_1_ = 0xf8;
                  stack_word_70._1_1_ = 0x86;
                  stack_word_74 = p_int_val_41 + -0x32;
                  stack_word_76._0_1_ = 0xf;
                  stack_word_76._1_1_ = 0x18;
                  stack_word_79._1_1_ = 0x20;
                  stack_word_77 = 0x6d;
                  stack_word_72._0_1_ = word_val_11;
                  stack_word_72._1_1_ = word_val_14;
                  stack_word_6e._0_1_ = word_val_8;
                  stack_word_6e._1_1_ = word_val_9;
                  flightplan_2afe();
                  stack_word_buf_6a[0] = 0;
                  stack_word_buf_6a[1] = 0;
                  stack_word_6e = p_int_val_41 + -0x32;
                  stack_word_70._0_1_ = 5;
                  stack_word_70._1_1_ = 0;
                  stack_word_72._0_1_ = 0x1d;
                  stack_word_72._1_1_ = 0;
                  stack_word_74._0_1_ = (undefined1)uRam00034b10;
                  stack_word_74._1_1_ = (undefined1)((uint)uRam00034b10 >> 8);
                  stack_word_76._0_1_ = (undefined1)uRam00034b0e;
                  stack_word_76._1_1_ = (undefined1)((uint)uRam00034b0e >> 8);
                  stack_word_79._1_1_ = 0x96;
                  stack_word_77 = 0x16;
                  stack_word_7a = 0x4b;
                  stack_word_79._0_1_ = 0x6d;
                  stack_word_6c._0_1_ = word_val_11;
                  stack_word_6c._1_1_ = word_val_14;
                  p_byte_val_52 = (byte *)func_0x0000f7e2();
                }
                return p_byte_val_52;
              }
              p_int_val_41[-0x3f] = 0;
            }
            is_valid_24 = *(byte *)(p_int_val_41[-0x3e] * 0x20 + p_int_val_41[-0x3f] + 0x4b70);
          } while (is_valid_24 == 0);
          p_int_val_41[-0x3d] = (uint)is_valid_24;
          coord_val_28 = *(int *)((uint)is_valid_24 * 2 + -0x4d1e);
          p_int_val_41[-0x3b] = 0;
          p_int_val_41[-0x3c] = coord_val_28;
          stack_word_buf_6a[0] = 0;
          stack_word_buf_6a[1] = 0;
          stack_word_6c._0_1_ = 0;
          stack_word_6c._1_1_ = 0;
          stack_word_6e._0_1_ = (undefined1)coord_val_28;
          stack_word_6e._1_1_ = (undefined1)((uint)coord_val_28 >> 8);
          stack_word_70._0_1_ = (undefined1)p_int_val_41[-0x43];
          stack_word_70._1_1_ = (undefined1)((uint)p_int_val_41[-0x43] >> 8);
          stack_word_72._0_1_ = (undefined1)p_int_val_41[-0x44];
          stack_word_72._1_1_ = (undefined1)((uint)p_int_val_41[-0x44] >> 8);
          stack_word_74._0_1_ = 0x25;
          stack_word_74._1_1_ = 0x16;
          stack_word_76._0_1_ = 0xd;
          stack_word_76._1_1_ = 0x67;
          func_0x000166d9();
          stack_word_buf_6a[0] = 0;
          stack_word_buf_6a[1] = 0;
          stack_word_6c._0_1_ = (undefined1)p_int_val_41[-0x3b];
          stack_word_6c._1_1_ = (char)((uint)p_int_val_41[-0x3b] >> 8);
          stack_word_6e._0_1_ = (undefined1)p_int_val_41[-0x3c];
          stack_word_6e._1_1_ = (undefined1)((uint)p_int_val_41[-0x3c] >> 8);
          stack_word_70._0_1_ = (undefined1)p_int_val_41[-0x41];
          stack_word_70._1_1_ = (undefined1)((uint)p_int_val_41[-0x41] >> 8);
          stack_word_72._0_1_ = (undefined1)p_int_val_41[-0x42];
          stack_word_72._1_1_ = (undefined1)((uint)p_int_val_41[-0x42] >> 8);
          stack_word_74._0_1_ = 99;
          stack_word_74._1_1_ = 0x16;
          coord_val_54 = 0x1663;
          stack_word_76._0_1_ = 0x26;
          stack_word_76._1_1_ = 0x67;
          func_0x000166d9();
        }
        char_code_22 = (char)p_int_val_41[-0x3a];
      } while (char_code_22 == (char)p_int_val_41[-0x36]);
      if (*(int *)0xda8 == 0) {
        char_code_22 = (char)p_int_val_41[-0x3a];
        if (char_code_22 == '\x18') {
          is_valid_58 = 0xfffe < uRam000342b8;
          uRam000342b8 = uRam000342b8 + 1;
          iRam000342ba = iRam000342ba + (uint)is_valid_58;
        }
        else if (char_code_22 == '\x13') {
          is_valid_58 = 0xfffe < uRam000342b4;
          uRam000342b4 = uRam000342b4 + 1;
          iRam000342b6 = iRam000342b6 + (uint)is_valid_58;
        }
        else if (char_code_22 == '!') {
          is_valid_58 = 0xfffe < uRam000342bc;
          uRam000342bc = uRam000342bc + 1;
          iRam000342be = iRam000342be + (uint)is_valid_58;
        }
      }
      else if (char_code_22 == '\x15') {
        is_valid_58 = 0xfffe < uRam000342b8;
        uRam000342b8 = uRam000342b8 + 1;
        iRam000342ba = iRam000342ba + (uint)is_valid_58;
      }
      else if (char_code_22 == '\x1a') {
        is_valid_58 = 0xfffe < uRam000342b4;
        uRam000342b4 = uRam000342b4 + 1;
        iRam000342b6 = iRam000342b6 + (uint)is_valid_58;
      }
      else if (char_code_22 == '\x10') {
        is_valid_58 = 0xfffe < uRam000342bc;
        uRam000342bc = uRam000342bc + 1;
        iRam000342be = iRam000342be + (uint)is_valid_58;
      }
    } while( true );
  case (byte *)0xe:
    return stack_arg_0000fffa;
  case (byte *)0xf:
    goto code_r0x00088d16;
  case (byte *)0x10:
    p_flags_val_47 = (undefined2 *)0x8e24;
    *(undefined1 *)0x3e80 = 0;
    p_int_val_3 = (int *)((int)p_byte_val_52 * 3);
    *p_int_val_3 = *p_int_val_3 + 1;
    is_valid_58 = *p_int_val_3 == 0;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
code_r0x00088c50:
    stack_word_6c._0_1_ = (undefined1)coord_val_54;
    stack_word_6c._1_1_ = (char)((uint)coord_val_54 >> 8);
    p_flags_val_48 = p_flags_val_47;
    if (is_valid_58) {
      stack_word_buf_6a[0] = 1;
      stack_word_buf_6a[1] = 0;
      stack_word_6e._0_1_ = 0x68;
      stack_word_6e._1_1_ = 0x8c;
      func_0x00006d08();
      stack_word_buf_6a[0] = 0xf2;
      stack_word_buf_6a[1] = 3;
      stack_word_6c._0_1_ = 0x6f;
      stack_word_6c._1_1_ = 0x8c;
      coord_val_28 = func_0x00006f63();
      if (coord_val_28 != 0) {
        stack_word_buf_6a[0] = 4;
        stack_word_buf_6a[1] = 0;
        stack_word_6c._0_1_ = 0xf2;
        stack_word_6c._1_1_ = 3;
        stack_word_6e._0_1_ = 0x7b;
        stack_word_6e._1_1_ = 0x8c;
        adv_render_composite_dialog_view();
      }
    }
    else {
      stack_word_buf_6a[0] = 2;
      stack_word_buf_6a[1] = 0;
      stack_word_6e._0_1_ = 0x5b;
      stack_word_6e._1_1_ = 0x8c;
      func_0x00006d08();
    }
code_r0x00088c7e:
    stack_word_buf_6a[0] = 0xf2;
    stack_word_buf_6a[1] = 3;
    stack_word_6c._0_1_ = 0x83;
    stack_word_6c._1_1_ = 0x8c;
    func_0x000044fa();
    p_char_cursor_6 = (code *)swi(0x3f);
    word_val_31 = (*p_char_cursor_6)();
    *(uint *)((byte *)((int)p_flags_val_48 + (int)saved_reg_di) + 0x503e) =
         *(int *)((byte *)((int)p_flags_val_48 + (int)saved_reg_di) + 0x503e) - (word_val_31 & 0xff31);
    stack_word_68._0_1_ = 1;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 9;
    stack_word_buf_6a[1] = 0;
    stack_word_6c._0_1_ = (undefined1)uRam00033ee2;
    stack_word_6c._1_1_ = (char)((uint)uRam00033ee2 >> 8);
    stack_word_6e._0_1_ = (undefined1)uRam00033ee0;
    stack_word_6e._1_1_ = (undefined1)((uint)uRam00033ee0 >> 8);
    stack_word_70._0_1_ = 0xf2;
    stack_word_70._1_1_ = 3;
    stack_word_72._0_1_ = 0xb0;
    stack_word_72._1_1_ = 0x8c;
    func_0x0000f7e2();
    if (*(int *)0xd750 < 3) {
      stack_word_68._0_1_ = 0x91;
      stack_word_68._1_1_ = 0x8d;
      func_0x0000afed();
      if (cRam0002187e == '\0') {
        p_char_cursor_6 = (code *)swi(0x3f);
        is_valid_24 = (*p_char_cursor_6)();
        reg_af_in = 9 < (is_valid_24 & 0xf) | reg_af_in;
      }
      p_char_cursor_6 = (code *)swi(0x3f);
      word_val_55 = (*p_char_cursor_6)();
      reg_af_in = 9 < ((byte)word_val_55 & 0xf) | reg_af_in;
      p_byte_val_52 = (byte *)(CONCAT11((char)((uint)word_val_55 >> 8) + reg_af_in,(byte)word_val_55 + reg_af_in * '\x06') &
                        0xff0f);
    }
    else if ((cRam00034af0 == '\0') && (cRam00034aee == '\0')) {
      if (cRam00034aec == '\0') {
        stack_word_68._0_1_ = 0x73;
        stack_word_68._1_1_ = 0x8d;
        func_0x0000afed();
        if (cRam0002187e == '\0') {
          p_char_cursor_6 = (code *)swi(0x3f);
          is_valid_24 = (*p_char_cursor_6)();
          reg_af_in = 9 < (is_valid_24 & 0xf) | reg_af_in;
        }
        p_char_cursor_6 = (code *)swi(0x3f);
        word_val_55 = (*p_char_cursor_6)();
        reg_af_in = 9 < ((byte)word_val_55 & 0xf) | reg_af_in;
        p_byte_val_52 = (byte *)(CONCAT11((char)((uint)word_val_55 >> 8) + reg_af_in,(byte)word_val_55 + reg_af_in * '\x06')
                          & 0xff0f);
      }
      else {
        p_char_cursor_6 = (code *)swi(0x3f);
        (*p_char_cursor_6)();
        p_char_cursor_6 = (code *)swi(0x3f);
        (*p_char_cursor_6)();
        p_byte_val_52 = (byte *)0x24bd;
        if (cRam00034aec != '\0') {
          func_0x0000afed();
          p_char_cursor_6 = (code *)swi(0x3f);
          word_val_55 = (*p_char_cursor_6)();
          reg_af_in = 9 < ((byte)word_val_55 & 0xf) | reg_af_in;
          p_byte_val_52 = (byte *)(CONCAT11((char)((uint)word_val_55 >> 8) + reg_af_in,
                                      (byte)word_val_55 + reg_af_in * '\x06') & 0xff0f);
        }
      }
    }
    else {
      stack_word_68._0_1_ = 9;
      stack_word_68._1_1_ = 0x8d;
      func_0x0000afed();
      p_flags_val_49 = p_flags_val_48;
      word_val_18 = (undefined1)stack_word_6e;
      word_val_19 = stack_word_6e._1_1_;
      word_val_20 = (undefined1)stack_word_68;
      word_val_21 = stack_word_68._1_1_;
      if (cRam0002187e == '\0') {
code_r0x00088d16:
        stack_word_68._1_1_ = word_val_21;
        stack_word_68._0_1_ = word_val_20;
        stack_word_6e._1_1_ = word_val_19;
        stack_word_6e._0_1_ = word_val_18;
        p_char_cursor_6 = (code *)swi(0x3f);
        is_valid_24 = (*p_char_cursor_6)();
        reg_af_in = 9 < (is_valid_24 & 0xf) | reg_af_in;
      }
      p_char_cursor_6 = (code *)swi(0x3f);
      is_valid_24 = (*p_char_cursor_6)();
      reg_af_in = 9 < (is_valid_24 & 0xf) | reg_af_in;
      stack_word_68._0_1_ = (undefined1)uRam00021710;
      stack_word_68._1_1_ = (undefined1)((uint)uRam00021710 >> 8);
      p_char_cursor_6 = (code *)swi(0x3f);
      word_val_55 = (*p_char_cursor_6)();
      reg_af_in = 9 < ((byte)word_val_55 & 0xf) | reg_af_in;
      is_valid_23 = (byte)word_val_55 + reg_af_in * '\x06' & 0xf;
      is_valid_24 = 9 < is_valid_23 | reg_af_in;
      p_byte_val_52 = (byte *)CONCAT11(((char)((uint)word_val_55 >> 8) + reg_af_in) - is_valid_24,
                                 (is_valid_23 + is_valid_24 * -6 & 0xf) +
                                 ((byte *)((int)p_flags_val_49 + (int)saved_reg_di))[0x4c4]);
    }
    return p_byte_val_52;
  case (byte *)0x11:
    p_flags_val_4 = (uint *)((int)p_byte_val_52 * 3);
    *p_flags_val_4 = *p_flags_val_4 | (uint)p_byte_val_27;
    is_valid_58 = *p_flags_val_4 == 0;
code_r0x00089a52:
    if ((!is_valid_58) || (cRam000354a4 != '\0')) {
LAB_8000_9a61:
      stack_word_79._1_1_ = 1;
      stack_word_77 = 0;
    }
LAB_8000_9ad5:
    stack_word_68._0_1_ = word_val_8;
    stack_word_68._1_1_ = word_val_9;
    if (CONCAT11(stack_word_77,stack_word_79._1_1_) == 0) {
      stack_word_buf_6a[0] = 0x21;
      stack_word_buf_6a[1] = 0x8c;
      stack_word_6c._0_1_ = 0;
      stack_word_6c._1_1_ = 0x80;
      stack_word_6e._0_1_ = 0xf3;
      stack_word_6e._1_1_ = 0x9a;
      adv_close_loadout_dialog_window();
      cRam00034aea = 1;
      return (byte *)0x24bd;
    }
code_r0x00089adc:
    stack_word_buf_6a[0] = 0xe;
    stack_word_buf_6a[1] = 0x8c;
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0xe4;
    stack_word_6e._1_1_ = 0x9a;
    p_byte_val_52 = (byte *)adv_close_loadout_dialog_window();
    return p_byte_val_52;
  case (byte *)0x12:
    while( true ) {
      if (coord_val_51 == *(int *)(p_byte_val_27 + -0xa4e) && p_byte_val_39 == *(byte **)(p_byte_val_27 + -0xa50)) {
        iRam00021220 = stack_arg_0000fffc;
      }
      stack_arg_0000fffc = stack_arg_0000fffc + 1;
      if (6 < stack_arg_0000fffc) break;
      coord_val_51 = *(int *)((int)p_dialog_frame + 0x10);
      p_byte_val_39 = (byte *)*(undefined2 *)((int)p_dialog_frame + 0xe);
      p_byte_val_27 = (byte *)(stack_arg_0000fffc * 4);
    }
    stack_word_buf_6a[0] = 0;
    stack_word_buf_6a[1] = 0x80;
    stack_word_6c._0_1_ = 0xec;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    p_byte_val_52 = (byte *)modem_carrier_00f4();
    return p_byte_val_52;
  case (byte *)0x13:
    stack_word_buf_6a[0] = (byte)p_byte_val_52;
    stack_word_6c._0_1_ = 8;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0x1d;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = (undefined1)uRam0003423e;
    stack_word_70._1_1_ = (undefined1)((uint)uRam0003423e >> 8);
    stack_word_72._0_1_ = (undefined1)uRam0003423c;
    stack_word_72._1_1_ = (undefined1)((uint)uRam0003423c >> 8);
    stack_word_74._0_1_ = 0;
    stack_word_74._1_1_ = 0x80;
    stack_word_76._0_1_ = 0xb8;
    stack_word_76._1_1_ = 0x16;
    stack_word_buf_6a[1] = word_val_32;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    func_0x0000f7e2();
    stack_word_68._0_1_ = 0;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = (byte)saved_reg_di;
    stack_word_buf_6a[1] = (char)((uint)saved_reg_di >> 8);
    stack_word_6c._0_1_ = 8;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0x1d;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = (undefined1)uRam00034242;
    stack_word_70._1_1_ = (undefined1)((uint)uRam00034242 >> 8);
    stack_word_72._0_1_ = (undefined1)uRam00034240;
    stack_word_72._1_1_ = (undefined1)((uint)uRam00034240 >> 8);
    stack_word_74._0_1_ = 0x40;
    stack_word_74._1_1_ = 0xf;
    stack_word_76._0_1_ = 0xde;
    stack_word_76._1_1_ = 0x16;
    p_byte_val_52 = (byte *)func_0x0000f7e2();
    return p_byte_val_52;
  case (byte *)0x15:
    saved_reg_di = (byte *)0x0;
    stack_word_76._0_1_ = (undefined1)iRam00021242;
    stack_word_76._1_1_ = (undefined1)((uint)iRam00021242 >> 8);
    if (pbRam00021246 == (byte *)0x1) {
      if (iRam00021240 == 0) {
        stack_word_76._0_1_ = word_val_56;
        stack_word_76._1_1_ = word_val_57;
        stack_word_6e._0_1_ = word_val_18;
        stack_word_6e._1_1_ = word_val_19;
        stack_word_68._0_1_ = word_val_20;
        stack_word_68._1_1_ = word_val_21;
        iRam0003417a = func_0x00014a98();
        word_val_55 = 0x19a;
        func_0x00002300();
      }
      else {
        stack_word_77 = 0x84;
        stack_word_79._1_1_ = 2;
        stack_word_72._0_1_ = 1;
        stack_word_72._1_1_ = 0;
        p_stack_word_f0 = (undefined1 *)0x8000;
        word_val_55 = 0x17d1;
        stack_word_f2 = 0x318d;
        stack_word_6e._0_1_ = word_val_18;
        stack_word_6e._1_1_ = word_val_19;
        stack_word_68._0_1_ = word_val_20;
        stack_word_68._1_1_ = word_val_21;
        func_0x00017d8a();
        iRam0003417a = CONCAT11(stack_word_74._1_1_,(undefined1)stack_word_74);
      }
      stack_word_f2 = 0x31b5;
      p_stack_word_f0 = (undefined1 *)word_val_55;
      flightplan_2afe();
      p_stack_word_f0 = stack_word_buf_dc;
      stack_word_f2 = 5;
      stack_word_f4 = 0x26;
      stack_word_f6 = 0x66;
      stack_coord_f8 = 1;
      stack_coord_fa = 0x1d;
      stack_coord_fc = uRam0003428e;
      stack_word_fe = uRam0003428c;
      stack_word_100 = 0x1696;
      stack_word_102 = 0x31f0;
      func_0x0000f7e2();
      saved_reg_di = (byte *)(uint)(iRam0003417a == -1);
      p_stack_word_f0 = (undefined1 *)uRam00034296;
      stack_word_f2 = uRam00034294;
      stack_word_f4 = 0xf40;
      stack_word_f6 = 0x322d;
      func_0x0000f7e2();
      p_stack_word_f0 = (undefined1 *)uRam0003429a;
      stack_word_f2 = uRam00034298;
      stack_word_f4 = 0xf40;
      stack_word_f6 = 0x325a;
      func_0x0000f7e2();
      p_stack_word_f0 = (undefined1 *)0xbe;
      stack_word_f2 = 0x20;
      stack_word_f4 = 1;
      stack_word_f6 = 0x1d;
      stack_coord_f8 = iRam0003428a;
      stack_coord_fa = iRam00034288;
      stack_coord_fc = 0xf40;
      coord_val_54 = 0xf40;
      stack_word_fe = 0x3291;
      func_0x0000f7e2();
      pbRam00021246 = pbRam00021246 + 1;
      p_byte_val_52 = (byte *)0x2122;
      word_val_56 = (undefined1)stack_word_76;
      word_val_57 = stack_word_76._1_1_;
      goto LAB_8000_3577;
    }
    if (pbRam00021246 == (byte *)0x2) {
      if (iRam00021240 == 0) {
        stack_word_76._0_1_ = word_val_56;
        stack_word_76._1_1_ = word_val_57;
        stack_word_6e._0_1_ = word_val_18;
        stack_word_6e._1_1_ = word_val_19;
        stack_word_68._0_1_ = word_val_20;
        stack_word_68._1_1_ = word_val_21;
        iRam0003417e = func_0x00014a98();
        word_val_55 = 0x19a;
        func_0x00002300();
      }
      else {
        stack_word_77 = 0x84;
        stack_word_79._1_1_ = 2;
        stack_word_72._0_1_ = 1;
        stack_word_72._1_1_ = 0;
        p_stack_word_f0 = (undefined1 *)0x8000;
        word_val_55 = 0x17d1;
        stack_word_f2 = 0x32f9;
        stack_word_6e._0_1_ = word_val_18;
        stack_word_6e._1_1_ = word_val_19;
        stack_word_68._0_1_ = word_val_20;
        stack_word_68._1_1_ = word_val_21;
        func_0x00017d8a();
        iRam0003417e = CONCAT11(stack_word_74._1_1_,(undefined1)stack_word_74);
      }
      stack_word_f2 = 0x3321;
      p_stack_word_f0 = (undefined1 *)word_val_55;
      flightplan_2afe();
      p_stack_word_f0 = stack_word_buf_dc;
      stack_word_f2 = 5;
      stack_word_f4 = 0x26;
      stack_word_f6 = 99;
      stack_coord_f8 = 1;
      stack_coord_fa = 0x1d;
      stack_coord_fc = uRam0003428e;
      stack_word_fe = uRam0003428c;
      stack_word_100 = 0x1696;
      stack_word_102 = 0x335c;
      func_0x0000f7e2();
      saved_reg_di = (byte *)(uint)(iRam0003417e == -1);
      p_stack_word_f0 = (undefined1 *)uRam00034296;
      stack_word_f2 = uRam00034294;
      stack_word_f4 = 0xf40;
      stack_word_f6 = 0x339a;
      func_0x0000f7e2();
      p_stack_word_f0 = (undefined1 *)uRam0003429a;
      stack_word_f2 = uRam00034298;
      stack_word_f4 = 0xf40;
      stack_word_f6 = 0x33c7;
      func_0x0000f7e2();
      p_stack_word_f0 = (undefined1 *)0xbe;
      stack_word_f2 = 0x1c;
      stack_word_f4 = 1;
      stack_word_f6 = 0x1d;
      stack_coord_f8 = iRam0003428a;
      stack_coord_fa = iRam00034288;
      stack_coord_fc = 0xf40;
      coord_val_54 = 0xf40;
      stack_word_fe = 0x33fe;
      func_0x0000f7e2();
      pbRam00021246 = pbRam00021246 + 1;
      p_byte_val_52 = (byte *)0x2122;
      word_val_56 = (undefined1)stack_word_76;
      word_val_57 = stack_word_76._1_1_;
      goto LAB_8000_3577;
    }
    p_byte_val_52 = pbRam00021246;
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    if (pbRam00021246 != (byte *)0x3) goto LAB_8000_3577;
    if (iRam00021240 == 0) {
      stack_word_76._0_1_ = word_val_56;
      stack_word_76._1_1_ = word_val_57;
      iRam0003417c = func_0x00014a98();
      word_val_55 = 0x19a;
      func_0x00002300();
    }
    else {
      stack_word_77 = 0x84;
      stack_word_79._1_1_ = 2;
      stack_word_72._0_1_ = 1;
      stack_word_72._1_1_ = 0;
      p_stack_word_f0 = (undefined1 *)0x8000;
      word_val_55 = 0x17d1;
      stack_word_f2 = 0x3466;
      func_0x00017d8a();
      iRam0003417c = CONCAT11(stack_word_74._1_1_,(undefined1)stack_word_74);
    }
    coord_val_54 = 0x1696;
    stack_word_f2 = 0x348e;
    p_stack_word_f0 = (undefined1 *)word_val_55;
    flightplan_2afe();
    stack_word_68._0_1_ = 0x1d;
    stack_word_68._1_1_ = 0;
    coord_val_35 = 0x24bd;
    word_val_20 = (undefined1)stack_word_68;
    word_val_21 = stack_word_68._1_1_;
    goto code_r0x000834b3;
  case (byte *)0x16:
    stack_word_buf_6a[0] = 0xc3;
    stack_word_buf_6a[1] = 0x50;
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    char_code_22 = func_0x000839c3();
    char_code_33 = (char)((uint)coord_val_35 >> 8);
    coord_val_51 = reg_dx_ret;
    goto code_r0x000850c3;
  case (byte *)0x17:
    stack_word_buf_6a[0] = 0;
    stack_word_buf_6a[1] = 0x80;
    if (CONCAT11((char)((uint)p_byte_val_27 % (uint)saved_reg_di[10]),
                 (char)((uint)p_byte_val_27 / (uint)saved_reg_di[10])) == iRam000341dc) {
      uRam00021230 = 2;
    }
    if (*(int *)((int)p_dialog_frame + 0x10) == iRam000341e2 &&
        *(int *)((int)p_dialog_frame + 0xe) == iRam000341e0) {
      uRam00021230 = 1;
    }
    if (*(int *)((int)p_dialog_frame + 0x10) == iRam000341e6 &&
        *(int *)((int)p_dialog_frame + 0xe) == iRam000341e4) {
      uRam00021230 = 0;
    }
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x2e;
    stack_word_6e._1_1_ = 0xc;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    p_byte_val_52 = (byte *)modem_carrier_0c32();
    return p_byte_val_52;
  case (byte *)0x18:
    goto code_r0x00081650;
  case (byte *)0x19:
    goto code_r0x0008468d;
  case (byte *)0x1a:
code_r0x0008508c:
    stack_word_6e._1_1_ = word_val_19;
    stack_word_6e._0_1_ = word_val_18;
    p_byte_val_39[(int)p_byte_val_52] = p_byte_val_39[(int)p_byte_val_52] + (char)p_byte_val_27;
    *(byte **)(p_byte_val_39 + (int)p_byte_val_52) = p_byte_val_27 + *(int *)(p_byte_val_39 + (int)p_byte_val_52);
    char_code_22 = (char)((uint)(byte)((char)p_byte_val_27 + p_byte_val_39[(int)p_byte_val_52]) +
                    *(int *)(p_byte_val_39 + (int)p_byte_val_52) + 0x600);
    *p_byte_val_39 = *p_byte_val_39 + char_code_22;
    char_code_33 = (char)coord_val_35;
    p_byte_val_39[(int)p_byte_val_52] = p_byte_val_39[(int)p_byte_val_52] + char_code_33;
    p_byte_val_39[(int)saved_reg_di] = p_byte_val_39[(int)saved_reg_di] + char_code_33;
    (&stack_ptr_fffe)[(int)p_byte_val_52] = (&stack_ptr_fffe)[(int)p_byte_val_52] + char_code_33;
    (&stack_ptr_fffe)[(int)saved_reg_di] = (&stack_ptr_fffe)[(int)saved_reg_di] + char_code_33;
    *p_byte_val_52 = *p_byte_val_52 + char_code_33;
    *saved_reg_di = *saved_reg_di + char_code_33;
    *(char *)0xf00 = *(char *)0xf00 + char_code_33;
    char_code_33 = (char)coord_val_51;
    p_byte_val_39[(int)p_byte_val_52] = p_byte_val_39[(int)p_byte_val_52] + char_code_33;
    p_byte_val_39[(int)saved_reg_di] = p_byte_val_39[(int)saved_reg_di] + char_code_33;
    (&stack_ptr_fffe)[(int)p_byte_val_52] = (&stack_ptr_fffe)[(int)p_byte_val_52] + char_code_33;
    (&stack_ptr_fffe)[(int)saved_reg_di] = (&stack_ptr_fffe)[(int)saved_reg_di] + char_code_33;
    *p_byte_val_52 = *p_byte_val_52 + char_code_33;
    *saved_reg_di = *saved_reg_di + char_code_33;
    *(char *)0x1700 = *(char *)0x1700 + char_code_33;
    p_byte_val_39[(int)p_byte_val_52] = p_byte_val_39[(int)p_byte_val_52] + (char)p_byte_val_39;
    p_byte_val_39[(int)saved_reg_di] = p_byte_val_39[(int)saved_reg_di] + (char)p_byte_val_39;
    char_code_33 = (char)((uint)coord_val_35 >> 8);
    char_code_22 = char_code_22 + char_code_33;
code_r0x000850c3:
    char_code_37 = (char)((uint)coord_val_51 >> 8) + char_code_33 * '\x02';
    char_code_40 = (char)((uint)p_byte_val_39 >> 8) + char_code_33 * '\x02' + char_code_37 * '\x02';
    p_byte_val_52[4] = p_byte_val_52[4] + (char)coord_val_51 + char_code_33 + char_code_37 + char_code_40;
    p_byte_val_2 = p_byte_val_52;
    *p_byte_val_2 = *p_byte_val_2 << 1 | *p_byte_val_2 >> 7;
    *(undefined2 **)saved_reg_di = &stack_word_68;
    *(byte *)0x659 = *(byte *)0x659 ^ char_code_22 + char_code_37 + char_code_40 + 0x50U;
    *(char *)0x6ab = *(char *)0x6ab + -0x2c;
    stack_word_68._0_1_ = (undefined1)stack_arg_0000ff9a;
    stack_word_68._1_1_ = (undefined1)((uint)stack_arg_0000ff9a >> 8);
    stack_word_70._0_1_ = SUB21(p_byte_val_52,0);
    stack_word_70._1_1_ = (undefined1)((uint)p_byte_val_52 >> 8);
    stack_word_72._0_1_ = 0;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x45;
    stack_word_74._1_1_ = 0x1f;
    stack_word_76._0_1_ = 0x53;
    stack_word_76._1_1_ = 2;
    stack_word_79._1_1_ = 0x14;
    stack_word_77 = 0;
    stack_word_7a = 0;
    stack_word_79._0_1_ = 0;
    stack_word_82 = uRam00034afa;
    stack_coord_84 = 0x8000;
    stack_coord_86 = 0x518d;
    stack_word_buf_6a = (undefined1  [2])register0x00000010;
    func_0x0000f7e2();
    stack_word_72._0_1_ = 0;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x45;
    stack_word_74._1_1_ = 0x1f;
    stack_word_76._0_1_ = 0x58;
    stack_word_76._1_1_ = 2;
    stack_word_79._1_1_ = 0x14;
    stack_word_77 = 0;
    stack_word_7a = 1;
    stack_word_79._0_1_ = 0;
    stack_word_82 = uRam00034afe;
    stack_coord_84 = 0xf40;
    stack_coord_86 = 0x51c1;
    func_0x0000f7e2();
    stack_word_72._0_1_ = 0x40;
    stack_word_72._1_1_ = 0xf;
    stack_word_74._0_1_ = 200;
    stack_word_74._1_1_ = 0x51;
    adv_serialize_loadout_state();
    stack_word_72._0_1_ = 0x40;
    stack_word_72._1_1_ = 0xf;
    stack_word_74._0_1_ = 0xcd;
    stack_word_74._1_1_ = 0x51;
    adv_deserialize_loadout_state();
    stack_word_74._0_1_ = 0x60;
    stack_word_74._1_1_ = 0x82;
    stack_word_79._1_1_ = 99;
    stack_word_77 = 0x82;
    stack_word_7a = 0x40;
    stack_word_79._0_1_ = 0xf;
    stack_word_76._0_1_ = word_val_8;
    stack_word_76._1_1_ = word_val_9;
    stack_word_72._0_1_ = word_val_8;
    stack_word_72._1_1_ = word_val_9;
    word_val_59 = func_0x00015f34();
    stack_word_6c._0_1_ = (undefined1)((ulong)word_val_59 >> 0x10);
    stack_word_6c._1_1_ = (char)((ulong)word_val_59 >> 0x18);
    stack_word_6e._0_1_ = (undefined1)word_val_59;
    stack_word_6e._1_1_ = (undefined1)((ulong)word_val_59 >> 8);
    stack_word_72._0_1_ = 0;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0;
    stack_word_74._1_1_ = 0;
    stack_word_7a = 0xe7;
    stack_word_79._0_1_ = 0x15;
    stack_word_79._1_1_ = (undefined1)stack_word_6e;
    stack_word_77 = stack_word_6e._1_1_;
    stack_word_76._0_1_ = (undefined1)stack_word_6c;
    stack_word_76._1_1_ = stack_word_6c._1_1_;
    func_0x0001898e();
    stack_word_72._0_1_ = (undefined1)stack_word_6c;
    stack_word_72._1_1_ = stack_word_6c._1_1_;
    stack_word_74._0_1_ = (undefined1)stack_word_6e;
    stack_word_74._1_1_ = stack_word_6e._1_1_;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = 0x40;
    stack_word_77 = 0x9c;
    stack_word_7a = (undefined1)*(undefined2 *)0x1852;
    stack_word_79._0_1_ = (undefined1)((uint)*(undefined2 *)0x1852 >> 8);
    func_0x000163ba();
    stack_word_72._0_1_ = (undefined1)stack_word_6c;
    stack_word_72._1_1_ = stack_word_6c._1_1_;
    stack_word_74._0_1_ = (undefined1)stack_word_6e;
    stack_word_74._1_1_ = stack_word_6e._1_1_;
    stack_word_76._0_1_ = 0x25;
    stack_word_76._1_1_ = 0x16;
    word_val_55 = 0x15e7;
    stack_word_79._1_1_ = 0x21;
    stack_word_77 = 0x52;
    func_0x00015e76();
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    uRam000342d8 = 0;
    uRam000342b2 = 0;
    uRam000342b0 = 0;
    iRam000342ca = 0;
    uRam000342c8 = 0;
    cRam00034aee = 0;
    uRam000342d6 = 0;
    uRam000342cc = 0;
    uRam000342ce = 0xffff;
    uRam000342d0 = 0xffff;
    uRam000342d2 = 0xffff;
    stack_word_6c._0_1_ = 0xe7;
    stack_word_6c._1_1_ = 0x15;
    stack_word_6e._0_1_ = 0x95;
    stack_word_6e._1_1_ = 0x52;
    adv_finalize_and_release_aircraft();
    uRam000342bc = 0;
    iRam000342be = 0;
    uRam000342b8 = 0;
    iRam000342ba = 0;
    uRam000342b4 = 0;
    iRam000342b6 = 0;
    uRam000342c0 = 0;
    uRam000342c2 = 0;
    uRam000342c4 = 0;
    uRam000342c6 = 0;
    iRam00034ade = 0;
    uRam00034ae2 = 0;
    iRam00034ae6 = 0;
    iRam00034ae8 = 0;
    uRam00034ae4 = 0;
    if (*(int *)0x77f4 != 0 || *(int *)0x77f2 != 0) {
      stack_word_6c._0_1_ = (undefined1)*(undefined2 *)0x77f4;
      stack_word_6c._1_1_ = (char)((uint)*(undefined2 *)0x77f4 >> 8);
      stack_word_6e._0_1_ = (undefined1)*(undefined2 *)0x77f2;
      stack_word_6e._1_1_ = (undefined1)((uint)*(undefined2 *)0x77f2 >> 8);
      stack_word_70._0_1_ = 0xe7;
      stack_word_70._1_1_ = 0x15;
      word_val_55 = 0xe1a;
      stack_word_72._0_1_ = 0x47;
      stack_word_72._1_1_ = 0x53;
      func_0x0000e482();
    }
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 8;
    stack_word_6e._0_1_ = (undefined1)word_val_55;
    stack_word_6e._1_1_ = (undefined1)((uint)word_val_55 >> 8);
    stack_word_70._0_1_ = 0x53;
    stack_word_70._1_1_ = 0x53;
    word_val_59 = func_0x0000e328();
    *(undefined2 *)0x77f4 = (int)((ulong)word_val_59 >> 0x10);
    *(undefined2 *)0x77f2 = (int)word_val_59;
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 8;
    stack_word_6e._0_1_ = 0;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = (undefined1)((ulong)word_val_59 >> 0x10);
    stack_word_70._1_1_ = (undefined1)((ulong)word_val_59 >> 0x18);
    stack_word_72._0_1_ = (undefined1)word_val_59;
    stack_word_72._1_1_ = (undefined1)((ulong)word_val_59 >> 8);
    stack_word_74._0_1_ = 0x1a;
    stack_word_74._1_1_ = 0xe;
    stack_word_76._0_1_ = 0x6a;
    stack_word_76._1_1_ = 0x53;
    func_0x00018942();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0xb;
    stack_word_6e._1_1_ = 0;
    stack_word_72._0_1_ = 0x7c;
    stack_word_72._1_1_ = 0x82;
    stack_word_74._0_1_ = 5;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x1d;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)uRam00034b24;
    stack_word_77 = (undefined1)((uint)uRam00034b24 >> 8);
    stack_word_7a = (undefined1)uRam00034b22;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034b22 >> 8);
    stack_word_70._0_1_ = word_val_8;
    stack_word_70._1_1_ = word_val_9;
    func_0x0000f7e2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0xb;
    stack_word_6e._1_1_ = 0;
    stack_word_72._0_1_ = 0x88;
    stack_word_72._1_1_ = 0x82;
    stack_word_74._0_1_ = 5;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x1d;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)uRam00034b0c;
    stack_word_77 = (undefined1)((uint)uRam00034b0c >> 8);
    stack_word_7a = (undefined1)uRam00034b0a;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034b0a >> 8);
    stack_word_70._0_1_ = word_val_8;
    stack_word_70._1_1_ = word_val_9;
    func_0x0000f7e2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0xb;
    stack_word_6e._1_1_ = 0;
    stack_word_72._0_1_ = 0x94;
    stack_word_72._1_1_ = 0x82;
    stack_word_74._0_1_ = 5;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x1d;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)uRam00034b10;
    stack_word_77 = (undefined1)((uint)uRam00034b10 >> 8);
    stack_word_7a = (undefined1)uRam00034b0e;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034b0e >> 8);
    stack_word_70._0_1_ = word_val_8;
    stack_word_70._1_1_ = word_val_9;
    func_0x0000f7e2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0xb;
    stack_word_6e._1_1_ = 0;
    stack_word_72._0_1_ = 0xa0;
    stack_word_72._1_1_ = 0x82;
    stack_word_74._0_1_ = 5;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x1d;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)uRam00034b14;
    stack_word_77 = (undefined1)((uint)uRam00034b14 >> 8);
    stack_word_7a = (undefined1)uRam00034b12;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034b12 >> 8);
    stack_word_70._0_1_ = word_val_8;
    stack_word_70._1_1_ = word_val_9;
    func_0x0000f7e2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0xb;
    stack_word_6e._1_1_ = 0;
    stack_word_72._0_1_ = 0xa1;
    stack_word_72._1_1_ = 0x82;
    stack_word_74._0_1_ = 5;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x1d;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)uRam00034b1c;
    stack_word_77 = (undefined1)((uint)uRam00034b1c >> 8);
    stack_word_7a = (undefined1)uRam00034b1a;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034b1a >> 8);
    stack_word_70._0_1_ = word_val_8;
    stack_word_70._1_1_ = word_val_9;
    func_0x0000f7e2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0xb;
    stack_word_6e._1_1_ = 0;
    stack_word_72._0_1_ = 0xa2;
    stack_word_72._1_1_ = 0x82;
    stack_word_74._0_1_ = 5;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x1d;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)uRam00034b18;
    stack_word_77 = (undefined1)((uint)uRam00034b18 >> 8);
    stack_word_7a = (undefined1)uRam00034b16;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034b16 >> 8);
    stack_word_70._0_1_ = word_val_8;
    stack_word_70._1_1_ = word_val_9;
    func_0x0000f7e2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0xb;
    stack_word_6e._1_1_ = 0;
    stack_word_72._0_1_ = 0xa3;
    stack_word_72._1_1_ = 0x82;
    stack_word_74._0_1_ = 5;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x1d;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)uRam00034b20;
    stack_word_77 = (undefined1)((uint)uRam00034b20 >> 8);
    stack_word_7a = (undefined1)uRam00034b1e;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034b1e >> 8);
    stack_word_70._0_1_ = word_val_8;
    stack_word_70._1_1_ = word_val_9;
    func_0x0000f7e2();
    cRam00034af0 = 0;
    cRam00034aee = 0;
    uRam00034af2 = 0;
    cRam00034af4 = 0;
    cRam00034aea = 0;
    return (byte *)0x0;
  case (byte *)0x1b:
    stack_word_buf_6a[0] = 0;
    stack_word_buf_6a[1] = 0x80;
    stack_word_6c._0_1_ = 0xbd;
    stack_word_6c._1_1_ = 5;
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    p_byte_val_52 = (byte *)func_0x0000f7e2();
    return p_byte_val_52;
  case (byte *)0x1c:
code_r0x00085008:
    return stack_arg_0000fffa;
  case (byte *)0x1d:
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    stack_word_6e = p_flags_val_7;
    if ((int)p_byte_val_52 < 0) {
      stack_word_6c = &stack_word_76;
      stack_word_6e._0_1_ = 0;
      stack_word_6e._1_1_ = 0x80;
      stack_word_70._0_1_ = 0xbd;
      stack_word_70._1_1_ = 0x26;
      stack_word_buf_6a[0] = word_val_11;
      stack_word_buf_6a[1] = word_val_14;
      flightplan_2afe();
      stack_word_68._0_1_ = 0;
      stack_word_68._1_1_ = 0;
      p_byte_val_27 = (byte *)0xb;
      goto code_r0x000826c5;
    }
code_r0x00082703:
    if (is_valid_58) {
      stack_word_7c = 1;
      stack_word_7b = 0;
    }
    else {
      if ((((iRam000354dc <= iRam000354d8) || (iRam000354e0 <= iRam000354dc)) ||
          (iRam000354da <= iRam000354d6)) || (iRam000354de <= iRam000354da)) {
        iRam0002124a = 1;
      }
      if (((iRam000354f4 <= iRam000354f6) || (iRam000354f2 <= iRam000354f4)) ||
         ((iRam000354f0 <= iRam000354f2 || (iRam000354ee <= iRam000354f0)))) {
        iRam0002124a = 1;
      }
      if (iRam0002124a == 0) {
        stack_word_buf_6a[0] = (byte)coord_val_54;
        stack_word_buf_6a[1] = (char)((uint)coord_val_54 >> 8);
        stack_word_6c._0_1_ = 0xcc;
        stack_word_6c._1_1_ = 0x27;
        p_byte_val_27 = (byte *)modem_carrier_2e32();
      }
      else {
        stack_word_buf_6a[0] = 0;
        stack_word_buf_6a[1] = 0;
        stack_word_6c._0_1_ = 0xb;
        stack_word_6c._1_1_ = 0;
        stack_word_70._0_1_ = 0xa7;
        stack_word_70._1_1_ = 0x73;
        stack_word_72._0_1_ = 5;
        stack_word_72._1_1_ = 0;
        stack_word_74._0_1_ = 1;
        stack_word_74._1_1_ = 0;
        stack_word_76._0_1_ = 9;
        stack_word_76._1_1_ = 0;
        stack_word_79._1_1_ = 0xd6;
        stack_word_77 = 0;
        stack_word_7a = 0x18;
        stack_word_79._0_1_ = 0;
        stack_word_7c = 1;
        stack_word_7b = 0;
        stack_word_82 = uRam0003427c;
        stack_coord_86 = 0x280a;
        stack_coord_84 = coord_val_54;
        stack_word_6e._0_1_ = word_val_8;
        stack_word_6e._1_1_ = word_val_9;
        func_0x0000f7e2();
        stack_word_buf_6a[0] = 0;
        stack_word_buf_6a[1] = 0;
        stack_word_6c._0_1_ = 1;
        stack_word_6c._1_1_ = 0;
        stack_word_6e._0_1_ = 9;
        stack_word_6e._1_1_ = 0;
        stack_word_70._0_1_ = 0x1d;
        stack_word_70._1_1_ = 0;
        stack_word_72._0_1_ = (undefined1)uRam00034282;
        stack_word_72._1_1_ = (undefined1)((uint)uRam00034282 >> 8);
        stack_word_74._0_1_ = (undefined1)uRam00034280;
        stack_word_74._1_1_ = (undefined1)((uint)uRam00034280 >> 8);
        stack_word_76._0_1_ = 0x40;
        stack_word_76._1_1_ = 0xf;
        coord_val_54 = 0xf40;
        stack_word_79._1_1_ = 0x31;
        stack_word_77 = 0x28;
        p_byte_val_27 = (byte *)func_0x0000f7e2();
      }
    }
LAB_8000_2d26:
    if (CONCAT11(stack_word_7b,stack_word_7c) != 0) {
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0;
      stack_word_6c._0_1_ = 0xb;
      stack_word_6c._1_1_ = 0;
      stack_word_70._0_1_ = 0xb6;
      stack_word_70._1_1_ = 0x74;
      stack_word_72._0_1_ = 5;
      stack_word_72._1_1_ = 0;
      stack_word_74._0_1_ = 1;
      stack_word_74._1_1_ = 0;
      stack_word_76._0_1_ = 9;
      stack_word_76._1_1_ = 0;
      stack_word_79._1_1_ = 0xd6;
      stack_word_77 = 0;
      stack_word_7a = 0x1e;
      stack_word_79._0_1_ = 0;
      stack_word_82 = uRam0003427c;
      stack_coord_86 = 0x2d65;
      stack_coord_84 = coord_val_54;
      stack_word_6e._0_1_ = word_val_8;
      stack_word_6e._1_1_ = word_val_9;
      func_0x0000f7e2();
      p_byte_val_27 = (byte *)0x0;
      iRam00021244 = 0;
      uRam00021248 = 0;
    }
    return p_byte_val_27;
  case (byte *)0x1e:
    stack_word_buf_6a = (undefined1  [2])((int)p_byte_val_27 - (int)p_dialog_frame);
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x58;
    stack_word_6e._1_1_ = 0xb0;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    mission_saver_c9ca();
    renamed_auVar30 = stack_word_buf_6a;
    coord_val_29 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    break;
  case (byte *)0x1f:
    return stack_arg_0000fffa;
  case (byte *)0x20:
    stack_word_buf_6a[0] = 0xbd;
    stack_word_buf_6a[1] = 0x24;
    *(int *)((int)p_byte_val_52 * 3) =
         *(int *)((int)p_byte_val_52 * 3) + CONCAT11(char_code_22,is_valid_24 + *(char *)((int)p_byte_val_52 * 3));
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0xb9;
    stack_word_6e._1_1_ = 1;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    p_byte_val_52 = (byte *)modem_carrier_01bd();
    return p_byte_val_52;
  case (byte *)0x21:
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    *(int *)(temp_byte_buf_17c + (int)saved_reg_di) = *(int *)(temp_byte_buf_17c + (int)saved_reg_di) + -1;
    p_byte_val_39[0x34b3] = p_byte_val_39[0x34b3] + 1;
    goto code_r0x0008b958;
  case (byte *)0x22:
    *(int *)0x63b = *(int *)0x63b << 0xc;
    saved_reg_di[0x1f] = saved_reg_di[0x1f] + (char)((uint)p_byte_val_39 >> 8);
    pbRam0002122c = p_byte_val_27;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    if (p_byte_val_27 == (byte *)0x1) {
      pbRam0002122c = (byte *)0x0;
    }
LAB_8000_003f:
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x43;
    stack_word_6e._1_1_ = 0;
    modem_carrier_069e();
    if (saved_reg_di != (byte *)0xffff) {
      p_byte_val_52 = (byte *)0x1;
    }
    if (pbRam0002122c != (byte *)0x2) {
      p_byte_val_52 = (byte *)0x0;
    }
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = SUB21(p_byte_val_52,0);
    stack_word_6e._1_1_ = (undefined1)((uint)p_byte_val_52 >> 8);
    stack_word_70._0_1_ = 9;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x1d;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = (undefined1)uRam000341da;
    stack_word_74._1_1_ = (undefined1)((uint)uRam000341da >> 8);
    stack_word_76._0_1_ = (undefined1)uRam000341d8;
    stack_word_76._1_1_ = (undefined1)((uint)uRam000341d8 >> 8);
    stack_word_79._1_1_ = 0;
    stack_word_77 = 0x80;
    stack_word_7a = 0x7f;
    stack_word_79._0_1_ = 0;
    p_byte_val_52 = (byte *)func_0x0000f7e2();
    return p_byte_val_52;
  case (byte *)0x23:
    saved_reg_di = (byte *)0x34b3;
    p_byte_val_27 = p_stack_byte_104;
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
code_r0x0008b958:
    *(byte **)(p_byte_val_27 + 0x2705) = p_byte_val_52;
    stack_word_buf_6a[0] = 0;
    stack_word_buf_6a[1] = 0x80;
    stack_word_6c._0_1_ = 0x6c;
    stack_word_6c._1_1_ = 0xb9;
    mission_saver_dff2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x74;
    stack_word_6e._1_1_ = 0xb9;
    stack_word_buf_6a[0] = word_val_12;
    stack_word_buf_6a[1] = word_val_15;
    mission_saver_c9ca();
    stack_word_buf_6a = (undefined1  [2])(6 - (int)p_dialog_frame);
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x82;
    stack_word_6e._1_1_ = 0xb9;
    mission_saver_c9ca();
    renamed_auVar30 = stack_word_buf_6a;
    coord_val_29 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    break;
  case (byte *)0x24:
  case (byte *)0x29:
    stack_word_buf_6a[0] = is_valid_24 | 0x31;
    p_byte_val_2 = (byte *)((int)p_byte_val_52 * 3 + -0x50);
    is_valid_24 = *p_byte_val_2;
    *p_byte_val_2 = is_valid_24 << 2 | is_valid_24 >> 7;
    stack_word_6e._0_1_ = 0x3f;
    stack_word_6e._1_1_ = 0x73;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0xbe;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x2b;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = 0x1d;
    stack_word_77 = 0;
    stack_word_7a = (undefined1)uRam00034256;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034256 >> 8);
    stack_word_7c = (undefined1)uRam00034254;
    stack_word_7b = (undefined1)((uint)uRam00034254 >> 8);
    coord_val_54 = 0xf40;
    stack_word_6c._0_1_ = word_val_8;
    stack_word_6c._1_1_ = word_val_9;
    stack_word_buf_6a[1] = char_code_22;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    func_0x0000f7e2();
    p_byte_val_27 = (byte *)0x2122;
    iRam00021244 = iRam00021244 + 1;
    goto LAB_8000_2d26;
  case (byte *)0x25:
    *(byte **)p_byte_val_39 = p_byte_val_27;
    stack_word_buf_6a[0] = 0;
    stack_word_buf_6a[1] = 0x80;
    stack_word_6c._0_1_ = 0x94;
    stack_word_6c._1_1_ = 0xc1;
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    stack_word_68._0_1_ = word_val_20;
    stack_word_68._1_1_ = word_val_21;
    mission_saver_dff2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x9c;
    stack_word_6e._1_1_ = 0xc1;
    stack_word_buf_6a[0] = word_val_12;
    stack_word_buf_6a[1] = word_val_15;
    mission_saver_c9ca();
    stack_word_buf_6a = (undefined1  [2])(6 - (int)p_dialog_frame);
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0xaa;
    stack_word_6e._1_1_ = 0xc1;
    mission_saver_c9ca();
    renamed_auVar30 = stack_word_buf_6a;
    coord_val_29 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    break;
  case (byte *)0x27:
    goto code_r0x00088a36;
  case (byte *)0x28:
    *saved_reg_di = *saved_reg_di & is_valid_24 + (9 < (is_valid_24 & 0xf) | reg_af_in) * -6 & 0xf;
    *(undefined2 *)(stack_coord_fa + 0x230 + stack_coord_f8 + stack_coord_fc) = 0xffff;
    stack_word_68._0_1_ = 0x1f;
    stack_word_68._1_1_ = 0xba;
    stack_word_6e._0_1_ = word_val_18;
    stack_word_6e._1_1_ = word_val_19;
    mission_saver_dff2();
    stack_word_68._0_1_ = 0;
    stack_word_68._1_1_ = 0x80;
    stack_word_buf_6a[0] = 0x27;
    stack_word_buf_6a[1] = 0xba;
    mission_saver_c9ca();
    stack_word_68._0_1_ = 0;
    stack_word_68._1_1_ = 0x80;
    stack_word_buf_6a[0] = 0x35;
    stack_word_buf_6a[1] = 0xba;
    mission_saver_c9ca();
    renamed_auVar30 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
    coord_val_29 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
  }
LAB_8000_c9a5:
  p_char_cursor_6 = (code *)swi(0x3f);
  stack_word_buf_6a = renamed_auVar30;
  stack_word_68 = coord_val_29;
  is_valid_24 = (*p_char_cursor_6)();
  return (byte *)CONCAT11(is_valid_24 / 0xe,is_valid_24 % 0xe);
code_r0x000834b3:
  stack_word_68._1_1_ = word_val_21;
  stack_word_68._0_1_ = word_val_20;
  stack_word_buf_6a[0] = (byte)*(undefined2 *)0xf6be;
  stack_word_buf_6a[1] = (char)((uint)*(undefined2 *)0xf6be >> 8);
  stack_word_6c._0_1_ = (undefined1)uRam0003428c;
  stack_word_6c._1_1_ = (char)((uint)uRam0003428c >> 8);
  stack_word_6e._0_1_ = (undefined1)coord_val_54;
  stack_word_6e._1_1_ = (undefined1)((uint)coord_val_54 >> 8);
  coord_val_54 = 0xf40;
  stack_word_70._0_1_ = 0xc9;
  stack_word_70._1_1_ = 0x34;
  func_0x0000f7e2();
  if (iRam0003417c == -1) {
    saved_reg_di = (byte *)0x1;
  }
  else {
LAB_8000_34df:
    if ((iRam0003417a < iRam0003417c) && (iRam0003417c < iRam0003417e)) {
      stack_word_buf_6a[0] = (byte)coord_val_54;
      stack_word_buf_6a[1] = (char)((uint)coord_val_54 >> 8);
      stack_word_6c._0_1_ = 0x6a;
      stack_word_6c._1_1_ = 0x35;
      modem_carrier_2f67();
    }
    else {
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0;
      stack_word_6c._0_1_ = 0xb;
      stack_word_6c._1_1_ = 0;
      stack_word_70._0_1_ = 0xcd;
      stack_word_70._1_1_ = 0x75;
      stack_word_72._0_1_ = 5;
      stack_word_72._1_1_ = 0;
      stack_word_74._0_1_ = 1;
      stack_word_74._1_1_ = 0;
      stack_word_76._0_1_ = 9;
      stack_word_76._1_1_ = 0;
      stack_word_79._1_1_ = 0xd6;
      stack_word_77 = 0;
      stack_word_7a = 0x1b;
      stack_word_79._0_1_ = 0;
      stack_word_82 = uRam0003429c;
      stack_coord_86 = 0x353a;
      stack_coord_84 = coord_val_54;
      stack_word_6e._0_1_ = word_val_8;
      stack_word_6e._1_1_ = word_val_9;
      func_0x0000f7e2();
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0;
      stack_word_6c._0_1_ = 1;
      stack_word_6c._1_1_ = 0;
      stack_word_6e._0_1_ = 9;
      stack_word_6e._1_1_ = 0;
      stack_word_70._0_1_ = 0x1d;
      stack_word_70._1_1_ = 0;
      stack_word_72._0_1_ = (undefined1)uRam000342a2;
      stack_word_72._1_1_ = (undefined1)((uint)uRam000342a2 >> 8);
      stack_word_74._0_1_ = (undefined1)uRam000342a0;
      stack_word_74._1_1_ = (undefined1)((uint)uRam000342a0 >> 8);
      stack_word_76._0_1_ = 0x40;
      stack_word_76._1_1_ = 0xf;
      coord_val_54 = 0xf40;
      stack_word_79._1_1_ = 0x61;
      stack_word_77 = 0x35;
      func_0x0000f7e2();
    }
  }
  pbRam00021246 = (byte *)0x0;
  p_byte_val_52 = (byte *)0x2122;
  word_val_56 = (undefined1)stack_word_76;
  word_val_57 = stack_word_76._1_1_;
LAB_8000_3577:
  stack_word_76._1_1_ = word_val_57;
  stack_word_76._0_1_ = word_val_56;
  if (saved_reg_di != (byte *)0x0) {
    stack_word_buf_6a[0] = (byte)coord_val_54;
    stack_word_buf_6a[1] = (char)((uint)coord_val_54 >> 8);
    stack_word_6c._0_1_ = 0x7f;
    stack_word_6c._1_1_ = 0x35;
    p_byte_val_52 = (byte *)modem_carrier_3587();
  }
  return p_byte_val_52;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief ADV weapons loadout modal dialog master event loop (near implementation) (near at 8000:6d69)
 *
 * Core interactive dialog event loop: processes mouse selection of missile stations, dropdown menus, store replacement, and sound cues.
 *
 * @param caller_context Caller execution segment context
 * @param p_dialog_frame Far pointer to dialog frame bounds
 * @param dialog_flags Dialog event options and modality flags
 * @param p_event_data Far pointer to mouse/keyboard event packet
 * @return byte *
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0008b954) overlaps instruction at (ram,0x0008b951)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00084692) */
/* WARNING: Removing unreachable block (ram,0x0008b375) */
/* WARNING: Removing unreachable block (ram,0x00089621) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * adv_dialog_master_event_loop_near(undefined2 caller_context,undefined4 p_dialog_frame,int dialog_flags,undefined2 p_event_data,
                        undefined2 arg_param_5,undefined2 arg_param_6,undefined2 arg_param_7)

{
  char *p_char_cursor_1;
  byte *p_byte_val_2;
  int *p_int_val_3;
  uint *p_flags_val_4;
  uint word_val_5;
  code *p_char_cursor_6;
  undefined1 word_val_7;
  undefined1 word_val_8;
  undefined1 word_val_9;
  undefined1 word_val_10;
  undefined1 word_val_11;
  undefined1 word_val_12;
  undefined1 word_val_13;
  undefined1 word_val_14;
  undefined1 word_val_15;
  undefined1 word_val_16;
  undefined1 word_val_17;
  undefined1 word_val_18;
  undefined1 word_val_19;
  undefined1 word_val_20;
  char char_code_21;
  byte is_valid_22;
  byte is_valid_23;
  undefined2 word_val_24;
  byte *p_byte_val_25;
  undefined1 word_val_30;
  int coord_val_26;
  int coord_val_27;
  undefined1 renamed_auVar28 [2];
  uint word_val_29;
  char char_code_31;
  int coord_val_32;
  int coord_val_33;
  undefined2 word_val_34;
  int reg_dx_ret;
  char char_code_35;
  int reg_dx_ret_00;
  undefined2 *p_flags_val_36;
  undefined2 *p_flags_val_37;
  undefined2 *p_flags_val_38;
  undefined2 *p_flags_val_39;
  char char_code_41;
  byte *p_byte_val_40;
  int *p_int_val_42;
  undefined2 *saved_reg_bp;
  undefined1 *p_flags_val_43;
  int *p_int_val_44;
  int coord_val_45;
  undefined2 *p_flags_val_46;
  undefined2 *p_flags_val_47;
  undefined2 saved_reg_si;
  int coord_val_48;
  byte *p_byte_val_49;
  byte *saved_reg_di;
  byte *p_byte_val_50;
  undefined2 *p_flags_val_51;
  undefined2 word_val_52;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  undefined1 word_val_53;
  byte reg_af_in;
  undefined1 word_val_54;
  bool is_valid_55;
  undefined4 word_val_56;
  byte temp_byte_buf_157c [4322];
  long temp_long_val_49a;
  int stack_coord_496;
  undefined1 stack_word_buf_484 [100];
  undefined1 stack_word_buf_420 [676];
  byte temp_byte_buf_17c [38];
  int stack_coord_156;
  byte *p_stack_byte_154;
  byte *p_stack_byte_152;
  undefined2 stack_word_150;
  int stack_coord_14e;
  int stack_coord_14c;
  int stack_coord_14a;
  undefined2 *p_stack_word_148;
  undefined2 stack_word_146;
  int stack_coord_144;
  byte *p_stack_byte_104;
  undefined2 stack_word_102;
  undefined2 stack_word_100;
  undefined2 stack_word_fe;
  int stack_coord_fc;
  int stack_coord_fa;
  int stack_coord_f8;
  undefined2 stack_word_f6;
  undefined2 stack_word_f4;
  undefined2 stack_word_f2;
  undefined1 *p_stack_word_f0;
  undefined1 stack_word_buf_dc [40];
  undefined2 stack_word_b4;
  undefined2 stack_word_b2;
  int stack_coord_b0;
  int stack_coord_ae;
  int stack_coord_ac;
  int stack_coord_aa;
  int stack_coord_a8;
  int stack_coord_a6;
  undefined2 *p_stack_word_a4;
  undefined2 stack_word_a2;
  undefined2 stack_word_a0;
  int stack_coord_9e;
  undefined2 *p_stack_word_9c;
  undefined2 stack_word_9a;
  int stack_coord_98;
  int stack_coord_96;
  undefined2 *p_stack_word_94;
  int stack_coord_92;
  int stack_coord_90;
  int stack_coord_8e;
  undefined2 *p_stack_word_8c;
  int stack_coord_8a;
  int stack_coord_88;
  int stack_coord_86;
  undefined2 *p_stack_word_84;
  undefined2 stack_word_82;
  undefined1 stack_word_7c;
  undefined1 stack_word_7b;
  undefined1 stack_word_7a;
  undefined2 stack_word_79;
  undefined1 stack_word_77;
  undefined2 stack_word_76;
  undefined2 stack_word_74;
  undefined2 stack_word_72;
  undefined2 stack_word_70;
  undefined2 stack_word_6e;
  undefined2 stack_word_6c;
  undefined1 stack_word_buf_6a [2];
  undefined2 stack_word_68;
  undefined2 stack_arg_0000ff9a;
  byte *stack_arg_0000ffa6;
  int stack_arg_0000ffa8;
  int stack_coord_56;
  int stack_coord_46;
  int stack_coord_42;
  undefined2 stack_word_3a;
  undefined2 stack_word_38;
  undefined2 *p_stack_word_36;
  int stack_coord_34;
  undefined2 *p_stack_word_14;
  int stack_coord_12;
  int stack_coord_10;
  byte *p_stack_byte_e;
  undefined2 *p_stack_word_c;
  byte *stack_arg_0000fffa;
  int stack_arg_0000fffc;
  
  p_int_val_42 = (int *)&stack_ptr_fffe;
  p_flags_val_43 = &stack_ptr_fffe;
  p_int_val_44 = (int *)&stack_ptr_fffe;
  p_flags_val_38 = (undefined2 *)&stack_ptr_fffe;
  p_flags_val_46 = (undefined2 *)&stack_ptr_fffe;
  p_flags_val_37 = (undefined2 *)&stack_ptr_fffe;
  p_flags_val_39 = (undefined2 *)&stack_ptr_fffe;
  stack_word_68._0_1_ = (undefined1)saved_reg_si;
  stack_word_68._1_1_ = (undefined1)((uint)saved_reg_si >> 8);
  stack_word_buf_6a[0] = 0;
  stack_word_buf_6a[1] = 2;
  stack_word_6c._0_1_ = 0;
  stack_word_6c._1_1_ = 0;
  stack_word_6e._0_1_ = 0xbd;
  stack_word_6e._1_1_ = 0x24;
  stack_word_70._0_1_ = 10;
  stack_word_70._1_1_ = 0xfb;
  stack_word_72._0_1_ = (undefined1)saved_reg_cs;
  stack_word_72._1_1_ = (undefined1)((uint)saved_reg_cs >> 8);
  stack_word_74._0_1_ = 0x84;
  stack_word_74._1_1_ = 0x6d;
  func_0x00018942();
  stack_word_buf_6a[0] = 0;
  stack_word_buf_6a[1] = 2;
  stack_word_6c._0_1_ = 0;
  stack_word_6c._1_1_ = 0;
  stack_word_6e._0_1_ = 0xbd;
  stack_word_6e._1_1_ = 0x24;
  stack_word_70._0_1_ = 10;
  stack_word_70._1_1_ = 0xfd;
  stack_word_72._0_1_ = 0x94;
  stack_word_72._1_1_ = 0x18;
  stack_word_74._0_1_ = 0x9a;
  stack_word_74._1_1_ = 0x6d;
  func_0x00018942();
  word_val_20 = stack_word_68._1_1_;
  word_val_19 = (undefined1)stack_word_68;
  word_val_12 = stack_word_buf_6a[1];
  word_val_9 = stack_word_buf_6a[0];
  word_val_18 = stack_word_6e._1_1_;
  word_val_17 = (undefined1)stack_word_6e;
  word_val_54 = stack_word_76._1_1_;
  word_val_53 = (undefined1)stack_word_76;
  coord_val_32 = CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
  renamed_auVar28 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
  coord_val_45 = CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
  coord_val_26 = CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
  p_flags_val_36 = (undefined2 *)CONCAT11(stack_word_6e._1_1_,(undefined1)stack_word_6e);
  for (coord_val_48 = 0; coord_val_48 < 0x10; coord_val_48 = coord_val_48 + 1) {
  }
  for (coord_val_48 = 0; coord_val_48 < 0x20; coord_val_48 = coord_val_48 + 1) {
  }
  p_byte_val_49 = (byte *)0x0;
  while( true ) {
    if (0x29 < (int)p_byte_val_49) {
      return p_byte_val_49;
    }
    if (*(int *)((int)p_byte_val_49 * 2 + 0x6cc) != 0) break;
LAB_8000_6e60:
    p_byte_val_49 = p_byte_val_49 + 1;
  }
  if ((int)p_byte_val_49 < 0x15) {
    p_byte_val_25 = (byte *)(*(char *)((int)p_byte_val_49 * 0x18 + -0x4648) * 2);
    *(int *)(p_byte_val_25 + -0x4f6) = *(int *)(p_byte_val_25 + -0x4f6) + 1;
  }
  else {
    p_byte_val_25 = (byte *)(*(char *)((int)p_byte_val_49 * 0x18 + -0x4648) * 2);
    *(int *)(p_byte_val_25 + -0x2f6) = *(int *)(p_byte_val_25 + -0x2f6) + 1;
  }
  word_val_52 = 0x24bd;
  coord_val_48 = 0x24bd;
  coord_val_33 = 0x18;
  if ((byte *)0x29 < p_byte_val_49) goto LAB_8000_6e60;
  p_byte_val_40 = (byte *)((int)p_byte_val_49 * 2);
  is_valid_55 = p_byte_val_40 == (byte *)0x0;
  p_flags_val_51 = (undefined2 *)0x8000;
  is_valid_23 = (byte)p_byte_val_25;
  char_code_21 = (char)((uint)p_byte_val_25 >> 8);
  word_val_30 = (undefined1)((uint)p_byte_val_49 >> 8);
  stack_word_buf_6a[0] = (byte)saved_reg_ss;
  word_val_10 = stack_word_buf_6a[0];
  stack_word_buf_6a[1] = (char)((uint)saved_reg_ss >> 8);
  word_val_13 = stack_word_buf_6a[1];
  stack_word_6e._0_1_ = (undefined1)saved_reg_ds;
  word_val_7 = (undefined1)stack_word_6e;
  stack_word_6e._1_1_ = (undefined1)((uint)saved_reg_ds >> 8);
  word_val_8 = stack_word_6e._1_1_;
  stack_word_68._0_1_ = (undefined1)((ulong)p_dialog_frame >> 0x10);
  word_val_15 = (undefined1)stack_word_68;
  stack_word_68._1_1_ = (undefined1)((ulong)p_dialog_frame >> 0x18);
  word_val_16 = stack_word_68._1_1_;
  stack_word_buf_6a[0] = (byte)p_dialog_frame;
  word_val_11 = stack_word_buf_6a[0];
  stack_word_buf_6a[1] = (char)((ulong)p_dialog_frame >> 8);
  word_val_14 = stack_word_buf_6a[1];
  p_flags_val_47 = (undefined2 *)&stack_ptr_fffe;
  stack_word_buf_6a[0] = word_val_9;
  stack_word_buf_6a[1] = word_val_12;
  switch(p_byte_val_49) {
  default:
code_r0x0008c483:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1:
    reg_af_in = 9 < (is_valid_23 - 0x33 & 0xf) | reg_af_in;
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    if (*(int *)0xf706 != 0) {
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0x80;
      p_flags_val_51 = (undefined2 *)0x3f2;
      stack_word_6c._0_1_ = 0x24;
      stack_word_6c._1_1_ = 0x8b;
      func_0x00006f2c();
    }
    char_code_31 = (char)((uint)coord_val_33 >> 8);
    stack_word_buf_6a[0] = (byte)p_flags_val_51;
    stack_word_buf_6a[1] = (char)((uint)p_flags_val_51 >> 8);
    stack_word_6c._0_1_ = 0x29;
    stack_word_6c._1_1_ = 0x8b;
    func_0x00006bba();
    stack_word_buf_6a[0] = 1;
    stack_word_buf_6a[1] = 0;
    stack_word_6c._0_1_ = 0xf2;
    stack_word_6c._1_1_ = 3;
    p_flags_val_51 = (undefined2 *)0x3f2;
    stack_word_6e._0_1_ = 0x32;
    stack_word_6e._1_1_ = 0x8b;
    func_0x00006b6e();
    renamed_auVar28 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
    coord_val_27 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    if (cRam00034af0 == '\0') {
      stack_arg_0000fffa = (byte *)0x24bd;
      if (cRam00034aee == '\0') {
        if (cRam00034af4 == '\0') {
          if (*(int *)0xd750 < 5) {
            is_valid_55 = cRam00034aea == '\0';
            goto code_r0x00088c50;
          }
        }
        else {
          word_val_29 = *(int *)0xd750 - 2;
          if (word_val_29 < 5) {
            coord_val_26 = word_val_29 * 2;
            switch(*(int *)0xd750) {
            case 2:
              reg_af_in = reg_af_in | 1;
              goto code_r0x00088bd4;
            case 3:
              p_int_val_42 = (int *)(CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68) + 0x24bd);
              if (*p_int_val_42 < 1) {
                saved_reg_di = (byte *)0x2151;
                p_byte_val_49 = (byte *)((int)p_dialog_frame * 2 + 0x22);
                if (*(int *)p_byte_val_49 <
                    *(int *)((int)p_dialog_frame * 2 + 0x14) + *(int *)((int)p_stack_word_84 * 2 + 0xbc)) {
                  *p_int_val_42 = -1;
                }
              }
              p_int_val_42 = (int *)((int)p_dialog_frame * 0x50 + (int)p_stack_word_84 * 8 + 2);
              if (*p_int_val_42 < 1) {
                *p_int_val_42 = (int)p_stack_word_94;
              }
              p_int_val_42 = (int *)((int)p_dialog_frame * 0x50 + (int)p_stack_word_84 * 8 + 2);
              if (*p_int_val_42 < 1) {
                saved_reg_di = (byte *)0x2151;
                p_byte_val_49 = (byte *)((int)p_dialog_frame * 2 + 0x22);
                if (*(int *)p_byte_val_49 <
                    *(int *)((int)p_dialog_frame * 2 + 0x14) + *(int *)((int)p_stack_word_84 * 2 + 0xbc)) {
                  *p_int_val_42 = -1;
                }
              }
              p_int_val_42 = (int *)((int)p_dialog_frame * 0x50 + (int)p_stack_word_84 * 8 + 4);
              if (*p_int_val_42 < 1) {
                *p_int_val_42 = stack_coord_92;
              }
              p_int_val_42 = (int *)((int)p_dialog_frame * 0x50 + (int)p_stack_word_84 * 8 + 4);
              if (*p_int_val_42 < 1) {
                saved_reg_di = (byte *)0x2151;
                p_byte_val_49 = (byte *)((int)p_dialog_frame * 2 + 0x22);
                if (*(int *)p_byte_val_49 <
                    *(int *)((int)p_dialog_frame * 2 + 0x14) + *(int *)((int)p_stack_word_84 * 2 + 0xbc)) {
                  *p_int_val_42 = -1;
                }
              }
              p_int_val_42 = (int *)((int)p_dialog_frame * 0x50 + (int)p_stack_word_84 * 8 + 6);
              if (*p_int_val_42 < 1) {
                *p_int_val_42 = stack_coord_90;
              }
              renamed_auVar28 = (undefined1  [2])((int)p_stack_word_84 * 8);
              stack_word_buf_6a[0] = SUB21(renamed_auVar28,0);
              stack_word_buf_6a[1] = (char)((uint)renamed_auVar28 >> 8);
              p_int_val_42 = (int *)((int)p_dialog_frame * 0x50 + (int)renamed_auVar28 + 6);
              if (*p_int_val_42 < 1) {
                saved_reg_di = (byte *)0x2151;
                p_byte_val_49 = (byte *)((int)p_dialog_frame * 2 + 0x22);
                if (*(int *)p_byte_val_49 <
                    *(int *)((int)p_dialog_frame * 2 + 0x14) + *(int *)((int)p_stack_word_84 * 2 + 0xbc)) {
                  *p_int_val_42 = -1;
                }
              }
              break;
            case 4:
              (&stack_ptr_04c2)[(int)saved_reg_di] = (&stack_ptr_04c2)[(int)saved_reg_di] + -0x43;
              if (_CODE_15_far_0198 == 1) {
                stack_word_6c._0_1_ = 1;
                stack_word_6c._1_1_ = 0;
                stack_word_6e._0_1_ = 0;
                stack_word_6e._1_1_ = 0x80;
                stack_word_70._0_1_ = 0xa3;
                stack_word_70._1_1_ = 0x56;
                adv_play_weapon_mount_sound();
                stack_word_6c._0_1_ = 0;
                stack_word_6c._1_1_ = 0;
                stack_word_6e._0_1_ = 0;
                stack_word_6e._1_1_ = 0x80;
                stack_word_70._0_1_ = 0xad;
                stack_word_70._1_1_ = 0x56;
                adv_format_cap_mission_summary();
              }
              else {
                stack_word_6c._0_1_ = 1;
                stack_word_6c._1_1_ = 0;
                stack_word_6e._0_1_ = 0;
                stack_word_6e._1_1_ = 0x80;
                stack_word_70._0_1_ = 0xb7;
                stack_word_70._1_1_ = 0x56;
                adv_play_weapon_mount_sound();
                stack_word_6c._0_1_ = 0;
                stack_word_6c._1_1_ = 0;
                stack_word_6e._0_1_ = 0;
                stack_word_6e._1_1_ = 0x80;
                stack_word_70._0_1_ = 0xc1;
                stack_word_70._1_1_ = 0x56;
                adv_format_cap_mission_summary();
              }
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 200;
              stack_word_6e._1_1_ = 0x56;
              adv_calc_total_missile_mass();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xcd;
              stack_word_6e._1_1_ = 0x56;
              adv_eval_foxhunter_radar_capacity();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xd2;
              stack_word_6e._1_1_ = 0x56;
              adv_calc_skyflash_illumination_envelope();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xd7;
              stack_word_6e._1_1_ = 0x56;
              adv_calc_sidewinder_seeker_envelope();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xdc;
              stack_word_6e._1_1_ = 0x56;
              adv_eval_cannon_ammunition();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xe1;
              stack_word_6e._1_1_ = 0x56;
              adv_erase_pylon_selection_cursor();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xe6;
              stack_word_6e._1_1_ = 0x56;
              adv_hit_test_pylon_station();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xeb;
              stack_word_6e._1_1_ = 0x56;
              adv_draw_weapon_specs_text();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xf0;
              stack_word_6e._1_1_ = 0x56;
              adv_handle_weapon_listbox_events();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xf5;
              stack_word_6e._1_1_ = 0x56;
              adv_dialog_master_event_loop();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xfa;
              stack_word_6e._1_1_ = 0x56;
              adv_draw_aircraft_silhouette_layout();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xff;
              stack_word_6e._1_1_ = 0x56;
              VSEG_27_far_25AE();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 4;
              stack_word_6e._1_1_ = 0x57;
              adv_update_cockpit_acp_display();
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 9;
              stack_word_6e._1_1_ = 0x57;
              p_byte_val_49 = (byte *)adv_open_loadout_dialog_window();
              return p_byte_val_49;
            case 5:
              goto code_r0x00089adc;
            case 6:
              if (*(int *)(coord_val_26 + 0x10) == iRam000341d2 && *(int *)(coord_val_26 + 0xe) == iRam000341d0)
              {
                pbRam0002122e = (byte *)0x1;
              }
              if (*(int *)((int)p_dialog_frame + 0x10) == iRam000341ce &&
                  *(int *)((int)p_dialog_frame + 0xe) == iRam000341cc) {
                pbRam0002122e = (byte *)0x2;
              }
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x69;
              stack_word_6e._1_1_ = 9;
              modem_carrier_0ad4();
              if (pbRam0002122e == (byte *)0x1) {
                stack_word_6c._0_1_ = 0;
                stack_word_6c._1_1_ = 0x80;
                stack_word_6e._0_1_ = 0x8e;
                stack_word_6e._1_1_ = 9;
                modem_carrier_16fe();
                if (iRam00021240 == 0) {
                  stack_word_6c._0_1_ = 1;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0;
                  stack_word_6e._1_1_ = 0x80;
                  stack_word_70._0_1_ = 0xa5;
                  stack_word_70._1_1_ = 9;
                  coord_val_26 = func_0x00014a98();
                  stack_word_6c._0_1_ = 0;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0;
                  stack_word_6e._1_1_ = 0;
                  stack_word_70._0_1_ = 0xa9;
                  stack_word_70._1_1_ = 0x14;
                  stack_word_72._0_1_ = 0xb2;
                  stack_word_72._1_1_ = 9;
                  func_0x00002300();
                  stack_word_6c._0_1_ = 2;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0x9a;
                  stack_word_6e._1_1_ = 1;
                  stack_word_70._0_1_ = 0xbe;
                  stack_word_70._1_1_ = 9;
                  coord_val_45 = func_0x00014a98();
                  stack_word_6c._0_1_ = 0;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0;
                  stack_word_6e._1_1_ = 0;
                  stack_word_70._0_1_ = 0xa9;
                  stack_word_70._1_1_ = 0x14;
                  stack_word_72._0_1_ = 0xcb;
                  stack_word_72._1_1_ = 9;
                  func_0x00002300();
                  stack_word_6c._0_1_ = 8;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0x9a;
                  stack_word_6e._1_1_ = 1;
                  stack_word_70._0_1_ = 0xd7;
                  stack_word_70._1_1_ = 9;
                  p_stack_word_14 = (undefined2 *)func_0x00014a98();
                  stack_word_6c._0_1_ = 0;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0;
                  stack_word_6e._1_1_ = 0;
                  stack_word_70._0_1_ = 0xa9;
                  stack_word_70._1_1_ = 0x14;
                  word_val_52 = 0x19a;
                  stack_word_72._0_1_ = 0xe5;
                  stack_word_72._1_1_ = 9;
                  func_0x00002300();
                }
                else {
                  stack_coord_12 = -0x7bfc;
                  stack_coord_10 = iRam00021242;
                  p_stack_word_c = (undefined2 *)0x1;
                  stack_word_6e = &stack_coord_12;
                  stack_word_74._0_1_ = 0x15;
                  stack_word_74._1_1_ = 0;
                  stack_word_76._0_1_ = 0;
                  stack_word_76._1_1_ = 0x80;
                  word_val_52 = 0x17d1;
                  stack_word_79._1_1_ = 0x13;
                  stack_word_77 = 10;
                  stack_word_70._0_1_ = word_val_10;
                  stack_word_70._1_1_ = word_val_13;
                  stack_word_6c._0_1_ = word_val_10;
                  stack_word_6c._1_1_ = word_val_13;
                  stack_word_72 = stack_word_6e;
                  func_0x00017d8a();
                  p_stack_word_14 = p_stack_word_c;
                  coord_val_26 = stack_coord_12;
                  coord_val_45 = stack_coord_10;
                }
                if (((coord_val_26 == -1) || (coord_val_45 == -1)) ||
                   (p_byte_val_49 = (byte *)0xffff, p_stack_word_14 == (undefined2 *)0xffff)) {
                  stack_word_6c._0_1_ = (undefined1)word_val_52;
                  stack_word_6c._1_1_ = (char)((uint)word_val_52 >> 8);
                  stack_word_6e._0_1_ = 0x3d;
                  stack_word_6e._1_1_ = 10;
                  p_byte_val_49 = (byte *)modem_carrier_2d9a();
                }
              }
              else if ((pbRam0002122e == (byte *)0x0) ||
                      (p_byte_val_49 = pbRam0002122e, pbRam0002122e == (byte *)0x2)) {
                stack_word_6c._0_1_ = 0;
                stack_word_6c._1_1_ = 0x80;
                stack_word_6e._0_1_ = 0x45;
                stack_word_6e._1_1_ = 10;
                modem_carrier_16fe();
                if (iRam00021240 == 0) {
                  stack_word_6c._0_1_ = 1;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0;
                  stack_word_6e._1_1_ = 0x80;
                  stack_word_70._0_1_ = 0x5c;
                  stack_word_70._1_1_ = 10;
                  coord_val_26 = func_0x00014a98();
                  stack_word_6c._0_1_ = 0;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0;
                  stack_word_6e._1_1_ = 0;
                  stack_word_70._0_1_ = 0xa9;
                  stack_word_70._1_1_ = 0x14;
                  stack_word_72._0_1_ = 0x69;
                  stack_word_72._1_1_ = 10;
                  func_0x00002300();
                  stack_word_6c._0_1_ = 2;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0x9a;
                  stack_word_6e._1_1_ = 1;
                  stack_word_70._0_1_ = 0x75;
                  stack_word_70._1_1_ = 10;
                  coord_val_45 = func_0x00014a98();
                  stack_word_6c._0_1_ = 0;
                  stack_word_6c._1_1_ = 0;
                  stack_word_6e._0_1_ = 0;
                  stack_word_6e._1_1_ = 0;
                  stack_word_70._0_1_ = 0xa9;
                  stack_word_70._1_1_ = 0x14;
                  word_val_52 = 0x19a;
                  stack_word_72._0_1_ = 0x82;
                  stack_word_72._1_1_ = 10;
                  func_0x00002300();
                }
                else {
                  stack_coord_12 = -0x7bff;
                  stack_coord_10 = iRam00021242;
                  p_stack_word_c = (undefined2 *)0x1;
                  stack_word_6e = &stack_coord_12;
                  stack_word_74._0_1_ = 0x15;
                  stack_word_74._1_1_ = 0;
                  stack_word_76._0_1_ = 0;
                  stack_word_76._1_1_ = 0x80;
                  word_val_52 = 0x17d1;
                  stack_word_79._1_1_ = 0xb0;
                  stack_word_77 = 10;
                  stack_word_70._0_1_ = word_val_10;
                  stack_word_70._1_1_ = word_val_13;
                  stack_word_6c._0_1_ = word_val_10;
                  stack_word_6c._1_1_ = word_val_13;
                  stack_word_72 = stack_word_6e;
                  func_0x00017d8a();
                  coord_val_26 = stack_coord_12;
                  coord_val_45 = stack_coord_10;
                }
                if ((coord_val_26 == -1) || (p_byte_val_49 = (byte *)0xffff, coord_val_45 == -1)) {
                  stack_word_6c._0_1_ = (undefined1)word_val_52;
                  stack_word_6c._1_1_ = (char)((uint)word_val_52 >> 8);
                  stack_word_6e._0_1_ = 0xcc;
                  stack_word_6e._1_1_ = 10;
                  p_byte_val_49 = (byte *)modem_carrier_2d9a();
                }
              }
              return p_byte_val_49;
            }
            goto LAB_8000_d64a;
          }
          stack_word_6e._0_1_ = 0x33;
          stack_word_6e._1_1_ = 0x89;
          stack_word_70._0_1_ = 3;
          stack_word_70._1_1_ = 0;
          p_char_cursor_6 = (code *)swi(0x3f);
          stack_word_6c._0_1_ = word_val_7;
          stack_word_6c._1_1_ = word_val_8;
          char_code_21 = (*p_char_cursor_6)();
          ((byte *)((int)saved_reg_bp + (int)saved_reg_di))[0x6c4] =
               ((byte *)((int)saved_reg_bp + (int)saved_reg_di))[0x6c4] + char_code_21;
          func_0x00006d08();
          p_flags_val_37 = saved_reg_bp;
        }
      }
      else {
        word_val_29 = *(int *)0xd750 - 2;
        if (word_val_29 < 5) {
          p_byte_val_40 = (byte *)(word_val_29 * 2);
          switch(*(int *)0xd750) {
          case 2:
            goto code_r0x00085008;
          case 3:
            goto code_r0x00085153;
          case 4:
            stack_word_6c._0_1_ = 5;
            stack_word_6c._1_1_ = 0;
            stack_word_6e._0_1_ = 0;
            stack_word_6e._1_1_ = 0x80;
            stack_word_70._0_1_ = 0x5d;
            stack_word_70._1_1_ = 0x8b;
            func_0x00006b6e();
            goto code_r0x00088b7f;
          case 5:
            break;
          case 6:
            stack_word_6c._0_1_ = 0x91;
            stack_word_6c._1_1_ = 0x5e;
            adv_close_loadout_dialog_window();
            is_valid_55 = 0xf8f7 < uRam000342c8;
            uRam000342c8 = uRam000342c8 + 0x708;
            iRam000342ca = iRam000342ca + (uint)is_valid_55;
            if ((bRam0002188d & 4) != 0) {
              stack_word_68._0_1_ = 0xa1;
              stack_word_68._1_1_ = 0x84;
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0x80;
              stack_word_6c._0_1_ = 0xbd;
              stack_word_6c._1_1_ = 0x5e;
              adv_close_loadout_dialog_window();
              is_valid_55 = 0xf8f7 < uRam000342c8;
              uRam000342c8 = uRam000342c8 + 0x708;
              iRam000342ca = iRam000342ca + (uint)is_valid_55;
            }
            if ((bRam0002188d & 8) != 0) {
              stack_word_68._0_1_ = 0xb9;
              stack_word_68._1_1_ = 0x84;
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0x80;
              stack_word_6c._0_1_ = 0xe9;
              stack_word_6c._1_1_ = 0x5e;
              adv_close_loadout_dialog_window();
              is_valid_55 = 0xf8f7 < uRam000342c8;
              uRam000342c8 = uRam000342c8 + 0x708;
              iRam000342ca = iRam000342ca + (uint)is_valid_55;
            }
            if ((bRam0002188d & 0x10) != 0) {
              stack_word_68._0_1_ = 0xd2;
              stack_word_68._1_1_ = 0x84;
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0x80;
              stack_word_6c._0_1_ = 0x15;
              stack_word_6c._1_1_ = 0x5f;
              adv_close_loadout_dialog_window();
              is_valid_55 = 0xf8f7 < uRam000342c8;
              uRam000342c8 = uRam000342c8 + 0x708;
              iRam000342ca = iRam000342ca + (uint)is_valid_55;
            }
            if ((bRam0002188d & 0x20) != 0) {
              stack_word_68._0_1_ = 0xec;
              stack_word_68._1_1_ = 0x84;
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0x80;
              stack_word_6c._0_1_ = 0x41;
              stack_word_6c._1_1_ = 0x5f;
              adv_close_loadout_dialog_window();
              is_valid_55 = 0xf8f7 < uRam000342c8;
              uRam000342c8 = uRam000342c8 + 0x708;
              iRam000342ca = iRam000342ca + (uint)is_valid_55;
            }
            p_byte_val_49 = (byte *)0x2187;
            if ((bRam0002188d & 0x40) != 0) {
              stack_word_68._0_1_ = 0xfa;
              stack_word_68._1_1_ = 0x84;
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0x80;
              stack_word_6c._0_1_ = 0x6d;
              stack_word_6c._1_1_ = 0x5f;
              adv_close_loadout_dialog_window();
              p_byte_val_49 = (byte *)0x24bd;
              is_valid_55 = 0xf8f7 < uRam000342c8;
              uRam000342c8 = uRam000342c8 + 0x708;
              iRam000342ca = iRam000342ca + (uint)is_valid_55;
            }
            return p_byte_val_49;
          }
LAB_8000_d64a:
          do {
            p_stack_word_84 = (undefined2 *)((int)p_stack_word_84 + 1);
            if (9 < (int)p_stack_word_84) {
              word_val_52 = (undefined2)((ulong)uRam00036ab2 >> 0x10);
              coord_val_45 = (int)uRam00036ab2;
              coord_val_26 = *(int *)(coord_val_45 + 0x12) + *(int *)((int)p_dialog_frame * 2 + -0x726a);
              stack_coord_a8 = coord_val_26 + -0x10;
              p_stack_word_a4 = (undefined2 *)(coord_val_26 + 0x10);
              stack_coord_a6 = *(undefined2 *)(coord_val_45 + 0x14);
              stack_word_a2 = *(undefined2 *)(coord_val_45 + 0x18);
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0;
              stack_word_6c._0_1_ = (undefined1)stack_word_a2;
              stack_word_6c._1_1_ = (char)((uint)stack_word_a2 >> 8);
              stack_word_70._0_1_ = (undefined1)stack_coord_a6;
              stack_word_70._1_1_ = (undefined1)((uint)stack_coord_a6 >> 8);
              stack_word_74._0_1_ = 0;
              stack_word_74._1_1_ = 0x80;
              stack_word_76._0_1_ = 0xb7;
              stack_word_76._1_1_ = 0xdf;
              stack_word_6e = p_stack_word_a4;
              stack_word_72 = (int *)stack_coord_a8;
              p_byte_val_49 = (byte *)func_0x000073f1();
              return p_byte_val_49;
            }
            coord_val_33 = (int)p_dialog_frame * 2;
            p_byte_val_25 = (byte *)((int)p_stack_word_84 * 0xe);
            coord_val_48 = 0x2151;
            p_byte_val_50 = (byte *)0x2151;
            word_val_29 = *(uint *)(p_byte_val_25 + coord_val_33 + 0x30);
          } while (8 < word_val_29);
          p_byte_val_40 = (byte *)(word_val_29 * 2);
          word_val_52 = 0x8000;
          word_val_17 = (undefined1)stack_word_6e;
          word_val_18 = stack_word_6e._1_1_;
          word_val_19 = (undefined1)stack_word_68;
          word_val_20 = stack_word_68._1_1_;
          switch(word_val_29) {
          case 0:
            *(undefined2 *)0x492 = 0x2151;
            *(undefined2 *)0x490 = p_byte_val_25;
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0;
            stack_word_6c._0_1_ = 0xb;
            stack_word_6c._1_1_ = 0;
            stack_word_6e._0_1_ = 1;
            stack_word_6e._1_1_ = 0;
            stack_word_70._0_1_ = 0x16;
            stack_word_70._1_1_ = 0;
            stack_word_72._0_1_ = 0x45;
            stack_word_72._1_1_ = 0x1f;
            stack_word_74._0_1_ = 0xfe;
            stack_word_74._1_1_ = 1;
            stack_word_76._0_1_ = 0x14;
            stack_word_76._1_1_ = 0;
            stack_word_79._1_1_ = 0x10;
            stack_word_77 = 0;
            stack_word_7a = 0x18;
            stack_word_79._0_1_ = 0;
            stack_word_82 = 0x8fdb;
            p_stack_word_84 = (undefined2 *)0x5;
            stack_coord_86 = 0x154;
            stack_coord_88 = 0x72;
            stack_coord_8a = 1;
            p_stack_word_8c = puRam00021682;
            stack_coord_8e = iRam00021680;
            stack_coord_90 = 3;
            stack_coord_92 = -0x8000;
            p_flags_val_51 = (undefined2 *)0xf40;
            p_stack_word_94 = (undefined2 *)0xf612;
            uRam00034fc4 = func_0x0000f40e();
            stack_word_68._0_1_ = 2;
            stack_word_68._1_1_ = 0;
            word_val_52 = 0x34b3;
            word_val_19 = (undefined1)stack_word_68;
            word_val_20 = stack_word_68._1_1_;
            goto code_r0x0008f646;
          case 1:
            goto code_r0x0008b81e;
          case 2:
            while( true ) {
              p_stack_byte_e = p_byte_val_40;
              p_stack_word_c = (undefined2 *)coord_val_48;
              if (0 < (int)((int)p_byte_val_25 - (uint)*p_byte_val_49)) {
                stack_word_6c = (int *)stack_word_buf_420;
                stack_word_6e._0_1_ = (undefined1)stack_coord_496;
                stack_word_6e._1_1_ = (undefined1)((uint)stack_coord_496 >> 8);
                p_char_cursor_6 = (code *)swi(0x3f);
                stack_word_buf_6a[0] = word_val_10;
                stack_word_buf_6a[1] = word_val_13;
                coord_val_26 = (*p_char_cursor_6)();
                if (coord_val_26 != 0) {
                  stack_word_buf_6a[0] = (byte)stack_word_buf_420._2_2_;
                  stack_word_buf_6a[1] = SUB21(stack_word_buf_420._2_2_,1);
                  stack_word_6c._0_1_ = (undefined1)stack_word_buf_420._0_2_;
                  stack_word_6c._1_1_ = SUB21(stack_word_buf_420._0_2_,1);
                  stack_word_6e = (int *)(*(int *)p_stack_byte_e - (uint)*p_byte_val_49);
                  stack_word_72._0_1_ = 0x9e;
                  stack_word_72._1_1_ = 0x87;
                  stack_word_76 = (int *)stack_word_buf_484;
                  stack_word_79._1_1_ = (char)word_val_52;
                  stack_word_77 = (undefined1)((uint)word_val_52 >> 8);
                  word_val_52 = 0x1696;
                  stack_word_7a = 0xd2;
                  stack_word_79._0_1_ = 0x75;
                  stack_word_74._0_1_ = word_val_10;
                  stack_word_74._1_1_ = word_val_13;
                  stack_word_70._0_1_ = word_val_7;
                  stack_word_70._1_1_ = word_val_8;
                  flightplan_2afe();
                  if (iRam00034ae6 < 0xc) {
                    iRam00034ae6 = iRam00034ae6 + 1;
                    stack_word_buf_6a[0] = 0;
                    stack_word_buf_6a[1] = 0;
                    stack_word_6c._0_1_ = 0xb;
                    stack_word_6c._1_1_ = 0;
                    stack_word_70 = (int *)stack_word_buf_484;
                    stack_word_72._0_1_ = 0x20;
                    stack_word_72._1_1_ = 0;
                    stack_word_74._0_1_ = (undefined1)uRam00034b1c;
                    stack_word_74._1_1_ = (undefined1)((uint)uRam00034b1c >> 8);
                    stack_word_76._0_1_ = (undefined1)uRam00034b1a;
                    stack_word_76._1_1_ = (undefined1)((uint)uRam00034b1a >> 8);
                    stack_word_79._1_1_ = 0x96;
                    stack_word_77 = 0x16;
                    word_val_52 = 0xf40;
                    stack_word_7a = 0x15;
                    stack_word_79._0_1_ = 0x76;
                    stack_word_6e._0_1_ = word_val_10;
                    stack_word_6e._1_1_ = word_val_13;
                    func_0x0000f7e2();
                  }
                }
              }
              coord_val_26 = stack_coord_496 + 1;
              if (0x7f < coord_val_26) break;
              p_byte_val_40 = (byte *)(coord_val_26 * 2 + -0x6f6);
              p_byte_val_25 = *(byte **)p_byte_val_40;
              stack_coord_10 = 0x24bd;
              saved_reg_di = (byte *)0x34b3;
              coord_val_48 = 0x34b3;
              p_byte_val_49 = (byte *)(stack_coord_496 + 0x8a7);
              stack_coord_496 = coord_val_26;
            }
            stack_word_buf_6a[0] = (byte)*(undefined2 *)0xd330;
            stack_word_buf_6a[1] = (char)((uint)*(undefined2 *)0xd330 >> 8);
            stack_word_6c._0_1_ = (undefined1)*(undefined2 *)0xd32e;
            stack_word_6c._1_1_ = (char)((uint)*(undefined2 *)0xd32e >> 8);
            stack_word_70._0_1_ = 0xa5;
            stack_word_70._1_1_ = 0x87;
            stack_word_74 = (int *)stack_word_buf_484;
            stack_word_76._0_1_ = (undefined1)word_val_52;
            stack_word_76._1_1_ = (undefined1)((uint)word_val_52 >> 8);
            stack_word_79._1_1_ = 0x37;
            stack_word_77 = 0x76;
            stack_coord_496 = coord_val_26;
            stack_word_72._0_1_ = word_val_10;
            stack_word_72._1_1_ = word_val_13;
            stack_word_6e._0_1_ = word_val_7;
            stack_word_6e._1_1_ = word_val_8;
            flightplan_2afe();
            stack_word_6c._0_1_ = 0xb3;
            stack_word_6c._1_1_ = 0x87;
            stack_word_70 = (int *)stack_word_buf_484;
            stack_word_72._0_1_ = 0x96;
            stack_word_72._1_1_ = 0x16;
            stack_word_74._0_1_ = 0x4a;
            stack_word_74._1_1_ = 0x76;
            stack_word_6e._0_1_ = word_val_10;
            stack_word_6e._1_1_ = word_val_13;
            stack_word_buf_6a[0] = word_val_7;
            stack_word_buf_6a[1] = word_val_8;
            temp_long_val_49a = func_0x00015f34();
            if (temp_long_val_49a == 0) {
              stack_word_6c = (int *)stack_word_buf_484;
              stack_word_6e._0_1_ = 2;
              stack_word_6e._1_1_ = 0;
              p_char_cursor_6 = (code *)swi(0x3f);
              stack_word_buf_6a[0] = word_val_10;
              stack_word_buf_6a[1] = word_val_13;
              char_code_21 = (*p_char_cursor_6)();
              ((byte *)((int)saved_reg_bp + (int)saved_reg_di))[0x6c4] =
                   ((byte *)((int)saved_reg_bp + (int)saved_reg_di))[0x6c4] + char_code_21;
              p_char_cursor_6 = (code *)swi(0x3f);
              char_code_21 = (*p_char_cursor_6)();
              p_flags_val_43 = (undefined1 *)*saved_reg_bp;
              (p_flags_val_43 + (int)saved_reg_di)[0x6c4] = (p_flags_val_43 + (int)saved_reg_di)[0x6c4] + char_code_21;
            }
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0;
            stack_word_6c._0_1_ = 0;
            stack_word_6c._1_1_ = 0;
            stack_word_6e._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_43 + -0x496);
            stack_word_6e._1_1_ = (undefined1)((uint)*(undefined2 *)(p_flags_val_43 + -0x496) >> 8);
            stack_word_70._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_43 + -0x498);
            stack_word_70._1_1_ = (undefined1)((uint)*(undefined2 *)(p_flags_val_43 + -0x498) >> 8);
            stack_word_72._0_1_ = 0xe7;
            stack_word_72._1_1_ = 0x15;
            word_val_52 = 0x1896;
            stack_word_74._0_1_ = 0x8f;
            stack_word_74._1_1_ = 0x76;
            func_0x0001898e();
            *(undefined2 *)(p_flags_val_43 + -0x492) = 0;
            while( true ) {
              stack_word_buf_6a[0] = (byte)word_val_52;
              word_val_53 = stack_word_buf_6a[0];
              stack_word_buf_6a[1] = (char)((uint)word_val_52 >> 8);
              word_val_54 = stack_word_buf_6a[1];
              if (0xff < *(int *)(p_flags_val_43 + -0x492)) break;
              coord_val_45 = *(int *)(p_flags_val_43 + -0x492) * 2;
              coord_val_26 = *(int *)(p_flags_val_43 + coord_val_45 + -0x41a);
              *(undefined1 **)(p_flags_val_43 + -6) = p_flags_val_43 + coord_val_45 + -0x41a;
              if (coord_val_26 != 0) {
                word_val_52 = 0x18ce;
                stack_word_6c._0_1_ = 0xba;
                stack_word_6c._1_1_ = 0x76;
                word_val_29 = func_0x00018ce4();
                coord_val_26 = *(int *)(p_flags_val_43 + coord_val_45 + -0x21a);
                *(undefined1 **)(p_flags_val_43 + -2) = p_flags_val_43 + coord_val_45 + -0x21a;
                if ((int)(word_val_29 & 0x3f) < coord_val_26) {
                  stack_word_buf_6a[0] = 0xce;
                  stack_word_buf_6a[1] = 0x18;
                  word_val_52 = 0x18ce;
                  stack_word_6c._0_1_ = 0xd0;
                  stack_word_6c._1_1_ = 0x76;
                  word_val_29 = func_0x00018ce4();
                  if ((int)(word_val_29 & 0x3f) < **(int **)(p_flags_val_43 + -2)) {
                    stack_word_buf_6a[0] = 0;
                    stack_word_buf_6a[1] = 0;
                    stack_word_6c._0_1_ = 0;
                    stack_word_6c._1_1_ = 0;
                    stack_word_6e._0_1_ = (undefined1)**(undefined2 **)(p_flags_val_43 + -6);
                    stack_word_6e._1_1_ = (undefined1)((uint)**(undefined2 **)(p_flags_val_43 + -6) >> 8);
                    stack_word_70._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_43 + -0x496);
                    stack_word_70._1_1_ = (undefined1)((uint)*(undefined2 *)(p_flags_val_43 + -0x496) >> 8);
                    stack_word_72._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_43 + -0x498);
                    stack_word_72._1_1_ = (undefined1)((uint)*(undefined2 *)(p_flags_val_43 + -0x498) >> 8);
                    stack_word_74._0_1_ = 0xce;
                    stack_word_74._1_1_ = 0x18;
                    stack_word_76._0_1_ = 0xf7;
                    stack_word_76._1_1_ = 0x76;
                    func_0x000166d9();
                    stack_word_buf_6a[0] = (byte)*(undefined2 *)(p_flags_val_43 + -0x496);
                    stack_word_buf_6a[1] = (char)((uint)*(undefined2 *)(p_flags_val_43 + -0x496) >> 8);
                    stack_word_6c._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_43 + -0x498);
                    stack_word_6c._1_1_ = (char)((uint)*(undefined2 *)(p_flags_val_43 + -0x498) >> 8);
                    stack_word_6e._0_1_ = 99;
                    stack_word_6e._1_1_ = 0x16;
                    word_val_52 = 0x1903;
                    stack_word_70._0_1_ = 7;
                    stack_word_70._1_1_ = 0x77;
                    coord_val_26 = func_0x000190b0();
                    *(int *)(p_flags_val_43 + -0x48a) = coord_val_26;
                    if (-1 < coord_val_26) {
                      *(undefined1 *)
                       ((int)*(undefined4 *)0x1850 + **(int **)(p_flags_val_43 + -6) + 0x4800) =
                           p_flags_val_43[-0x48a];
                    }
                  }
                }
              }
              *(int *)(p_flags_val_43 + -0x492) = *(int *)(p_flags_val_43 + -0x492) + 1;
            }
            stack_word_buf_6a[0] = (byte)*(undefined2 *)(p_flags_val_43 + -0x496);
            stack_word_buf_6a[1] = (char)((uint)*(undefined2 *)(p_flags_val_43 + -0x496) >> 8);
            stack_word_6c._0_1_ = (undefined1)*(undefined2 *)(p_flags_val_43 + -0x498);
            stack_word_6c._1_1_ = (char)((uint)*(undefined2 *)(p_flags_val_43 + -0x498) >> 8);
            stack_word_70._0_1_ = 0x3d;
            stack_word_70._1_1_ = 0x77;
            stack_word_6e._0_1_ = word_val_53;
            stack_word_6e._1_1_ = word_val_54;
            p_byte_val_49 = (byte *)func_0x00015e76();
            return p_byte_val_49;
          case 3:
code_r0x00081650:
            return p_byte_val_25;
          case 4:
code_r0x0008468d:
            stack_word_68._1_1_ = word_val_20;
            stack_word_68._0_1_ = word_val_19;
            stack_word_6e._1_1_ = word_val_18;
            stack_word_6e._0_1_ = word_val_17;
            word_val_29 = (uint)((char)((uint)coord_val_48 >> 8) != -1);
            word_val_5 = (int)p_byte_val_25 - *(int *)(&stack_ptr_fffe + (int)p_byte_val_49);
            word_val_53 = p_byte_val_25 < *(byte **)(&stack_ptr_fffe + (int)p_byte_val_49) || word_val_5 < word_val_29;
            word_val_54 = word_val_5 == word_val_29;
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0x80;
            stack_word_6c._0_1_ = 0xb7;
            stack_word_6c._1_1_ = 0x46;
            func_0x0001a282();
            if (!(bool)word_val_53 && !(bool)word_val_54) {
              stack_word_buf_6a[0] = 0x1d;
              stack_word_buf_6a[1] = 0x19;
              stack_word_6c._0_1_ = 0xc2;
              stack_word_6c._1_1_ = 0x46;
              word_val_56 = ui_controls_2b91();
              stack_word_buf_6a[0] = (byte)word_val_56;
              stack_word_buf_6a[1] = (char)((ulong)word_val_56 >> 8);
              stack_word_6c._0_1_ = (undefined1)stack_word_3a;
              stack_word_6c._1_1_ = (char)((uint)stack_word_3a >> 8);
              stack_word_6e._0_1_ = (undefined1)stack_word_38;
              stack_word_6e._1_1_ = (undefined1)((uint)stack_word_38 >> 8);
              stack_word_70._0_1_ = (undefined1)((ulong)word_val_56 >> 0x10);
              stack_word_70._1_1_ = (undefined1)((ulong)word_val_56 >> 0x18);
              stack_word_72._0_1_ = 0x1d;
              stack_word_72._1_1_ = 0x19;
              stack_word_74._0_1_ = 0xd7;
              stack_word_74._1_1_ = 0x46;
              ui_controls_25df();
              stack_word_72._0_1_ = 0x1d;
              stack_word_72._1_1_ = 0x19;
              stack_word_74._0_1_ = 0xdc;
              stack_word_74._1_1_ = 0x46;
              func_0x00019d84();
            }
            stack_word_buf_6a[0] = 0x1d;
            stack_word_buf_6a[1] = 0x19;
            stack_word_6c._0_1_ = 0xf3;
            stack_word_6c._1_1_ = 0x46;
            func_0x0001a311();
            p_stack_word_36 = (undefined2 *)0x0;
            stack_coord_34 = 0;
            stack_coord_46 = (int)p_dialog_frame;
            stack_coord_42 = dialog_flags;
            stack_word_buf_6a[0] = 0x1d;
            stack_word_buf_6a[1] = 0x19;
            stack_word_6c._0_1_ = 0x2c;
            stack_word_6c._1_1_ = 0x47;
            func_0x0001a311();
            while( true ) {
              stack_word_buf_6a[0] = 0x1d;
              stack_word_buf_6a[1] = 0x19;
              stack_word_6c._0_1_ = 0x43;
              stack_word_6c._1_1_ = 0x47;
              coord_val_26 = stack_coord_34;
              p_flags_val_36 = p_stack_word_36;
              func_0x0001a282();
              if ((bool)word_val_53 || (bool)word_val_54) break;
              stack_word_buf_6a[0] = 0x1d;
              stack_word_buf_6a[1] = 0x19;
              stack_word_6c._0_1_ = 0x4d;
              stack_word_6c._1_1_ = 0x47;
              word_val_56 = ui_controls_2b91();
              word_val_34 = (undefined2)((ulong)word_val_56 >> 0x10);
              word_val_52 = (undefined2)word_val_56;
              stack_word_buf_6a[0] = (byte)word_val_56;
              stack_word_buf_6a[1] = (char)((ulong)word_val_56 >> 8);
              stack_word_6c._0_1_ = SUB21(p_flags_val_36,0);
              stack_word_6c._1_1_ = (char)((uint)p_flags_val_36 >> 8);
              stack_word_6e._0_1_ = (undefined1)coord_val_26;
              stack_word_6e._1_1_ = (undefined1)((uint)coord_val_26 >> 8);
              stack_word_70._0_1_ = (undefined1)((ulong)word_val_56 >> 0x10);
              stack_word_70._1_1_ = (undefined1)((ulong)word_val_56 >> 0x18);
              stack_word_72._0_1_ = 0x1d;
              stack_word_72._1_1_ = 0x19;
              stack_word_74._0_1_ = 0x62;
              stack_word_74._1_1_ = 0x47;
              coord_val_45 = coord_val_26;
              p_flags_val_37 = p_flags_val_36;
              word_val_56 = func_0x0001b078();
              stack_word_buf_6a[0] = (byte)word_val_56;
              stack_word_buf_6a[1] = (char)((ulong)word_val_56 >> 8);
              stack_word_6c._0_1_ = SUB21(p_flags_val_37,0);
              stack_word_6c._1_1_ = (char)((uint)p_flags_val_37 >> 8);
              stack_word_6e._0_1_ = (undefined1)coord_val_45;
              stack_word_6e._1_1_ = (undefined1)((uint)coord_val_45 >> 8);
              stack_word_70._0_1_ = (undefined1)((ulong)word_val_56 >> 0x10);
              stack_word_70._1_1_ = (undefined1)((ulong)word_val_56 >> 0x18);
              stack_word_72._0_1_ = 0xfc;
              stack_word_72._1_1_ = 0x1a;
              stack_word_74._0_1_ = 0x74;
              stack_word_74._1_1_ = 0x47;
              word_val_56 = func_0x00019e2a();
              p_stack_byte_e = (byte *)((ulong)word_val_56 >> 0x10);
              stack_coord_12 = (int)word_val_56;
              stack_word_72._0_1_ = 0x1d;
              stack_word_72._1_1_ = 0x19;
              stack_word_74._0_1_ = 0x85;
              stack_word_74._1_1_ = 0x47;
              stack_coord_10 = coord_val_45;
              p_stack_word_c = p_flags_val_37;
              word_val_56 = func_0x00019ada();
              stack_word_72._0_1_ = (undefined1)word_val_56;
              stack_word_72._1_1_ = (undefined1)((ulong)word_val_56 >> 8);
              stack_word_74._0_1_ = SUB21(p_flags_val_37,0);
              stack_word_74._1_1_ = (undefined1)((uint)p_flags_val_37 >> 8);
              stack_word_76._0_1_ = (undefined1)coord_val_45;
              stack_word_76._1_1_ = (undefined1)((uint)coord_val_45 >> 8);
              stack_word_79._1_1_ = (char)((ulong)word_val_56 >> 0x10);
              stack_word_77 = (undefined1)((ulong)word_val_56 >> 0x18);
              stack_word_7a = 0x1d;
              stack_word_79._0_1_ = 0x19;
              func_0x00019e2a();
              stack_word_7a = 0x1d;
              stack_word_79._0_1_ = 0x19;
              word_val_24 = func_0x00019760();
              stack_word_7a = (undefined1)word_val_24;
              stack_word_79._0_1_ = (undefined1)((uint)word_val_24 >> 8);
              stack_coord_8a = 0x191d;
              p_stack_word_8c = (undefined2 *)0x47b2;
              coord_val_45 = coord_val_26;
              p_flags_val_37 = p_flags_val_36;
              stack_coord_88 = word_val_34;
              stack_coord_86 = coord_val_26;
              p_stack_word_84 = p_flags_val_36;
              stack_word_82 = word_val_52;
              word_val_56 = func_0x0001b001();
              stack_coord_88 = (int)((ulong)word_val_56 >> 0x10);
              stack_word_82 = (undefined2)word_val_56;
              stack_coord_8a = 0x1afc;
              p_stack_word_8c = (undefined2 *)0x47c4;
              stack_coord_86 = coord_val_45;
              p_stack_word_84 = p_flags_val_37;
              func_0x00019e2a();
              stack_coord_8a = 0x191d;
              p_stack_word_8c = (undefined2 *)0x47d5;
              func_0x00019ada();
              stack_coord_8a = 0x191d;
              p_stack_word_8c = (undefined2 *)0x47da;
              ui_controls_25bb();
              stack_coord_8a = 0x191d;
              p_stack_word_8c = (undefined2 *)0x47df;
              coord_val_33 = map_view_0077();
              stack_coord_92 = 0x191d;
              p_stack_word_94 = (undefined2 *)0x47fa;
              coord_val_32 = coord_val_26;
              p_flags_val_38 = p_flags_val_36;
              stack_coord_90 = word_val_34;
              stack_coord_8e = coord_val_26;
              p_stack_word_8c = p_flags_val_36;
              stack_coord_8a = word_val_52;
              word_val_56 = func_0x0001b001();
              stack_coord_90 = (int)((ulong)word_val_56 >> 0x10);
              stack_coord_8a = (int)word_val_56;
              stack_coord_92 = 0x1afc;
              p_stack_word_94 = (undefined2 *)0x4812;
              coord_val_48 = stack_coord_10;
              p_flags_val_39 = p_stack_word_c;
              stack_coord_8e = coord_val_32;
              p_stack_word_8c = p_flags_val_38;
              word_val_56 = func_0x00019ada();
              stack_coord_98 = (int)((ulong)word_val_56 >> 0x10);
              stack_coord_92 = (int)word_val_56;
              stack_word_a2 = 0x191d;
              p_stack_word_a4 = (undefined2 *)0x482b;
              stack_word_a0 = word_val_34;
              stack_coord_9e = coord_val_26;
              p_stack_word_9c = p_flags_val_36;
              stack_word_9a = word_val_52;
              stack_coord_96 = coord_val_48;
              p_stack_word_94 = p_flags_val_39;
              word_val_56 = func_0x0001b078();
              stack_word_a0 = (undefined2)((ulong)word_val_56 >> 0x10);
              stack_word_9a = (undefined2)word_val_56;
              stack_word_a2 = 0x1afc;
              p_stack_word_a4 = (undefined2 *)0x4843;
              stack_coord_9e = coord_val_26;
              p_stack_word_9c = p_flags_val_36;
              word_val_56 = func_0x00019ada();
              stack_coord_a8 = (int)((ulong)word_val_56 >> 0x10);
              stack_word_a2 = (undefined2)word_val_56;
              stack_coord_aa = 0x191d;
              stack_coord_ac = 0x4852;
              stack_coord_a6 = coord_val_45;
              p_stack_word_a4 = p_flags_val_37;
              func_0x00019e2a();
              stack_coord_aa = 0x191d;
              stack_coord_ac = 0x4857;
              func_0x00019760();
              stack_coord_aa = 0x191d;
              stack_coord_ac = 0x485c;
              func_0x00019760();
              stack_coord_aa = 0x191d;
              stack_coord_ac = 0x4861;
              coord_val_26 = map_view_0077();
              stack_coord_ae = stack_coord_42;
              stack_coord_b0 = stack_coord_46;
              stack_word_b2 = 0x191d;
              stack_word_b4 = 0x4878;
              stack_coord_ac = coord_val_33;
              stack_coord_aa = coord_val_26;
              func_0x00014b08();
              word_val_53 = (undefined1 *)0xfff7 < &stack_coord_b0;
              word_val_54 = &stack_ptr_0000 == (undefined1 *)0xa8;
              stack_coord_aa = 0x14b0;
              stack_coord_ac = 0x48a4;
              func_0x0001a311();
              stack_coord_46 = coord_val_33;
              stack_coord_42 = coord_val_26;
            }
            stack_word_buf_6a[0] = (byte)arg_param_7;
            stack_word_buf_6a[1] = (char)((uint)arg_param_7 >> 8);
            stack_word_6c._0_1_ = (undefined1)arg_param_5;
            stack_word_6c._1_1_ = (char)((uint)arg_param_5 >> 8);
            stack_word_6e._0_1_ = (undefined1)stack_coord_42;
            stack_word_6e._1_1_ = (undefined1)((uint)stack_coord_42 >> 8);
            stack_word_70._0_1_ = (undefined1)stack_coord_46;
            stack_word_70._1_1_ = (undefined1)((uint)stack_coord_46 >> 8);
            stack_word_72._0_1_ = 0x1d;
            stack_word_72._1_1_ = 0x19;
            stack_word_74._0_1_ = 0xbe;
            stack_word_74._1_1_ = 0x48;
            p_byte_val_49 = (byte *)func_0x00014b08();
            return p_byte_val_49;
          case 5:
            goto code_r0x0008508c;
          case 6:
            if (coord_val_33 != 1 && p_byte_val_40 == (byte *)0x0) {
              stack_word_68._0_1_ = 0;
              stack_word_68._1_1_ = 0x80;
              stack_word_buf_6a[0] = 0x72;
              stack_word_buf_6a[1] = 0xbe;
              mission_saver_dff2();
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0x80;
              stack_word_6c._0_1_ = 0x7a;
              stack_word_6c._1_1_ = 0xbe;
              stack_word_68._0_1_ = word_val_11;
              stack_word_68._1_1_ = word_val_14;
              mission_saver_c9ca();
              stack_word_68 = 6 - (int)p_dialog_frame;
              stack_word_buf_6a[0] = 0;
              stack_word_buf_6a[1] = 0x80;
              stack_word_6c._0_1_ = 0x88;
              stack_word_6c._1_1_ = 0xbe;
              mission_saver_c9ca();
              renamed_auVar28 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
              coord_val_27 = stack_word_68;
            }
            else {
              stack_coord_ac = coord_val_33 + -2;
              if (stack_coord_ac != 0 && p_byte_val_40 == (byte *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              LOCK();
              (&stack_ptr_fffd)[(int)p_byte_val_49] = 0x51;
              UNLOCK();
              stack_coord_ae = (int)p_dialog_frame * 0x50;
              p_int_val_42 = (int *)(stack_coord_ae + stack_coord_ac +
                               CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68));
              stack_coord_a8 = 0x34b3;
              if ((*p_int_val_42 == 1) &&
                 (coord_val_27 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68),
                 *(int *)(stack_coord_ae + 0x230 + stack_coord_ac + stack_coord_b0) == *(int *)0x5a58)) {
                *p_int_val_42 = 0;
                p_char_cursor_6 = (code *)swi(0x3f);
                stack_word_68._0_1_ = word_val_15;
                stack_word_68._1_1_ = word_val_16;
                stack_word_buf_6a = renamed_auVar28;
                is_valid_23 = (*p_char_cursor_6)();
                *(byte *)0x34b3 = *(byte *)0x34b3 & is_valid_23;
                *(undefined2 *)(stack_coord_ae + 0x230 + stack_coord_ac + stack_coord_b0) = 0xffff;
                mission_saver_dff2();
                mission_saver_c9ca();
                mission_saver_c9ca();
                renamed_auVar28 = stack_word_buf_6a;
                coord_val_27 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
              }
            }
            goto LAB_8000_c9a5;
          case 8:
            *(byte **)(&stack_ptr_04c2 + (int)saved_reg_di) =
                 p_byte_val_25 + (uint)((int)word_val_29 < 0) + *(int *)(&stack_ptr_04c2 + (int)saved_reg_di);
            if ((int)p_byte_val_25 < 4) {
              stack_word_buf_6a[0] = (byte)uRam00020416;
              stack_word_buf_6a[1] = (char)((uint)uRam00020416 >> 8);
              stack_word_6c._0_1_ = (undefined1)uRam00020414;
              stack_word_6c._1_1_ = (char)((uint)uRam00020414 >> 8);
              stack_word_6e._0_1_ = 0;
              stack_word_6e._1_1_ = 0x80;
              word_val_52 = 0x11c2;
              stack_word_70._0_1_ = 0x38;
              stack_word_70._1_1_ = 0x83;
              coord_val_26 = func_0x00012438();
              if (coord_val_26 < 4) {
                stack_word_buf_6a[0] = (byte)uRam0002048a;
                stack_word_buf_6a[1] = (char)((uint)uRam0002048a >> 8);
                stack_word_6c._0_1_ = (undefined1)uRam00020488;
                stack_word_6c._1_1_ = (char)((uint)uRam00020488 >> 8);
                stack_word_6e._0_1_ = 0xc2;
                stack_word_6e._1_1_ = 0x11;
                word_val_52 = 0x11c2;
                stack_word_70._0_1_ = 0x59;
                stack_word_70._1_1_ = 0x83;
                coord_val_26 = func_0x00012438();
                if (coord_val_26 < 4) {
                  if (iRam0002fe12 == 0) {
                    iRam0002fe12 = 6;
                  }
                  else {
                    uRam0002fe18 = 0;
                    iRam0002fe16 = 4;
                  }
                  goto LAB_8000_83bf;
                }
              }
            }
            iRam0002fe12 = 0;
            uRam0002fe1a = 0;
            iRam0002fe16 = 0;
            uRam0002fe18 = 4;
LAB_8000_83bf:
            iRam0002fe06 = iRam0002fe06 - iRam00034ada;
            if (iRam0002fe06 < 0) {
              iRam0002fe06 = 0;
            }
            if (iRam00034adc != 0) {
              uRam0002fe0c = 0;
            }
            iRam0002fe12 = iRam0002fe12 - iRam00034ade;
            if (iRam0002fe12 < 0) {
              iRam0002fe12 = 0;
            }
            if (iRam00034ae0 != 0) {
              uRam0002fe1a = 0;
            }
            if (((*(int *)0xda8 != 0) && (*(int *)0xd750 == 5)) && (_CODE_15_far_0198 == 1)) {
              iRam0002fe12 = iRam0002fe12 + -2;
              if (iRam0002fe12 < 0) {
                iRam0002fe12 = 0;
              }
              iRam0002fe16 = 0;
              uRam0002fe1a = 0;
            }
            if ((*(int *)0xda8 != 0) && ((cRam00035357 != '\0' || (cRam000353d7 != '\0')))) {
              iRam0002fe20 = 0x5a;
              iRam0002fe22 = 0x5a;
              iRam0002fe1c = 10;
              iRam0002fe1e = 10;
              iRam0002fe12 = 4;
              iRam0002fe16 = 6;
            }
            for (stack_coord_88 = 0; stack_coord_88 < 8; stack_coord_88 = stack_coord_88 + 1) {
              if ((*(int *)(stack_coord_88 * 6 + -0x3344) != -1) &&
                 (0x28 < *(int *)(stack_coord_88 * 6 + -0x3340))) {
                for (stack_coord_8a = 0; stack_coord_8a < 0x10; stack_coord_8a = stack_coord_8a + 1) {
                  if ((((iRam0003517a != stack_coord_8a) && (*(int *)(stack_coord_8a * 0x74) == 1)) &&
                      (*(int *)(stack_coord_8a * 0x74 + 8) == *(int *)(stack_coord_88 * 6 + -0x3344))) &&
                     (*(int *)(stack_coord_8a * 0x74 + 10) == *(int *)(stack_coord_88 * 6 + -0x3342))) {
                    *(undefined2 *)(stack_coord_8a * 0x74) = 2;
                  }
                }
              }
            }
            if (*(int *)(iRam0001ff18 * 0x74) == 2) {
              for (stack_coord_8a = 0; stack_coord_8a < 0x10; stack_coord_8a = stack_coord_8a + 1) {
                stack_word_buf_6a[0] = (byte)word_val_52;
                stack_word_buf_6a[1] = (char)((uint)word_val_52 >> 8);
                word_val_52 = 0x18ce;
                stack_word_6c._0_1_ = 0x1a;
                stack_word_6c._1_1_ = 0x86;
                word_val_29 = func_0x00018ce4();
                if ((((word_val_29 & 1) != 0) && (*(int *)(stack_coord_8a * 0x74 + 2) == 1)) &&
                   (*(int *)(stack_coord_8a * 0x74) == 1)) {
                  iRam0001ff18 = stack_coord_8a;
                  iRam0002fe12 = iRam0002fe12 / 2;
                  break;
                }
              }
              if (*(int *)(iRam0001ff18 * 0x74) == 2) {
                iRam0002fe12 = 0;
              }
            }
            if (*(int *)(iRam0001ff16 * 0x74) == 2) {
              for (stack_coord_8a = 0; stack_coord_8a < 0x10; stack_coord_8a = stack_coord_8a + 1) {
                stack_word_buf_6a[0] = (byte)word_val_52;
                stack_word_buf_6a[1] = (char)((uint)word_val_52 >> 8);
                word_val_52 = 0x18ce;
                stack_word_6c._0_1_ = 0xd5;
                stack_word_6c._1_1_ = 0x86;
                word_val_29 = func_0x00018ce4();
                if ((((word_val_29 & 1) != 0) && (*(int *)(stack_coord_8a * 0x74 + 2) == 1)) &&
                   (*(int *)(stack_coord_8a * 0x74) == 1)) {
                  iRam0001ff16 = stack_coord_8a;
                  iRam0002fe16 = iRam0002fe16 / 2;
                  break;
                }
              }
              if (*(int *)(iRam0001ff16 * 0x74) == 2) {
                iRam0002fe16 = 0;
              }
            }
            if (*(int *)(iRam0001ff10 * 0x74) == 2) {
              iRam0002fe06 = 0;
              for (stack_coord_8a = 0; stack_coord_8a < 0x10; stack_coord_8a = stack_coord_8a + 1) {
                if ((((int *)(stack_coord_8a * 0x74))[1] == 1) && (*(int *)(stack_coord_8a * 0x74) == 1)) {
                  iRam0001ff10 = stack_coord_8a;
                  break;
                }
              }
            }
            if ((iRam0001ff0e == 0) || (*(int *)(iRam0001ff0e * 0x74) != 1)) {
              for (stack_coord_8a = 0; stack_coord_8a < 0x10; stack_coord_8a = stack_coord_8a + 1) {
                p_int_val_42 = (int *)(stack_coord_8a * 0x74);
                p_stack_byte_e = (byte *)0x200e;
                if (((p_int_val_42[1] == 0) &&
                    ((*(byte *)((int)*(undefined4 *)0xdbc + p_int_val_42[5] * 0x20 + p_int_val_42[4]) & 0x80)
                     == 0)) && (*p_int_val_42 == 1)) {
                  iRam0001ff0e = stack_coord_8a;
                }
              }
              if ((iRam0001ff0e == 0) || (*(int *)(iRam0001ff0e * 0x74) != 1)) {
                for (stack_coord_86 = 0; stack_coord_86 < 1000; stack_coord_86 = stack_coord_86 + 1) {
                  stack_word_buf_6a[0] = (byte)word_val_52;
                  stack_word_buf_6a[1] = (char)((uint)word_val_52 >> 8);
                  word_val_52 = 0x18ce;
                  stack_word_6c._0_1_ = 0x91;
                  stack_word_6c._1_1_ = 0x88;
                  stack_coord_8a = func_0x00018ce4();
                  stack_coord_8a = stack_coord_8a % 0x10;
                  p_int_val_42 = (int *)(stack_coord_8a * 0x74);
                  if (((p_int_val_42[1] == 0) &&
                      ((*(byte *)((int)*(undefined4 *)0xdbc + p_int_val_42[5] * 0x20 + p_int_val_42[4]) & 0x80
                       ) == 0)) && (*p_int_val_42 == 2)) {
                    *p_int_val_42 = 1;
                    iRam0001ff0e = stack_coord_8a;
                    break;
                  }
                }
                if (999 < stack_coord_86) {
                  uRam00040798 = 0;
                  uRam0004079a = 2;
                  uRam0002fdd4 = 0;
                  uRam0002fdd2 = 0xffff;
                  stack_word_buf_6a[0] = 3;
                  stack_word_buf_6a[1] = 0;
                  stack_word_6c._0_1_ = (undefined1)word_val_52;
                  stack_word_6c._1_1_ = (char)((uint)word_val_52 >> 8);
                  stack_word_6e._0_1_ = 0x2f;
                  stack_word_6e._1_1_ = 0x89;
                  p_byte_val_49 = (byte *)adv_render_composite_dialog_view();
                  *(undefined2 *)0x591a = 0x30;
                  return p_byte_val_49;
                }
              }
              iRam0001ff0c = iRam0001ff0e;
            }
            stack_word_82 = 0;
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0;
            stack_word_6c._0_1_ = 0;
            stack_word_6c._1_1_ = 0;
            stack_word_70._0_1_ = 0xc2;
            stack_word_70._1_1_ = 0x88;
            stack_word_74 = (int *)&stack_word_7a;
            stack_word_76._0_1_ = (undefined1)word_val_52;
            stack_word_76._1_1_ = (undefined1)((uint)word_val_52 >> 8);
            stack_word_79._1_1_ = 0x6c;
            stack_word_77 = 0x89;
            stack_word_72._0_1_ = word_val_10;
            stack_word_72._1_1_ = word_val_13;
            stack_word_6e._0_1_ = word_val_7;
            stack_word_6e._1_1_ = word_val_8;
            flightplan_2afe();
            stack_word_6c = (int *)&stack_word_7a;
            stack_word_6e._0_1_ = 2;
            stack_word_6e._1_1_ = 0;
            p_char_cursor_6 = (code *)swi(0x3f);
            stack_word_buf_6a[0] = word_val_10;
            stack_word_buf_6a[1] = word_val_13;
            char_code_21 = (*p_char_cursor_6)();
            ((byte *)((int)saved_reg_bp + (int)saved_reg_di))[0x6c4] =
                 ((byte *)((int)saved_reg_bp + (int)saved_reg_di))[0x6c4] + char_code_21;
            saved_reg_bp[-0x44] = 0;
            while ((int)saved_reg_bp[-0x44] < 0x80) {
              coord_val_45 = (int)*(char *)saved_reg_bp[-0x44];
              coord_val_26 = saved_reg_bp[-0x44];
              saved_reg_bp[-3] = coord_val_45;
              saved_reg_bp[-0x40] = saved_reg_bp[-0x40] + coord_val_45 * *(int *)(coord_val_26 * 2 + -0x8f6);
              saved_reg_bp[-0x3f] = saved_reg_bp[-0x3f] + saved_reg_bp[-3] * *(int *)(coord_val_26 * 2 + -0x6f6);
              saved_reg_bp[-0x44] = saved_reg_bp[-0x44] + 1;
            }
            p_stack_word_c = saved_reg_bp + -0x3c;
            p_stack_byte_e = (byte *)0x1696;
            p_flags_val_51 = (undefined2 *)0x1696;
            stack_coord_10 = -0x761c;
            flightplan_2afe();
            p_char_cursor_6 = (code *)swi(0x3f);
            char_code_21 = (*p_char_cursor_6)();
            p_int_val_44 = (int *)*saved_reg_bp;
            ((byte *)((int)p_int_val_44 + (int)saved_reg_di))[0x6c4] =
                 ((byte *)((int)p_int_val_44 + (int)saved_reg_di))[0x6c4] + char_code_21;
            p_int_val_44[-0x44] = 0;
            while (p_int_val_44[-0x44] < 0x40) {
              coord_val_26 = (int)*(char *)(p_int_val_44[-0x44] + 0x80);
              coord_val_33 = p_int_val_44[-0x44] * 2;
              p_int_val_44[-2] = coord_val_26;
              p_int_val_44[-0x40] = p_int_val_44[-0x40] + coord_val_26 * *(int *)(coord_val_33 + -0x4f6);
              p_byte_val_25 = (byte *)p_int_val_44[-2];
              word_val_19 = (undefined1)stack_word_68;
              word_val_20 = stack_word_68._1_1_;
code_r0x00088a36:
              stack_word_68._1_1_ = word_val_20;
              stack_word_68._0_1_ = word_val_19;
              p_int_val_44[-0x3f] = p_int_val_44[-0x3f] + (int)p_byte_val_25 * *(int *)(coord_val_33 + -0x2f6);
              p_int_val_44[-0x44] = p_int_val_44[-0x44] + 1;
            }
            stack_word_buf_6a[0] = (byte)p_int_val_44[-0x3f];
            stack_word_buf_6a[1] = (char)((uint)p_int_val_44[-0x3f] >> 8);
            stack_word_6c._0_1_ = (undefined1)p_int_val_44[-0x40];
            stack_word_6c._1_1_ = (char)((uint)p_int_val_44[-0x40] >> 8);
            stack_word_70._0_1_ = 0xf4;
            stack_word_70._1_1_ = 0x88;
            stack_word_74 = p_int_val_44 + -0x3c;
            stack_word_76._0_1_ = SUB21(p_flags_val_51,0);
            stack_word_76._1_1_ = (undefined1)((uint)p_flags_val_51 >> 8);
            stack_word_79._1_1_ = 0x5c;
            stack_word_77 = 0x8a;
            stack_word_72._0_1_ = word_val_10;
            stack_word_72._1_1_ = word_val_13;
            stack_word_6e._0_1_ = word_val_7;
            stack_word_6e._1_1_ = word_val_8;
            flightplan_2afe();
            stack_word_6c = p_int_val_44 + -0x3c;
            stack_word_6e._0_1_ = 2;
            stack_word_6e._1_1_ = 0;
            p_char_cursor_6 = (code *)swi(0x3f);
            stack_word_buf_6a[0] = word_val_10;
            stack_word_buf_6a[1] = word_val_13;
            char_code_21 = (*p_char_cursor_6)();
            coord_val_45 = *p_int_val_44;
            saved_reg_di[coord_val_45 + 0x6c4] = saved_reg_di[coord_val_45 + 0x6c4] + char_code_21;
            coord_val_26 = *(int *)(coord_val_45 + -0x80) / 3;
            iRam0002fe1c = iRam0002fe1c - coord_val_26;
            iRam0002fe1e = iRam0002fe1e - coord_val_26;
            *(int *)(coord_val_45 + -2) = coord_val_26;
            coord_val_26 = *(int *)(coord_val_45 + -0x7e) / 3;
            iRam0002fe1c = iRam0002fe1c + coord_val_26;
            iRam0002fe1e = iRam0002fe1e + coord_val_26;
            iRam0002fe20 = (iRam0002fe20 - coord_val_26) + *(int *)(coord_val_45 + -2);
            iRam0002fe22 = (iRam0002fe22 - coord_val_26) + *(int *)(coord_val_45 + -2);
            p_char_cursor_6 = (code *)swi(0x3f);
            (*p_char_cursor_6)();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          stack_word_79._1_1_ = 1;
          stack_word_77 = 0;
          stack_word_6c._0_1_ = 0x9d;
          stack_word_6c._1_1_ = 0x8a;
          stack_word_6e._0_1_ = 0;
          stack_word_6e._1_1_ = 0x80;
          stack_word_70._0_1_ = 0x1b;
          stack_word_70._1_1_ = 0x96;
          stack_word_buf_6a[0] = word_val_7;
          stack_word_buf_6a[1] = word_val_8;
          adv_close_loadout_dialog_window();
          if (cRam0002972e != '\0') {
            stack_word_79._1_1_ = '\0';
            for (stack_word_74 = (int *)0x0; (int)stack_word_74 < 0x40;
                stack_word_74 = (int *)((int)stack_word_74 + 1)) {
              if (*(char *)((int)stack_word_74 + 0x966) != '\0') {
                stack_word_79._1_1_ = '\x01';
                break;
              }
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ != '\0') {
              stack_word_buf_6a[0] = 0xd3;
              stack_word_buf_6a[1] = 0x8a;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x84;
              stack_word_6e._1_1_ = 0x96;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam00029730 != '\0') {
            stack_word_79._1_1_ = '\0';
            if ((*(int *)0xda8 == 0) && (cRam0003549c != '\0')) {
              stack_word_79._1_1_ = '\x01';
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ == '\0') {
              stack_word_buf_6a[0] = 0xfc;
              stack_word_buf_6a[1] = 0x8a;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xd3;
              stack_word_6e._1_1_ = 0x96;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
              cRam00034aea = '\x01';
            }
            else {
              stack_word_buf_6a[0] = 0xec;
              stack_word_buf_6a[1] = 0x8a;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xc4;
              stack_word_6e._1_1_ = 0x96;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam00029732 != '\0') {
            stack_word_79._1_1_ = '\0';
            if (*(int *)0xda8 == 0) {
              if (cRam000354a5 != '\0') {
                stack_word_79._1_1_ = '\x01';
              }
            }
            else if (cRam000354a2 != '\0') {
              stack_word_79._1_1_ = '\x01';
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ == '\0') {
              stack_word_buf_6a[0] = 0x1f;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x3f;
              stack_word_6e._1_1_ = 0x97;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
              cRam00034aea = '\x01';
            }
            else {
              stack_word_buf_6a[0] = 0x10;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x30;
              stack_word_6e._1_1_ = 0x97;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam00029734 != '\0') {
            stack_word_79._1_1_ = '\0';
            if (*(int *)0xda8 == 0) {
              if ((cRam000354ae != '\0') || (cRam000354a9 != '\0')) {
                stack_word_79._1_1_ = '\x01';
              }
            }
            else if ((cRam000354ab != '\0') || (cRam000354b0 != '\0')) {
              stack_word_79._1_1_ = '\x01';
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ == '\0') {
              stack_word_buf_6a[0] = 0x3f;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xc5;
              stack_word_6e._1_1_ = 0x97;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
              cRam00034aea = '\x01';
            }
            else {
              stack_word_buf_6a[0] = 0x32;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xb6;
              stack_word_6e._1_1_ = 0x97;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam00029736 != '\0') {
            stack_word_79._1_1_ = '\0';
            if (*(int *)0xda8 == 0) {
              if ((((cRam000354ae != '\0') || (cRam000354a9 != '\0')) || (cRam000354a2 != '\0')) ||
                 (cRam000354aa != '\0')) {
                stack_word_79._1_1_ = '\x01';
              }
            }
            else if (((cRam000354ab != '\0') || (cRam000354b0 != '\0')) ||
                    ((cRam000354b2 != '\0' || (cRam00035499 != '\0')))) {
              stack_word_79._1_1_ = '\x01';
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ == '\0') {
              stack_word_buf_6a[0] = 0x5e;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x82;
              stack_word_6e._1_1_ = 0x98;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
              cRam00034aea = '\x01';
            }
            else {
              stack_word_buf_6a[0] = 0x50;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x73;
              stack_word_6e._1_1_ = 0x98;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam00029738 != '\0') {
            stack_word_79._1_1_ = '\0';
            if ((*(int *)0xda8 == 0) && (cRam000354ad != '\0')) {
              stack_word_79._1_1_ = '\x01';
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ == '\0') {
              stack_word_buf_6a[0] = 0x82;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xdc;
              stack_word_6e._1_1_ = 0x98;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
              cRam00034aea = '\x01';
            }
            else {
              stack_word_buf_6a[0] = 0x70;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xcd;
              stack_word_6e._1_1_ = 0x98;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam0002973a != '\0') {
            stack_word_79._1_1_ = '\0';
            if (*(int *)0xda8 == 0) {
              if (cRam000354b5 != '\0') {
                stack_word_79._1_1_ = '\x01';
              }
            }
            else if (cRam000354a3 != '\0') {
              stack_word_79._1_1_ = '\x01';
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ == '\0') {
              stack_word_buf_6a[0] = 0xb2;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x48;
              stack_word_6e._1_1_ = 0x99;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
              cRam00034aea = '\x01';
            }
            else {
              stack_word_buf_6a[0] = 0x98;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0x39;
              stack_word_6e._1_1_ = 0x99;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam0002973c != '\0') {
            stack_word_79._1_1_ = '\0';
            if (*(int *)0xda8 == 0) {
              if ((cRam000354b4 != '\0') || (cRam0003549c != '\0')) {
                stack_word_79._1_1_ = '\x01';
              }
            }
            else if ((cRam000354b5 != '\0') || (cRam000354b4 != '\0')) {
              stack_word_79._1_1_ = '\x01';
            }
            stack_word_77 = 0;
            if (stack_word_79._1_1_ == '\0') {
              stack_word_buf_6a[0] = 0xed;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xce;
              stack_word_6e._1_1_ = 0x99;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
              cRam00034aea = '\x01';
            }
            else {
              stack_word_buf_6a[0] = 0xd0;
              stack_word_buf_6a[1] = 0x8b;
              stack_word_6c._0_1_ = 0;
              stack_word_6c._1_1_ = 0x80;
              stack_word_6e._0_1_ = 0xbf;
              stack_word_6e._1_1_ = 0x99;
              stack_word_68._0_1_ = word_val_7;
              stack_word_68._1_1_ = word_val_8;
              adv_close_loadout_dialog_window();
            }
          }
          if (cRam0002973e == '\0') {
            return (byte *)0x24bd;
          }
          stack_word_79._1_1_ = 0;
          stack_word_77 = 0;
          if (*(int *)0xda8 != 0) {
            if (((((cRam000354b5 == '\0') && (cRam000354b4 == '\0')) && (cRam000354a3 == '\0')) &&
                ((cRam000354ac == '\0' && (cRam000354a0 == '\0')))) && (cRam000354b1 == '\0')) {
              is_valid_55 = cRam000354b3 == '\0';
              goto code_r0x00089a52;
            }
            goto LAB_8000_9a61;
          }
          if ((((cRam000354b4 != '\0') || (cRam0003549c != '\0')) || (cRam000354b5 != '\0')) ||
             (((cRam000354a0 != '\0' || (cRam0003549b != '\0')) ||
              ((cRam000354b1 != '\0' || ((cRam0003549d != '\0' || (cRam000354a6 != '\0')))))))) {
            stack_word_79._1_1_ = 1;
            stack_word_77 = 0;
          }
          goto LAB_8000_9ad5;
        }
code_r0x00088bd4:
        stack_word_6e._0_1_ = 0x20;
        stack_word_6e._1_1_ = 0x89;
        stack_word_70._0_1_ = 3;
        stack_word_70._1_1_ = 0;
        p_char_cursor_6 = (code *)swi(0x3f);
        stack_word_6c._0_1_ = word_val_7;
        stack_word_6c._1_1_ = word_val_8;
        char_code_21 = (*p_char_cursor_6)();
        ((byte *)((int)saved_reg_bp + (int)saved_reg_di))[0x6c4] =
             ((byte *)((int)saved_reg_bp + (int)saved_reg_di))[0x6c4] + char_code_21;
        func_0x00006d08();
        p_flags_val_37 = saved_reg_bp;
      }
    }
    else {
      word_val_29 = *(int *)0xd750 - 2;
      if (word_val_29 < 5) {
        p_byte_val_40 = (byte *)(word_val_29 * 2);
        is_valid_55 = p_byte_val_40 == (byte *)0x0;
        switch(*(int *)0xd750) {
        case 2:
code_r0x00085153:
          char_code_21 = -0x43;
          coord_val_48 = reg_dx_ret_00;
          goto code_r0x000850c3;
        case 4:
          stack_word_buf_6a[0] = 0xbd;
          stack_word_buf_6a[1] = 0x24;
          goto LAB_8000_003f;
        case 5:
          stack_word_6c._0_1_ = 0x1d;
          stack_word_6e._0_1_ = (undefined1)uRam0003425a;
          stack_word_6e._1_1_ = (undefined1)((uint)uRam0003425a >> 8);
          stack_word_70._0_1_ = (undefined1)uRam00034258;
          stack_word_70._1_1_ = (undefined1)((uint)uRam00034258 >> 8);
          stack_word_72._0_1_ = 0;
          stack_word_72._1_1_ = 0x80;
          stack_word_74._0_1_ = 0x18;
          stack_word_74._1_1_ = 0x1b;
          stack_word_6c._1_1_ = char_code_31;
          func_0x0000f7e2();
          if ((iRam000354d6 == -1) || (iRam000354d8 == -1)) {
            stack_word_7c = 1;
            stack_word_7b = 0;
          }
          func_0x0000f7e2();
          stack_word_68._0_1_ = 0x1d;
          stack_word_68._1_1_ = 0;
          stack_word_buf_6a[0] = (byte)uRam00034256;
          stack_word_buf_6a[1] = (char)((uint)uRam00034256 >> 8);
          stack_word_6c._0_1_ = (undefined1)uRam00034254;
          stack_word_6c._1_1_ = (char)((uint)uRam00034254 >> 8);
          stack_word_6e._0_1_ = 0x40;
          stack_word_6e._1_1_ = 0xf;
          p_flags_val_51 = (undefined2 *)0xf40;
          stack_word_70._0_1_ = 0x98;
          stack_word_70._1_1_ = 0x1b;
          func_0x0000f7e2();
          p_byte_val_25 = (byte *)0x2122;
          iRam00021244 = iRam00021244 + 1;
          goto LAB_8000_2d26;
        case 6:
          goto code_r0x0008c483;
        }
        goto code_r0x00089a52;
      }
      stack_word_6e._0_1_ = 0xd;
      stack_word_6e._1_1_ = 0x89;
      stack_word_70._0_1_ = 3;
      stack_word_70._1_1_ = 0;
      p_char_cursor_6 = (code *)swi(0x3f);
      stack_word_6c._0_1_ = word_val_7;
      stack_word_6c._1_1_ = word_val_8;
      char_code_21 = (*p_char_cursor_6)();
      ((byte *)((int)saved_reg_bp + (int)saved_reg_di))[0x6c4] =
           ((byte *)((int)saved_reg_bp + (int)saved_reg_di))[0x6c4] + char_code_21;
      p_flags_val_38 = saved_reg_bp;
code_r0x00088b7f:
      func_0x00006d08();
      p_flags_val_37 = p_flags_val_38;
    }
    goto code_r0x00088c7e;
  case (byte *)0x2:
code_r0x0008f646:
    stack_word_68._1_1_ = word_val_20;
    stack_word_68._0_1_ = word_val_19;
    word_val_56 = *(undefined4 *)0x494;
    word_val_52 = (undefined2)((ulong)word_val_56 >> 0x10);
    stack_word_buf_6a = (undefined1  [2])
                 ((*(int *)((int)word_val_56 + 0x16) - *(int *)((int)word_val_56 + 0x12)) / 2);
    stack_word_6c._0_1_ = 1;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = (undefined1)((ulong)uRam00034fc4 >> 0x10);
    stack_word_6e._1_1_ = (undefined1)((ulong)uRam00034fc4 >> 0x18);
    stack_word_70._0_1_ = (undefined1)word_val_56;
    stack_word_70._1_1_ = (undefined1)((ulong)word_val_56 >> 8);
    stack_word_72._0_1_ = 5;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = SUB21(p_flags_val_51,0);
    stack_word_74._1_1_ = (undefined1)((uint)p_flags_val_51 >> 8);
    stack_word_76._0_1_ = 0x71;
    stack_word_76._1_1_ = 0xf6;
    uRam00034fc8 = func_0x0000f40e();
    stack_word_68._0_1_ = 0x51;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0xde;
    stack_word_6e._1_1_ = 0x8f;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x73;
    stack_word_72._1_1_ = 1;
    stack_word_74._0_1_ = 0x72;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)puRam00021682;
    stack_word_77 = (undefined1)((uint)puRam00021682 >> 8);
    stack_word_7a = (undefined1)iRam00021680;
    stack_word_79._0_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_6c._0_1_ = word_val_7;
    stack_word_6c._1_1_ = word_val_8;
    uRam00034fcc = func_0x0000f40e();
    stack_word_68._0_1_ = 0x51;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0xe3;
    stack_word_6e._1_1_ = 0x8f;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x73;
    stack_word_72._1_1_ = 1;
    stack_word_74._0_1_ = 0xc6;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)puRam00021682;
    stack_word_77 = (undefined1)((uint)puRam00021682 >> 8);
    stack_word_7a = (undefined1)iRam00021680;
    stack_word_79._0_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_6c._0_1_ = word_val_7;
    stack_word_6c._1_1_ = word_val_8;
    uRam00034fd0 = func_0x0000f40e();
    stack_word_68._0_1_ = 0x45;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0xea;
    stack_word_6e._1_1_ = 0x8f;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0xf7;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0xbb;
    stack_word_74._1_1_ = 1;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)puRam00021682;
    stack_word_77 = (undefined1)((uint)puRam00021682 >> 8);
    stack_word_7a = (undefined1)iRam00021680;
    stack_word_79._0_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_6c._0_1_ = word_val_7;
    stack_word_6c._1_1_ = word_val_8;
    uRam00034fd4 = func_0x0000f40e();
    stack_word_68._0_1_ = 0x45;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0xf5;
    stack_word_6e._1_1_ = 0x8f;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0xf7;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 3;
    stack_word_74._1_1_ = 2;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)puRam00021682;
    stack_word_77 = (undefined1)((uint)puRam00021682 >> 8);
    stack_word_7a = (undefined1)iRam00021680;
    stack_word_79._0_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_6c._0_1_ = word_val_7;
    stack_word_6c._1_1_ = word_val_8;
    uRam00034fd8 = func_0x0000f40e();
    stack_word_68._0_1_ = 0x16;
    stack_word_68._1_1_ = 1;
    stack_word_buf_6a[0] = 0xbb;
    stack_word_buf_6a[1] = 1;
    stack_word_6c._0_1_ = 1;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = SUB21(puRam00021682,0);
    stack_word_6e._1_1_ = (undefined1)((uint)puRam00021682 >> 8);
    stack_word_70._0_1_ = (undefined1)iRam00021680;
    stack_word_70._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_72._0_1_ = 0x14;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x40;
    stack_word_74._1_1_ = 0xf;
    stack_word_76._0_1_ = 0x6c;
    stack_word_76._1_1_ = 0xf8;
    uRam00034fdc = func_0x0000f40e();
    stack_word_68._0_1_ = (undefined1)iRam00021680;
    stack_word_68._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_buf_6a[0] = 5;
    stack_word_buf_6a[1] = 0;
    stack_word_6c._0_1_ = 0x40;
    stack_word_6c._1_1_ = 0xf;
    stack_word_6e._0_1_ = 0xb2;
    stack_word_6e._1_1_ = 0xf8;
    uRam00034fe0 = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x29;
    stack_word_buf_6a[1] = 1;
    stack_word_6c._0_1_ = 0xbb;
    stack_word_6c._1_1_ = 1;
    stack_word_6e._0_1_ = 1;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = SUB21(puRam00021682,0);
    stack_word_70._1_1_ = (undefined1)((uint)puRam00021682 >> 8);
    stack_word_72._0_1_ = (undefined1)iRam00021680;
    stack_word_72._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_74._0_1_ = 0x13;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x40;
    stack_word_76._1_1_ = 0xf;
    stack_word_79._1_1_ = 0xc;
    stack_word_77 = 0xf9;
    uRam00034fe4 = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x29;
    stack_word_buf_6a[1] = 1;
    stack_word_6c._0_1_ = 0xd3;
    stack_word_6c._1_1_ = 1;
    stack_word_6e._0_1_ = 1;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = SUB21(puRam00021682,0);
    stack_word_70._1_1_ = (undefined1)((uint)puRam00021682 >> 8);
    stack_word_72._0_1_ = (undefined1)iRam00021680;
    stack_word_72._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_74._0_1_ = 0x13;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x40;
    stack_word_76._1_1_ = 0xf;
    stack_word_79._1_1_ = 0x66;
    stack_word_77 = 0xf9;
    uRam00034fe8 = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x29;
    stack_word_buf_6a[1] = 1;
    stack_word_6c._0_1_ = 0xeb;
    stack_word_6c._1_1_ = 1;
    stack_word_6e._0_1_ = 1;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = SUB21(puRam00021682,0);
    stack_word_70._1_1_ = (undefined1)((uint)puRam00021682 >> 8);
    stack_word_72._0_1_ = (undefined1)iRam00021680;
    stack_word_72._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_74._0_1_ = 0x13;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x40;
    stack_word_76._1_1_ = 0xf;
    stack_word_79._1_1_ = 0xc2;
    stack_word_77 = 0xf9;
    uRam00034fec = func_0x0000f40e();
    stack_word_68._0_1_ = 0x54;
    stack_word_68._1_1_ = 1;
    stack_word_buf_6a[0] = 0xbb;
    stack_word_buf_6a[1] = 1;
    stack_word_6c._0_1_ = 1;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = SUB21(puRam00021682,0);
    stack_word_6e._1_1_ = (undefined1)((uint)puRam00021682 >> 8);
    stack_word_70._0_1_ = (undefined1)iRam00021680;
    stack_word_70._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_72._0_1_ = 0x14;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x40;
    stack_word_74._1_1_ = 0xf;
    stack_word_76._0_1_ = 0x16;
    stack_word_76._1_1_ = 0xfa;
    uRam00034ff0 = func_0x0000f40e();
    stack_word_68._0_1_ = (undefined1)iRam00021680;
    stack_word_68._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_buf_6a[0] = 5;
    stack_word_buf_6a[1] = 0;
    stack_word_6c._0_1_ = 0x40;
    stack_word_6c._1_1_ = 0xf;
    stack_word_6e._0_1_ = 0x5c;
    stack_word_6e._1_1_ = 0xfa;
    uRam00034ff4 = func_0x0000f40e();
    stack_word_68._0_1_ = 0x38;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0x26;
    stack_word_6e._1_1_ = 0x90;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x73;
    stack_word_72._1_1_ = 1;
    stack_word_74._0_1_ = 0xbb;
    stack_word_74._1_1_ = 1;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)puRam00021682;
    stack_word_77 = (undefined1)((uint)puRam00021682 >> 8);
    stack_word_7a = (undefined1)iRam00021680;
    stack_word_79._0_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_6c._0_1_ = word_val_7;
    stack_word_6c._1_1_ = word_val_8;
    uRam00034ff8 = func_0x0000f40e();
    stack_word_68._0_1_ = 0x38;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0x2a;
    stack_word_6e._1_1_ = 0x90;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x73;
    stack_word_72._1_1_ = 1;
    stack_word_74._0_1_ = 0xf6;
    stack_word_74._1_1_ = 1;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)puRam00021682;
    stack_word_77 = (undefined1)((uint)puRam00021682 >> 8);
    stack_word_7a = (undefined1)iRam00021680;
    stack_word_79._0_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_6c._0_1_ = word_val_7;
    stack_word_6c._1_1_ = word_val_8;
    uRam00034ffc = func_0x0000f40e();
    stack_word_68._0_1_ = 0xbe;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x62;
    stack_word_buf_6a[1] = 0;
    stack_word_6c._0_1_ = 1;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = SUB21(puRam00021682,0);
    stack_word_6e._1_1_ = (undefined1)((uint)puRam00021682 >> 8);
    stack_word_70._0_1_ = (undefined1)iRam00021680;
    stack_word_70._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_72._0_1_ = 7;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x40;
    stack_word_74._1_1_ = 0xf;
    stack_word_76._0_1_ = 0x7f;
    stack_word_76._1_1_ = 0xfb;
    uRam00035000 = func_0x0000f40e();
    func_0x0000f40e();
    stack_word_68._0_1_ = 2;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = (byte)((ulong)uRam00035000 >> 0x10);
    stack_word_buf_6a[1] = (char)((ulong)uRam00035000 >> 0x18);
    stack_word_6c._0_1_ = (undefined1)uRam00035000;
    stack_word_6c._1_1_ = (char)((ulong)uRam00035000 >> 8);
    stack_word_6e._0_1_ = 0x18;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = 0x40;
    stack_word_70._1_1_ = 0xf;
    stack_word_72._0_1_ = 0xe6;
    stack_word_72._1_1_ = 0xfb;
    func_0x0000f40e();
    stack_word_68._0_1_ = 2;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = (byte)((ulong)uRam00035000 >> 0x10);
    stack_word_buf_6a[1] = (char)((ulong)uRam00035000 >> 0x18);
    stack_word_6c._0_1_ = (undefined1)uRam00035000;
    stack_word_6c._1_1_ = (char)((ulong)uRam00035000 >> 8);
    stack_word_6e._0_1_ = 0x18;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = 0x40;
    stack_word_70._1_1_ = 0xf;
    stack_word_72._0_1_ = 0x27;
    stack_word_72._1_1_ = 0xfc;
    func_0x0000f40e();
    stack_word_68._0_1_ = 0x51;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0x38;
    stack_word_6e._1_1_ = 0x90;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x21;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0xd;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)((ulong)uRam00035000 >> 0x10);
    stack_word_77 = (undefined1)((ulong)uRam00035000 >> 0x18);
    stack_word_7a = (undefined1)uRam00035000;
    stack_word_79._0_1_ = (undefined1)((ulong)uRam00035000 >> 8);
    stack_word_6c._0_1_ = word_val_7;
    stack_word_6c._1_1_ = word_val_8;
    func_0x0000f40e();
    stack_word_68._0_1_ = 0x51;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x17;
    stack_word_buf_6a[1] = 0;
    stack_word_6e._0_1_ = 0x44;
    stack_word_6e._1_1_ = 0x90;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x21;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x66;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)((ulong)uRam00035000 >> 0x10);
    stack_word_77 = (undefined1)((ulong)uRam00035000 >> 0x18);
    stack_word_7a = (undefined1)uRam00035000;
    stack_word_79._0_1_ = (undefined1)((ulong)uRam00035000 >> 8);
    stack_word_6c._0_1_ = word_val_7;
    stack_word_6c._1_1_ = word_val_8;
    func_0x0000f40e();
    func_0x0000f7e2();
    stack_word_68._0_1_ = 0x82;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 1;
    stack_word_buf_6a[1] = 0;
    stack_word_6c._0_1_ = SUB21(puRam00021682,0);
    stack_word_6c._1_1_ = (char)((uint)puRam00021682 >> 8);
    stack_word_6e._0_1_ = (undefined1)iRam00021680;
    stack_word_6e._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_70._0_1_ = 7;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x40;
    stack_word_72._1_1_ = 0xf;
    stack_word_74._0_1_ = 0x3d;
    stack_word_74._1_1_ = 0xfd;
    uRam00035004 = func_0x0000f40e();
    stack_word_68._0_1_ = 0x71;
    stack_word_68._1_1_ = 0xfd;
    uRam00035008 = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x40;
    stack_word_buf_6a[1] = 0xf;
    stack_word_6c._0_1_ = 0xb5;
    stack_word_6c._1_1_ = 0xfd;
    uRam0003500c = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x40;
    stack_word_buf_6a[1] = 0xf;
    stack_word_6c._0_1_ = 0xf8;
    stack_word_6c._1_1_ = 0xfd;
    uRam00035010 = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x40;
    stack_word_buf_6a[1] = 0xf;
    stack_word_6c._0_1_ = 0x3c;
    stack_word_6c._1_1_ = 0xfe;
    uRam00035014 = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x40;
    stack_word_buf_6a[1] = 0xf;
    stack_word_6c._0_1_ = 0x7f;
    stack_word_6c._1_1_ = 0xfe;
    uRam00035018 = func_0x0000f40e();
    stack_word_68._0_1_ = 5;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x40;
    stack_word_buf_6a[1] = 0xf;
    stack_word_6c._0_1_ = 0xc2;
    stack_word_6c._1_1_ = 0xfe;
    uRam0003501c = func_0x0000f40e();
    stack_word_68._0_1_ = 0xd2;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 0x2b;
    stack_word_buf_6a[1] = 1;
    stack_word_6c._0_1_ = 9;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0x42;
    stack_word_6e._1_1_ = 1;
    stack_word_70._0_1_ = 2;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = SUB21(puRam00021682,0);
    stack_word_72._1_1_ = (undefined1)((uint)puRam00021682 >> 8);
    stack_word_74._0_1_ = (undefined1)iRam00021680;
    stack_word_74._1_1_ = (undefined1)((uint)iRam00021680 >> 8);
    stack_word_76._0_1_ = 0x18;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = 0x40;
    stack_word_77 = 0xf;
    stack_word_7a = 0x16;
    stack_word_79._0_1_ = 0xff;
    uRam00035020 = func_0x0000f40e();
code_r0x0008ff29:
    p_stack_word_c = (undefined2 *)0x9;
    p_stack_byte_e = (byte *)0x1;
    stack_coord_10 = 0x1b;
    stack_coord_12 = 0x18;
    uRam00035024 = func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0x9;
    p_stack_byte_e = (byte *)0x1;
    stack_coord_10 = 0x1b;
    stack_coord_12 = 0x18;
    uRam00035028 = func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0x9;
    p_stack_byte_e = (byte *)0x1;
    stack_coord_10 = 0x1b;
    stack_coord_12 = 0x18;
    uRam0003502c = func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0x9;
    p_stack_byte_e = (byte *)0x1;
    stack_coord_10 = 0x1b;
    stack_coord_12 = 0x18;
    uRam00035030 = func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0x1b;
    p_stack_byte_e = (byte *)0x5b;
    stack_coord_10 = 0xef;
    stack_coord_12 = 0x28;
    func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0x7;
    p_stack_byte_e = (byte *)0x25;
    stack_coord_10 = 0xe7;
    stack_coord_12 = 0x87;
    func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0x7;
    p_stack_byte_e = (byte *)0x16;
    stack_coord_10 = 0x72;
    stack_coord_12 = 0xb0;
    func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0x7;
    p_stack_byte_e = (byte *)0x16;
    stack_coord_10 = 0x72;
    stack_coord_12 = 0xb0;
    func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0xc;
    p_stack_byte_e = (byte *)0x7;
    stack_coord_10 = 0x9b;
    stack_coord_12 = 0x28;
    uRam00035034 = func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0xc;
    p_stack_byte_e = (byte *)0x7;
    stack_coord_10 = 0x8b;
    stack_coord_12 = 0xae;
    func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0xc;
    p_stack_byte_e = (byte *)0x7;
    stack_coord_10 = 0x8b;
    stack_coord_12 = 0xc9;
    func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0xc;
    p_stack_byte_e = (byte *)0x7;
    stack_coord_10 = 0x8b;
    stack_coord_12 = 0xef;
    func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0xc;
    p_stack_byte_e = (byte *)0x7;
    stack_coord_10 = 0x9b;
    stack_coord_12 = 0xaf;
    uRam00035038 = func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0xc;
    p_stack_byte_e = (byte *)0x7;
    stack_coord_10 = 0x9b;
    stack_coord_12 = 0xd0;
    uRam0003503c = func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0xc;
    p_stack_byte_e = (byte *)0x7;
    stack_coord_10 = 0x9b;
    stack_coord_12 = 0xf1;
    uRam00035040 = func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0x9;
    p_stack_byte_e = (byte *)0xb;
    stack_coord_10 = 1;
    stack_coord_12 = 0x16;
    func_0x0000f40e();
    p_stack_word_c = (undefined2 *)0x9;
    p_stack_byte_e = (byte *)0xb;
    stack_coord_10 = 1;
    stack_coord_12 = 0x16;
    func_0x0000f40e();
    f16_falcon_04c5();
    f16_falcon_05f2();
    f16_falcon_088b();
    f16_falcon_156a();
    f16_falcon_1b24();
    f16_falcon_267e();
    p_char_cursor_6 = (code *)swi(0x3f);
    word_val_29 = (*p_char_cursor_6)();
    *(uint *)((int)p_flags_val_39 + 0x4c5) = *(uint *)((int)p_flags_val_39 + 0x4c5) & word_val_29 & 0xffaf;
    return (byte *)(word_val_29 & 0xffaf);
  case (byte *)0x3:
    p_stack_byte_152 = p_byte_val_25 + 0x18;
    stack_word_150 = 0x24bd;
    stack_coord_14e = 0x18;
    p_stack_byte_154 = p_byte_val_25;
    if (*(int *)(p_stack_byte_152 + CONCAT11(word_val_20,word_val_19)) == 0) {
      p_stack_byte_152[0] = 1;
      p_stack_byte_152[1] = 0;
      p_char_cursor_6 = (code *)swi(0x3f);
      stack_word_6e._0_1_ = word_val_17;
      stack_word_6e._1_1_ = word_val_18;
      (*p_char_cursor_6)();
      *(undefined2 *)(p_stack_byte_154 + stack_coord_156 + stack_coord_14e + 0x230) = *(undefined2 *)0x5a58;
      mission_saver_dff2();
      mission_saver_c9ca();
      mission_saver_c9ca();
      renamed_auVar28 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
      coord_val_27 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    }
    else {
      stack_coord_14c = dialog_flags * 2;
      stack_coord_144 = p_dialog_frame._2_2_ * 8;
      stack_coord_14a = (int)p_dialog_frame * 0x50;
      p_stack_word_148 = (undefined2 *)(stack_coord_14a + stack_coord_144);
      stack_word_146 = 0x34b3;
      stack_word_6e._0_1_ = word_val_17;
      stack_word_6e._1_1_ = word_val_18;
      coord_val_27 = stack_coord_14c;
      if ((p_stack_word_148[dialog_flags] == 1) &&
         (renamed_auVar28 = (undefined1  [2])coord_val_32, coord_val_27 = stack_coord_14c,
         *(int *)(stack_coord_14a + 0x230 + stack_coord_144 + stack_coord_14c) == *(int *)0x5a58)) {
        *p_stack_word_148 = 0;
        p_char_cursor_6 = (code *)swi(0x3f);
        is_valid_23 = (*p_char_cursor_6)();
        *(byte *)0x34b3 = *(byte *)0x34b3 & is_valid_23;
        *(undefined2 *)(stack_coord_14a + 0x230 + stack_coord_144 + stack_coord_14c) = 0xffff;
        mission_saver_dff2();
        mission_saver_c9ca();
        mission_saver_c9ca();
        renamed_auVar28 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
        coord_val_27 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
      }
    }
    break;
  case (byte *)0x4:
    coord_val_26 = 0x24be;
    if (p_byte_val_25 == (byte *)0x3542) {
      word_val_29 = 0x3636;
    }
    else {
      coord_val_26 = 0x24c0;
      word_val_29 = (uint)p_byte_val_25 ^ 0x3576;
      if (word_val_29 == 0) {
        word_val_29 = (uint)p_byte_val_25 ^ 0xcf;
        goto code_r0x00088e83;
      }
    }
    coord_val_26 = coord_val_26 + 9;
    word_val_29 = word_val_29 ^ 0x3636;
code_r0x00088e83:
    out(*(undefined2 *)p_byte_val_49,
        CONCAT11((char)((uint)coord_val_26 >> 8) + *(char *)0x3602 + *(char *)0x3602 + *(char *)0x3636 +
                 *(char *)0x3602 + *(char *)0x3636 + *(char *)0x3602 + *(char *)0x3636 +
                 *(char *)0x3602 + *(char *)0x3636 + *(char *)0x3636 + *(char *)0x3602,(char)coord_val_26)
       );
    stack_word_buf_6a[1] = 0x35;
    stack_word_68._0_1_ = 0xb9;
    stack_word_6c._1_1_ = 0x35;
    stack_word_buf_6a[0] = 0xb9;
    stack_word_6e._1_1_ = 0x35;
    stack_word_6c._0_1_ = 0xb9;
    *(uint *)(&stack_ptr_0001 + (int)saved_reg_di) =
         *(uint *)(&stack_ptr_0001 + (int)saved_reg_di) &
         (uint)(byte)((char)(word_val_29 ^ 0x3636) + (char)((word_val_29 ^ 0x3636) >> 8) * 'B');
    stack_word_72._1_1_ = 0x46;
    stack_word_70._0_1_ = 0x89;
    stack_word_76._1_1_ = 0x49;
    stack_word_74._0_1_ = 0x89;
    stack_word_77 = 0;
    stack_word_76._0_1_ = 0x80;
    stack_word_79._0_1_ = 0x18;
    stack_word_79._1_1_ = 0x8f;
    stack_word_74._1_1_ = (undefined1)stack_word_6e;
    stack_word_72._0_1_ = word_val_8;
    stack_word_70._1_1_ = (undefined1)stack_word_6e;
    stack_word_6e._0_1_ = word_val_8;
    stack_word_68._1_1_ = word_val_20;
    unique0x10003373 = &stack_ptr_fffe;
    word_val_56 = func_0x00015f34();
    stack_word_6c._1_1_ = (char)((ulong)word_val_56 >> 0x10);
    stack_word_buf_6a[0] = (byte)((ulong)word_val_56 >> 0x18);
    stack_word_6e._1_1_ = (undefined1)word_val_56;
    stack_word_6c._0_1_ = (undefined1)((ulong)word_val_56 >> 8);
    stack_word_70._1_1_ = 0;
    stack_word_6e._0_1_ = 0;
    stack_word_72._1_1_ = 0;
    stack_word_70._0_1_ = 0;
    stack_word_77 = 0xe7;
    stack_word_76._0_1_ = 0x15;
    stack_word_79._0_1_ = 0x2c;
    stack_word_79._1_1_ = 0x8f;
    stack_word_76._1_1_ = stack_word_6e._1_1_;
    stack_word_74._0_1_ = (undefined1)stack_word_6c;
    stack_word_74._1_1_ = stack_word_6c._1_1_;
    stack_word_72._0_1_ = stack_word_buf_6a[0];
    func_0x0001898e();
    stack_word_70._1_1_ = stack_word_6c._1_1_;
    stack_word_6e._0_1_ = stack_word_buf_6a[0];
    stack_word_72._1_1_ = stack_word_6e._1_1_;
    stack_word_70._0_1_ = (undefined1)stack_word_6c;
    stack_word_74._1_1_ = 1;
    stack_word_72._0_1_ = 0;
    stack_word_76._1_1_ = 0x40;
    stack_word_74._0_1_ = 0x9c;
    stack_word_79 = *(int *)0x1850 + 0x4800;
    stack_word_77 = (undefined1)*(undefined2 *)0x1852;
    stack_word_76._0_1_ = (undefined1)((uint)*(undefined2 *)0x1852 >> 8);
    stack_word_7a = 0x18;
    func_0x000163ba();
    stack_word_70._1_1_ = stack_word_6c._1_1_;
    stack_word_6e._0_1_ = stack_word_buf_6a[0];
    stack_word_72._1_1_ = stack_word_6e._1_1_;
    stack_word_70._0_1_ = (undefined1)stack_word_6c;
    stack_word_74._1_1_ = 0x25;
    stack_word_72._0_1_ = 0x16;
    stack_word_76._1_1_ = 0x5c;
    stack_word_74._0_1_ = 0x8f;
    p_byte_val_49 = (byte *)func_0x00015e76();
    return p_byte_val_49;
  case (byte *)0x5:
    p_byte_val_2 = (byte *)((int)p_byte_val_49 * 3 + -0x50);
    is_valid_23 = *p_byte_val_2;
    *p_byte_val_2 = is_valid_23 << 2 | (byte)(CONCAT11((int)p_byte_val_49 < 0,is_valid_23) >> 7);
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
code_r0x000826c5:
    stack_word_buf_6a[0] = (byte)p_byte_val_25;
    stack_word_buf_6a[1] = (char)((uint)p_byte_val_25 >> 8);
    stack_word_6e = &stack_word_76;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x26;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x6c;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = 0x1d;
    stack_word_77 = 0;
    stack_word_7a = (undefined1)uRam0003425a;
    stack_word_79._0_1_ = (undefined1)((uint)uRam0003425a >> 8);
    stack_word_7c = (undefined1)uRam00034258;
    stack_word_7b = (undefined1)((uint)uRam00034258 >> 8);
    p_flags_val_51 = (undefined2 *)0xf40;
    stack_word_6c._0_1_ = word_val_10;
    stack_word_6c._1_1_ = word_val_13;
    func_0x0000f7e2();
    p_byte_val_25 = (byte *)0x34b3;
    is_valid_55 = iRam000354f6 == -1;
    goto code_r0x00082703;
  case (byte *)0x6:
    (&stack_ptr_fffe)[(int)saved_reg_di] = (&stack_ptr_fffe)[(int)saved_reg_di];
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    p_byte_val_25 = stack_arg_0000ffa6;
    goto code_r0x0008c46f;
  case (byte *)0x7:
    temp_byte_buf_157c[(int)saved_reg_di] = temp_byte_buf_157c[(int)saved_reg_di] - 1;
    p_byte_val_40[0x34b3] = p_byte_val_40[0x34b3] + 1;
    p_byte_val_40 = p_byte_val_25 + 0x2705;
    p_byte_val_25 = p_byte_val_49;
    p_byte_val_50 = saved_reg_di;
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
code_r0x0008b81e:
    *(byte **)p_byte_val_40 = p_byte_val_25;
    stack_word_buf_6a[0] = 0;
    stack_word_buf_6a[1] = 0x80;
    stack_word_6c._0_1_ = 0x25;
    stack_word_6c._1_1_ = 0xb8;
    mission_saver_dff2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x2d;
    stack_word_6e._1_1_ = 0xb8;
    stack_word_buf_6a[0] = word_val_11;
    stack_word_buf_6a[1] = word_val_14;
    mission_saver_c9ca();
    stack_word_buf_6a = (undefined1  [2])(6 - (int)p_dialog_frame);
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x3b;
    stack_word_6e._1_1_ = 0xb8;
    mission_saver_c9ca();
    renamed_auVar28 = stack_word_buf_6a;
    coord_val_27 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    break;
  case (byte *)0x8:
    goto code_r0x000834b3;
  case (byte *)0x9:
    stack_word_buf_6a[0] = 0xff;
    stack_word_buf_6a[1] = 0xff;
    stack_coord_8e = CONCAT11(word_val_30,6) - (int)p_dialog_frame;
    p_stack_word_8c = (undefined2 *)(stack_coord_8e * 0x50);
    *(undefined2 *)((int)p_stack_word_8c + 0x24d5) = p_byte_val_25;
    p_char_cursor_6 = (code *)swi(0x3f);
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    stack_word_6c._0_1_ = (undefined1)stack_word_68;
    stack_word_6c._1_1_ = stack_word_68._1_1_;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    is_valid_23 = (*p_char_cursor_6)();
    *saved_reg_di = *saved_reg_di & is_valid_23;
    p_char_cursor_6 = (code *)swi(0x3f);
    is_valid_23 = (*p_char_cursor_6)();
    *saved_reg_di = *saved_reg_di & is_valid_23;
    *(undefined2 *)((int)p_stack_word_94 + stack_coord_98 + stack_coord_96 + 0x230) = 0xffff;
    *(undefined2 *)((int)(p_stack_word_8c + 0x118) + (int)p_stack_word_94 + stack_coord_98) = 0xffff;
    mission_saver_dff2();
    mission_saver_c9ca();
    mission_saver_c9ca();
    renamed_auVar28 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
    coord_val_27 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    break;
  case (byte *)0xa:
  case (byte *)0x26:
    p_flags_val_39 = saved_reg_bp;
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    goto code_r0x0008ff29;
  case (byte *)0xb:
    stack_arg_0000ffa8 = (int)p_dialog_frame * 0x50;
    p_int_val_42 = (int *)(stack_arg_0000ffa8 + 0xc0 + CONCAT11(word_val_20,word_val_19));
    stack_coord_56 = 0xc0;
    if (*p_int_val_42 != 0) {
      coord_val_27 = dialog_flags * 2;
      p_dialog_frame._2_2_ = p_dialog_frame._2_2_ * 8;
      p_dialog_frame._0_2_ = (int)p_dialog_frame * 0x50;
      p_int_val_42 = (int *)((int)p_dialog_frame + p_dialog_frame._2_2_ + coord_val_27);
      stack_word_6e._0_1_ = word_val_17;
      stack_word_6e._1_1_ = word_val_18;
      renamed_auVar28 = (undefined1  [2])coord_val_26;
      if ((*p_int_val_42 == 1) &&
         (renamed_auVar28 = (undefined1  [2])coord_val_45,
         *(int *)((int)p_dialog_frame + 0x230 + p_dialog_frame._2_2_ + coord_val_27) == *(int *)0x5a58)) {
        *p_int_val_42 = 0;
        p_char_cursor_6 = (code *)swi(0x3f);
        is_valid_23 = (*p_char_cursor_6)();
        *(byte *)0x34b3 = *(byte *)0x34b3 & is_valid_23;
        *(undefined2 *)((int)p_dialog_frame + 0x230 + p_dialog_frame._2_2_ + coord_val_27) = 0xffff;
        mission_saver_dff2();
        mission_saver_c9ca();
        mission_saver_c9ca();
        renamed_auVar28 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
        coord_val_27 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
      }
      break;
    }
    *p_int_val_42 = 1;
    p_char_cursor_6 = (code *)swi(0x3f);
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    (*p_char_cursor_6)();
code_r0x0008c46f:
    *(undefined2 *)(p_byte_val_25 + stack_arg_0000ffa8 + 0x230 + stack_coord_56) = *(undefined2 *)0x5a58;
    stack_word_buf_6a[0] = 0;
    stack_word_buf_6a[1] = 0x80;
    stack_word_6c._0_1_ = 0x96;
    stack_word_6c._1_1_ = 0xc4;
    mission_saver_dff2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x9e;
    stack_word_6e._1_1_ = 0xc4;
    stack_word_buf_6a[0] = word_val_11;
    stack_word_buf_6a[1] = word_val_14;
    mission_saver_c9ca();
    stack_word_buf_6a = (undefined1  [2])(6 - (int)p_dialog_frame);
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0xac;
    stack_word_6e._1_1_ = 0xc4;
    mission_saver_c9ca();
    renamed_auVar28 = stack_word_buf_6a;
    coord_val_27 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    break;
  case (byte *)0xc:
    *(int *)0x36ff = *(int *)0x36ff << 8;
    p_char_cursor_1 = &stack_ptr_03e0 + (int)p_byte_val_49;
    char_code_21 = *p_char_cursor_1;
    *p_char_cursor_1 = -*p_char_cursor_1;
    if (char_code_21 != '\0') {
      if (pbRam0002122e == (byte *)0x0) {
        if ((((iRam000354d8 < iRam000354dc) && (iRam000354dc < iRam000354e0)) &&
            (iRam000354d6 < iRam000354da)) && (iRam000354da < iRam000354de)) {
          if ((int)pbRam0002122c < 3) {
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0x80;
            stack_word_6c._0_1_ = 0xa4;
            stack_word_6c._1_1_ = 0x1f;
            stack_word_6e._0_1_ = word_val_17;
            stack_word_6e._1_1_ = word_val_18;
            stack_word_68._0_1_ = word_val_19;
            stack_word_68._1_1_ = word_val_20;
            modem_carrier_2e32();
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0x80;
            stack_word_6c._0_1_ = 0xa9;
            stack_word_6c._1_1_ = 0x1f;
            p_byte_val_49 = (byte *)modem_carrier_069e();
          }
          else {
            iRam00021244 = 9;
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0;
            stack_word_6c._0_1_ = 0xb;
            stack_word_6c._1_1_ = 0;
            stack_word_70._0_1_ = 0x2c;
            stack_word_70._1_1_ = 0x72;
            stack_word_72._0_1_ = 5;
            stack_word_72._1_1_ = 0;
            stack_word_74._0_1_ = 0xbe;
            stack_word_74._1_1_ = 0;
            stack_word_76._0_1_ = 0x20;
            stack_word_76._1_1_ = 0;
            stack_word_79._1_1_ = 1;
            stack_word_77 = 0;
            stack_word_7a = 0x1d;
            stack_word_79._0_1_ = 0;
            stack_word_82 = 0x1f4d;
            stack_word_68._0_1_ = word_val_19;
            stack_word_68._1_1_ = word_val_20;
            func_0x0000f7e2();
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0;
            stack_word_6c._0_1_ = 0;
            stack_word_6c._1_1_ = 0;
            stack_word_6e._0_1_ = 9;
            stack_word_6e._1_1_ = 0;
            stack_word_70._0_1_ = 0x1d;
            stack_word_70._1_1_ = 0;
            stack_word_72._0_1_ = (undefined1)uRam00034262;
            stack_word_72._1_1_ = (undefined1)((uint)uRam00034262 >> 8);
            stack_word_74._0_1_ = (undefined1)uRam00034260;
            stack_word_74._1_1_ = (undefined1)((uint)uRam00034260 >> 8);
            stack_word_76._0_1_ = 0x40;
            stack_word_76._1_1_ = 0xf;
            stack_word_79._1_1_ = 0x75;
            stack_word_77 = 0x1f;
            func_0x0000f7e2();
            stack_word_buf_6a[0] = 0;
            stack_word_buf_6a[1] = 0;
            stack_word_6c._0_1_ = 0;
            stack_word_6c._1_1_ = 0;
            stack_word_6e._0_1_ = 9;
            stack_word_6e._1_1_ = 0;
            stack_word_70._0_1_ = 0x1d;
            stack_word_70._1_1_ = 0;
            stack_word_72._0_1_ = (undefined1)uRam00034266;
            stack_word_72._1_1_ = (undefined1)((uint)uRam00034266 >> 8);
            stack_word_74._0_1_ = (undefined1)uRam00034264;
            stack_word_74._1_1_ = (undefined1)((uint)uRam00034264 >> 8);
            stack_word_76._0_1_ = 0x40;
            stack_word_76._1_1_ = 0xf;
            stack_word_79._1_1_ = 0x9b;
            stack_word_77 = 0x1f;
            p_byte_val_49 = (byte *)func_0x0000f7e2();
          }
          return p_byte_val_49;
        }
        stack_word_buf_6a[0] = 0;
        stack_word_buf_6a[1] = 0;
        stack_word_6c._0_1_ = 0xb;
        stack_word_6c._1_1_ = 0;
        stack_word_70._0_1_ = 0xfa;
        stack_word_70._1_1_ = 0x71;
        stack_word_72._0_1_ = 5;
        stack_word_72._1_1_ = 0;
        stack_word_74._0_1_ = 1;
        stack_word_74._1_1_ = 0;
        stack_word_76._0_1_ = 9;
        stack_word_76._1_1_ = 0;
        stack_word_79._1_1_ = 0xd6;
        stack_word_77 = 0;
        stack_word_7a = 0x18;
        stack_word_79._0_1_ = 0;
        stack_word_82 = uRam0003427c;
        p_stack_word_84 = (undefined2 *)0x8000;
        stack_coord_86 = 0x1ecc;
        stack_word_68._0_1_ = word_val_19;
        stack_word_68._1_1_ = word_val_20;
        func_0x0000f7e2();
        stack_word_buf_6a[0] = 0;
        stack_word_buf_6a[1] = 0;
        stack_word_6c._0_1_ = 1;
        stack_word_6c._1_1_ = 0;
        stack_word_6e._0_1_ = 9;
        stack_word_6e._1_1_ = 0;
        stack_word_70._0_1_ = 0x1d;
        stack_word_70._1_1_ = 0;
        stack_word_72._0_1_ = (undefined1)uRam00034282;
        stack_word_72._1_1_ = (undefined1)((uint)uRam00034282 >> 8);
        stack_word_74._0_1_ = (undefined1)uRam00034280;
        stack_word_74._1_1_ = (undefined1)((uint)uRam00034280 >> 8);
        stack_word_76._0_1_ = 0x40;
        stack_word_76._1_1_ = 0xf;
        stack_word_79._1_1_ = 0xf3;
        stack_word_77 = 0x1e;
        p_byte_val_49 = (byte *)func_0x0000f7e2();
        return p_byte_val_49;
      }
      if (pbRam0002122e == (byte *)0x2) {
        if (((iRam000354d8 < iRam000354dc) && (iRam000354dc < iRam000354e0)) &&
           ((iRam000354d6 < iRam000354da && (iRam000354da < iRam000354de)))) {
          stack_word_buf_6a[0] = 0;
          stack_word_buf_6a[1] = 0x80;
          stack_word_6c._0_1_ = 0x76;
          stack_word_6c._1_1_ = 0x20;
          stack_word_6e._0_1_ = word_val_17;
          stack_word_6e._1_1_ = word_val_18;
          stack_word_68._0_1_ = word_val_19;
          stack_word_68._1_1_ = word_val_20;
          modem_carrier_2e32();
          stack_word_buf_6a[0] = 0;
          stack_word_buf_6a[1] = 0x80;
          stack_word_6c._0_1_ = 0x7b;
          stack_word_6c._1_1_ = 0x20;
          p_byte_val_49 = (byte *)modem_carrier_069e();
        }
        else {
          stack_word_buf_6a[0] = 0;
          stack_word_buf_6a[1] = 0;
          stack_word_6c._0_1_ = 0xb;
          stack_word_6c._1_1_ = 0;
          stack_word_70._0_1_ = 0x5a;
          stack_word_70._1_1_ = 0x72;
          stack_word_72._0_1_ = 5;
          stack_word_72._1_1_ = 0;
          stack_word_74._0_1_ = 1;
          stack_word_74._1_1_ = 0;
          stack_word_76._0_1_ = 9;
          stack_word_76._1_1_ = 0;
          stack_word_79._1_1_ = 0xd6;
          stack_word_77 = 0;
          stack_word_7a = 0x18;
          stack_word_79._0_1_ = 0;
          stack_word_82 = uRam0003427c;
          p_stack_word_84 = (undefined2 *)0x8000;
          stack_coord_86 = 0x2046;
          stack_word_68._0_1_ = word_val_19;
          stack_word_68._1_1_ = word_val_20;
          func_0x0000f7e2();
          stack_word_buf_6a[0] = 0;
          stack_word_buf_6a[1] = 0;
          stack_word_6c._0_1_ = 1;
          stack_word_6c._1_1_ = 0;
          stack_word_6e._0_1_ = 9;
          stack_word_6e._1_1_ = 0;
          stack_word_70._0_1_ = 0x1d;
          stack_word_70._1_1_ = 0;
          stack_word_72._0_1_ = (undefined1)uRam00034282;
          stack_word_72._1_1_ = (undefined1)((uint)uRam00034282 >> 8);
          stack_word_74._0_1_ = (undefined1)uRam00034280;
          stack_word_74._1_1_ = (undefined1)((uint)uRam00034280 >> 8);
          stack_word_76._0_1_ = 0x40;
          stack_word_76._1_1_ = 0xf;
          stack_word_79._1_1_ = 0x6d;
          stack_word_77 = 0x20;
          p_byte_val_49 = (byte *)func_0x0000f7e2();
        }
        return p_byte_val_49;
      }
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0;
      stack_word_6c._0_1_ = 0;
      stack_word_6c._1_1_ = 0;
      stack_word_6e._0_1_ = 9;
      stack_word_6e._1_1_ = 0;
      stack_word_70._0_1_ = 0x1d;
      stack_word_70._1_1_ = 0;
      stack_word_72._0_1_ = (undefined1)uRam0003425e;
      stack_word_72._1_1_ = (undefined1)((uint)uRam0003425e >> 8);
      stack_word_74._0_1_ = (undefined1)uRam0003425c;
      stack_word_74._1_1_ = (undefined1)((uint)uRam0003425c >> 8);
      stack_word_76._0_1_ = 0;
      stack_word_76._1_1_ = 0x80;
      stack_word_79._1_1_ = 0xa8;
      stack_word_77 = 0x20;
      stack_word_68._0_1_ = word_val_19;
      stack_word_68._1_1_ = word_val_20;
      func_0x0000f7e2();
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0;
      stack_word_6c._0_1_ = 1;
      stack_word_6c._1_1_ = 0;
      stack_word_6e._0_1_ = 9;
      stack_word_6e._1_1_ = 0;
      stack_word_70._0_1_ = 0x1d;
      stack_word_70._1_1_ = 0;
      stack_word_72._0_1_ = (undefined1)uRam0003426a;
      stack_word_72._1_1_ = (undefined1)((uint)uRam0003426a >> 8);
      stack_word_74._0_1_ = (undefined1)uRam00034268;
      stack_word_74._1_1_ = (undefined1)((uint)uRam00034268 >> 8);
      stack_word_76._0_1_ = 0x40;
      stack_word_76._1_1_ = 0xf;
      stack_word_79._1_1_ = 0xd2;
      stack_word_77 = 0x20;
      func_0x0000f7e2();
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0;
      stack_word_6c._0_1_ = 0xb;
      stack_word_6c._1_1_ = 0;
      stack_word_70._0_1_ = 0x8c;
      stack_word_70._1_1_ = 0x72;
      stack_word_72._0_1_ = 5;
      stack_word_72._1_1_ = 0;
      stack_word_74._0_1_ = 0x14;
      stack_word_74._1_1_ = 0;
      stack_word_76._0_1_ = 0x36;
      stack_word_76._1_1_ = 0;
      stack_word_79._1_1_ = 1;
      stack_word_77 = 0;
      stack_word_7a = 0x1d;
      stack_word_79._0_1_ = 0;
      stack_word_82 = 0x210c;
      stack_word_6e._0_1_ = word_val_7;
      stack_word_6e._1_1_ = word_val_8;
      func_0x0000f7e2();
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0;
      stack_word_6c._0_1_ = 0xb;
      stack_word_6c._1_1_ = 0;
      stack_word_70._0_1_ = 0xb0;
      stack_word_70._1_1_ = 0x72;
      stack_word_72._0_1_ = 5;
      stack_word_72._1_1_ = 0;
      stack_word_74._0_1_ = 0xbe;
      stack_word_74._1_1_ = 0;
      stack_word_76._0_1_ = 0x31;
      stack_word_76._1_1_ = 0;
      stack_word_79._1_1_ = 1;
      stack_word_77 = 0;
      stack_word_7a = 0x1d;
      stack_word_79._0_1_ = 0;
      stack_word_7c = (undefined1)uRam00034256;
      stack_word_7b = (undefined1)((uint)uRam00034256 >> 8);
      p_flags_val_51 = (undefined2 *)0xf40;
      stack_word_82 = 0x2141;
      stack_word_6e._0_1_ = word_val_7;
      stack_word_6e._1_1_ = word_val_8;
      func_0x0000f7e2();
      p_byte_val_25 = (byte *)0x2122;
      iRam00021244 = iRam00021244 + 1;
      goto LAB_8000_2d26;
    }
    *(undefined2 *)((int)p_byte_val_49 * 3) = 0x24bd;
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    goto LAB_8000_34df;
  case (byte *)0xd:
    *(undefined2 *)0xf6ea = *(undefined2 *)0xf6ea;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    do {
      if ((*(byte *)((int)*(undefined4 *)0xdbc + p_int_val_42[-0x3e] * 0x20 + p_int_val_42[-0x3f]) & 0x80) ==
          0) {
        p_int_val_3 = (int *)((char)p_int_val_42[-0x3a] * 2 + -0x4f6);
        *p_int_val_3 = *p_int_val_3 + 1;
      }
      else {
        p_int_val_3 = (int *)((char)p_int_val_42[-0x3a] * 2 + -0x2f6);
        *p_int_val_3 = *p_int_val_3 + 1;
      }
      do {
        while( true ) {
          stack_word_buf_6a[0] = (byte)p_int_val_42[-0x43];
          stack_word_buf_6a[1] = (char)((uint)p_int_val_42[-0x43] >> 8);
          stack_word_6c._0_1_ = (undefined1)p_int_val_42[-0x44];
          stack_word_6c._1_1_ = (char)((uint)p_int_val_42[-0x44] >> 8);
          stack_word_6e._0_1_ = 1;
          stack_word_6e._1_1_ = 0;
          stack_word_70._0_1_ = 8;
          stack_word_70._1_1_ = 0;
          stack_word_74 = p_int_val_42 + -0x3a;
          stack_word_76._0_1_ = SUB21(p_flags_val_51,0);
          stack_word_76._1_1_ = (undefined1)((uint)p_flags_val_51 >> 8);
          stack_word_79._1_1_ = 0x43;
          stack_word_77 = 0x67;
          stack_word_72._0_1_ = word_val_10;
          stack_word_72._1_1_ = word_val_13;
          func_0x000163ba();
          stack_word_buf_6a[0] = (byte)p_int_val_42[-0x41];
          stack_word_buf_6a[1] = (char)((uint)p_int_val_42[-0x41] >> 8);
          stack_word_6c._0_1_ = (undefined1)p_int_val_42[-0x42];
          stack_word_6c._1_1_ = (char)((uint)p_int_val_42[-0x42] >> 8);
          stack_word_6e._0_1_ = 1;
          stack_word_6e._1_1_ = 0;
          stack_word_70._0_1_ = 8;
          stack_word_70._1_1_ = 0;
          stack_word_74 = p_int_val_42 + -0x36;
          stack_word_76._0_1_ = 0x25;
          stack_word_76._1_1_ = 0x16;
          p_flags_val_51 = (undefined2 *)0x1625;
          stack_word_79._1_1_ = 0x5f;
          stack_word_77 = 0x67;
          stack_word_72._0_1_ = word_val_10;
          stack_word_72._1_1_ = word_val_13;
          func_0x000163ba();
          if (((char)p_int_val_42[-0x3a] != -1) && ((char)p_int_val_42[-0x36] != -1)) break;
          if ((char)p_int_val_42[-0x3a] != (char)p_int_val_42[-0x36]) {
            stack_word_6c._0_1_ = 0x89;
            stack_word_6c._1_1_ = 0x86;
            stack_word_6e._0_1_ = 2;
            stack_word_6e._1_1_ = 0;
            p_char_cursor_6 = (code *)swi(0x3f);
            stack_word_buf_6a[0] = word_val_7;
            stack_word_buf_6a[1] = word_val_8;
            char_code_21 = (*p_char_cursor_6)();
            p_int_val_42 = (int *)*p_int_val_42;
            ((byte *)((int)p_int_val_42 + (int)saved_reg_di))[0x6c4] =
                 ((byte *)((int)p_int_val_42 + (int)saved_reg_di))[0x6c4] + char_code_21;
          }
          do {
            p_int_val_42[-0x3f] = p_int_val_42[-0x3f] + 1;
            while (0x1f < p_int_val_42[-0x3f]) {
              p_int_val_42[-0x3e] = p_int_val_42[-0x3e] + 1;
              if (0x1f < p_int_val_42[-0x3e]) {
                stack_word_buf_6a[0] = (byte)p_int_val_42[-0x43];
                stack_word_buf_6a[1] = (char)((uint)p_int_val_42[-0x43] >> 8);
                stack_word_6c._0_1_ = (undefined1)p_int_val_42[-0x44];
                stack_word_6c._1_1_ = (char)((uint)p_int_val_42[-0x44] >> 8);
                stack_word_6e._0_1_ = 0x25;
                stack_word_6e._1_1_ = 0x16;
                stack_word_70._0_1_ = 0x90;
                stack_word_70._1_1_ = 0x68;
                func_0x00015e76();
                stack_word_buf_6a[0] = (byte)p_int_val_42[-0x41];
                stack_word_buf_6a[1] = (char)((uint)p_int_val_42[-0x41] >> 8);
                stack_word_6c._0_1_ = (undefined1)p_int_val_42[-0x42];
                stack_word_6c._1_1_ = (char)((uint)p_int_val_42[-0x42] >> 8);
                stack_word_6e._0_1_ = 0xe7;
                stack_word_6e._1_1_ = 0x15;
                word_val_52 = 0x15e7;
                stack_word_70._0_1_ = 0xa0;
                stack_word_70._1_1_ = 0x68;
                func_0x00015e76();
                p_int_val_42[-0x40] = 0;
                p_int_val_44 = (int *)CONCAT11(stack_word_6e._1_1_,(undefined1)stack_word_6e);
                while (p_int_val_42[-0x40] < 0x40) {
                  stack_word_6e = (int *)(*(int *)(p_int_val_42[-0x40] * 2 + -0x2f6) -
                                     (uint)*(byte *)(p_int_val_42[-0x40] + 0x966));
                  if (0 < (int)stack_word_6e) {
                    stack_word_79._1_1_ = (char)word_val_52;
                    stack_word_77 = (undefined1)((uint)word_val_52 >> 8);
                    if (*(int *)0xda8 == 0) {
                      word_val_52 = *(undefined2 *)(p_int_val_42[-0x40] * 4 + 0xc2);
                      stack_word_buf_6a[0] = (byte)word_val_52;
                      stack_word_buf_6a[1] = (char)((uint)word_val_52 >> 8);
                      word_val_52 = *(undefined2 *)(p_int_val_42[-0x40] * 4 + 0xc0);
                      stack_word_6c._0_1_ = (undefined1)word_val_52;
                      stack_word_6c._1_1_ = (char)((uint)word_val_52 >> 8);
                      stack_word_6e = (int *)(*(int *)(p_int_val_42[-0x40] * 2 + -0x2f6) -
                                         (uint)*(byte *)(p_int_val_42[-0x40] + 0x966));
                      stack_word_72._0_1_ = 0x9e;
                      stack_word_72._1_1_ = 0x86;
                      stack_word_76 = p_int_val_42 + -0x32;
                      stack_word_7a = 0x67;
                      stack_word_79._0_1_ = 0x69;
                      stack_word_74._0_1_ = word_val_10;
                      stack_word_74._1_1_ = word_val_13;
                      stack_word_70._0_1_ = word_val_7;
                      stack_word_70._1_1_ = word_val_8;
                      flightplan_2afe();
                    }
                    else {
                      word_val_52 = *(undefined2 *)(p_int_val_42[-0x40] * 4 + 0x1c2);
                      stack_word_buf_6a[0] = (byte)word_val_52;
                      stack_word_buf_6a[1] = (char)((uint)word_val_52 >> 8);
                      word_val_52 = *(undefined2 *)(p_int_val_42[-0x40] * 4 + 0x1c0);
                      stack_word_6c._0_1_ = (undefined1)word_val_52;
                      stack_word_6c._1_1_ = (char)((uint)word_val_52 >> 8);
                      stack_word_72._0_1_ = 0x97;
                      stack_word_72._1_1_ = 0x86;
                      stack_word_76 = p_int_val_42 + -0x32;
                      stack_word_7a = 0x10;
                      stack_word_79._0_1_ = 0x69;
                      stack_word_74._0_1_ = word_val_10;
                      stack_word_74._1_1_ = word_val_13;
                      stack_word_70._0_1_ = word_val_7;
                      stack_word_70._1_1_ = word_val_8;
                      flightplan_2afe();
                    }
                    word_val_52 = 0x1696;
                    p_int_val_44 = stack_word_6e;
                    if (iRam00034ae6 < 0xc) {
                      iRam00034ae6 = iRam00034ae6 + 1;
                      stack_word_buf_6a[0] = 0;
                      stack_word_buf_6a[1] = 0;
                      stack_word_6c._0_1_ = 0xb;
                      stack_word_6c._1_1_ = 0;
                      stack_word_70 = p_int_val_42 + -0x32;
                      stack_word_72._0_1_ = 0x20;
                      stack_word_72._1_1_ = 0;
                      stack_word_74._0_1_ = (undefined1)uRam00034b1c;
                      stack_word_74._1_1_ = (undefined1)((uint)uRam00034b1c >> 8);
                      stack_word_76._0_1_ = (undefined1)uRam00034b1a;
                      stack_word_76._1_1_ = (undefined1)((uint)uRam00034b1a >> 8);
                      stack_word_79._1_1_ = 0x96;
                      stack_word_77 = 0x16;
                      word_val_52 = 0xf40;
                      stack_word_7a = 0xa9;
                      stack_word_79._0_1_ = 0x69;
                      stack_word_6e._0_1_ = word_val_10;
                      stack_word_6e._1_1_ = word_val_13;
                      func_0x0000f7e2();
                      p_int_val_44 = (int *)CONCAT11(stack_word_6e._1_1_,(undefined1)stack_word_6e);
                    }
                  }
                  stack_word_6e = p_int_val_44;
                  p_int_val_42[-0x40] = p_int_val_42[-0x40] + 1;
                  p_int_val_44 = stack_word_6e;
                }
                stack_word_6e = p_int_val_44;
                p_int_val_42[-0x40] = 0;
                p_int_val_44 = stack_word_6e;
                while( true ) {
                  stack_word_buf_6a[0] = (byte)word_val_52;
                  word_val_53 = stack_word_buf_6a[0];
                  stack_word_buf_6a[1] = (char)((uint)word_val_52 >> 8);
                  word_val_54 = stack_word_buf_6a[1];
                  if (0x3f < p_int_val_42[-0x40]) break;
                  stack_word_6e = (int *)(*(int *)(p_int_val_42[-0x40] * 2 + -0x4f6) -
                                     (uint)*(byte *)(p_int_val_42[-0x40] + 0x926));
                  if (0 < (int)stack_word_6e) {
                    stack_word_79._1_1_ = word_val_53;
                    stack_word_77 = word_val_54;
                    if (*(int *)0xda8 == 0) {
                      word_val_52 = *(undefined2 *)(p_int_val_42[-0x40] * 4 + 0xc2);
                      stack_word_buf_6a[0] = (byte)word_val_52;
                      stack_word_buf_6a[1] = (char)((uint)word_val_52 >> 8);
                      word_val_52 = *(undefined2 *)(p_int_val_42[-0x40] * 4 + 0xc0);
                      stack_word_6c._0_1_ = (undefined1)word_val_52;
                      stack_word_6c._1_1_ = (char)((uint)word_val_52 >> 8);
                      stack_word_6e = (int *)(*(int *)(p_int_val_42[-0x40] * 2 + -0x4f6) -
                                         (uint)*(byte *)(p_int_val_42[-0x40] + 0x926));
                      stack_word_72._0_1_ = 0xac;
                      stack_word_72._1_1_ = 0x86;
                      stack_word_76 = p_int_val_42 + -0x32;
                      stack_word_7a = 0x76;
                      stack_word_79._0_1_ = 0x6a;
                      stack_word_74._0_1_ = word_val_10;
                      stack_word_74._1_1_ = word_val_13;
                      stack_word_70._0_1_ = word_val_7;
                      stack_word_70._1_1_ = word_val_8;
                      flightplan_2afe();
                    }
                    else {
                      word_val_52 = *(undefined2 *)(p_int_val_42[-0x40] * 4 + 0x1c2);
                      stack_word_buf_6a[0] = (byte)word_val_52;
                      stack_word_buf_6a[1] = (char)((uint)word_val_52 >> 8);
                      word_val_52 = *(undefined2 *)(p_int_val_42[-0x40] * 4 + 0x1c0);
                      stack_word_6c._0_1_ = (undefined1)word_val_52;
                      stack_word_6c._1_1_ = (char)((uint)word_val_52 >> 8);
                      stack_word_72._0_1_ = 0xa5;
                      stack_word_72._1_1_ = 0x86;
                      stack_word_76 = p_int_val_42 + -0x32;
                      stack_word_7a = 0x1f;
                      stack_word_79._0_1_ = 0x6a;
                      stack_word_74._0_1_ = word_val_10;
                      stack_word_74._1_1_ = word_val_13;
                      stack_word_70._0_1_ = word_val_7;
                      stack_word_70._1_1_ = word_val_8;
                      flightplan_2afe();
                    }
                    word_val_52 = 0x1696;
                    p_int_val_44 = stack_word_6e;
                    if (iRam00034ae8 < 0xe) {
                      iRam00034ae8 = iRam00034ae8 + 1;
                      stack_word_buf_6a[0] = 0;
                      stack_word_buf_6a[1] = 0;
                      stack_word_6c._0_1_ = 0xb;
                      stack_word_6c._1_1_ = 0;
                      stack_word_70 = p_int_val_42 + -0x32;
                      stack_word_72._0_1_ = 0x20;
                      stack_word_72._1_1_ = 0;
                      stack_word_74._0_1_ = (undefined1)uRam00034b18;
                      stack_word_74._1_1_ = (undefined1)((uint)uRam00034b18 >> 8);
                      stack_word_76._0_1_ = (undefined1)uRam00034b16;
                      stack_word_76._1_1_ = (undefined1)((uint)uRam00034b16 >> 8);
                      stack_word_79._1_1_ = 0x96;
                      stack_word_77 = 0x16;
                      word_val_52 = 0xf40;
                      stack_word_7a = 0xb8;
                      stack_word_79._0_1_ = 0x6a;
                      stack_word_6e._0_1_ = word_val_10;
                      stack_word_6e._1_1_ = word_val_13;
                      func_0x0000f7e2();
                      p_int_val_44 = (int *)CONCAT11(stack_word_6e._1_1_,(undefined1)stack_word_6e);
                    }
                  }
                  stack_word_6e = p_int_val_44;
                  p_int_val_42[-0x40] = p_int_val_42[-0x40] + 1;
                  p_int_val_44 = stack_word_6e;
                }
                if (iRam000302b8 == 0) {
                  stack_word_6c._0_1_ = 0xc2;
                  stack_word_6c._1_1_ = 0x86;
                  stack_word_6e._0_1_ = 2;
                  stack_word_6e._1_1_ = 0;
                  p_char_cursor_6 = (code *)swi(0x3f);
                  stack_word_buf_6a[0] = word_val_7;
                  stack_word_buf_6a[1] = word_val_8;
                  char_code_21 = (*p_char_cursor_6)();
                  p_int_val_42 = (int *)*p_int_val_42;
                  ((byte *)((int)p_int_val_42 + (int)saved_reg_di))[0x6c4] =
                       ((byte *)((int)p_int_val_42 + (int)saved_reg_di))[0x6c4] + char_code_21;
                  p_int_val_44 = (int *)CONCAT11(stack_word_6e._1_1_,(undefined1)stack_word_6e);
                }
                else if (iRam000342be != 0 || uRam000342bc != 0) {
                  stack_word_6c._0_1_ = 6;
                  stack_word_6c._1_1_ = 0x6b;
                  stack_word_6e = p_int_val_44;
                  ui_controls_0f78();
                  stack_word_buf_6a[0] = 0xf;
                  stack_word_buf_6a[1] = 0x18;
                  stack_word_6c._0_1_ = 0x1d;
                  stack_word_6c._1_1_ = 0x6b;
                  word_val_56 = ui_controls_101a();
                  stack_word_buf_6a[0] = (byte)((ulong)word_val_56 >> 0x10);
                  stack_word_buf_6a[1] = (char)((ulong)word_val_56 >> 0x18);
                  stack_word_6c._0_1_ = (undefined1)word_val_56;
                  stack_word_6c._1_1_ = (char)((ulong)word_val_56 >> 8);
                  stack_word_70._0_1_ = 0xb3;
                  stack_word_70._1_1_ = 0x86;
                  stack_word_74 = p_int_val_42 + -0x32;
                  stack_word_76._0_1_ = 0xf;
                  stack_word_76._1_1_ = 0x18;
                  stack_word_79._1_1_ = 0x2e;
                  stack_word_77 = 0x6b;
                  stack_word_72._0_1_ = word_val_10;
                  stack_word_72._1_1_ = word_val_13;
                  stack_word_6e._0_1_ = word_val_7;
                  stack_word_6e._1_1_ = word_val_8;
                  flightplan_2afe();
                  stack_word_buf_6a[0] = 0;
                  stack_word_buf_6a[1] = 0;
                  stack_word_6e = p_int_val_42 + -0x32;
                  stack_word_70._0_1_ = 5;
                  stack_word_70._1_1_ = 0;
                  stack_word_72._0_1_ = 0x1d;
                  stack_word_72._1_1_ = 0;
                  stack_word_74._0_1_ = (undefined1)uRam00034b24;
                  stack_word_74._1_1_ = (undefined1)((uint)uRam00034b24 >> 8);
                  stack_word_76._0_1_ = (undefined1)uRam00034b22;
                  stack_word_76._1_1_ = (undefined1)((uint)uRam00034b22 >> 8);
                  stack_word_79._1_1_ = 0x96;
                  stack_word_77 = 0x16;
                  word_val_52 = 0xf40;
                  stack_word_7a = 0x59;
                  stack_word_79._0_1_ = 0x6b;
                  stack_word_6c._0_1_ = word_val_10;
                  stack_word_6c._1_1_ = word_val_13;
                  func_0x0000f7e2();
                  p_int_val_44 = stack_word_6e;
                }
                coord_val_26 = iRam000342b6;
                coord_val_45 = (int)uRam000302ba >> 0xf;
                if ((coord_val_45 <= iRam000342b6) &&
                   ((coord_val_45 < iRam000342b6 || (uRam000302ba < uRam000342b4)))) {
                  uRam000342b4 = uRam000302ba;
                  iRam000342b6 = coord_val_45;
                }
                if (uRam000302ba == 0) {
                  stack_word_6c._0_1_ = 0xe5;
                  stack_word_6c._1_1_ = 0x86;
                  stack_word_6e._0_1_ = 2;
                  stack_word_6e._1_1_ = 0;
                  p_char_cursor_6 = (code *)swi(0x3f);
                  stack_word_buf_6a[0] = word_val_7;
                  stack_word_buf_6a[1] = word_val_8;
                  char_code_21 = (*p_char_cursor_6)();
                  p_int_val_42 = (int *)*p_int_val_42;
                  p_char_cursor_1 = (char *)((int)p_int_val_42 + coord_val_26 + 0x6c4);
                  *p_char_cursor_1 = *p_char_cursor_1 + char_code_21;
                  p_int_val_44 = (int *)CONCAT11(stack_word_6e._1_1_,(undefined1)stack_word_6e);
                }
                else if (iRam000342b6 != 0 || uRam000342b4 != 0) {
                  stack_word_buf_6a[0] = (byte)word_val_52;
                  stack_word_buf_6a[1] = (char)((uint)word_val_52 >> 8);
                  stack_word_6c._0_1_ = 0xff;
                  stack_word_6c._1_1_ = 0x6b;
                  stack_word_6e = p_int_val_44;
                  ui_controls_0f78();
                  stack_word_buf_6a[0] = 0xf;
                  stack_word_buf_6a[1] = 0x18;
                  stack_word_6c._0_1_ = 0x16;
                  stack_word_6c._1_1_ = 0x6c;
                  word_val_56 = ui_controls_101a();
                  stack_word_buf_6a[0] = (byte)((ulong)word_val_56 >> 0x10);
                  stack_word_buf_6a[1] = (char)((ulong)word_val_56 >> 0x18);
                  stack_word_6c._0_1_ = (undefined1)word_val_56;
                  stack_word_6c._1_1_ = (char)((ulong)word_val_56 >> 8);
                  stack_word_70._0_1_ = 0xd6;
                  stack_word_70._1_1_ = 0x86;
                  stack_word_74 = p_int_val_42 + -0x32;
                  stack_word_76._0_1_ = 0xf;
                  stack_word_76._1_1_ = 0x18;
                  stack_word_79._1_1_ = 0x27;
                  stack_word_77 = 0x6c;
                  stack_word_72._0_1_ = word_val_10;
                  stack_word_72._1_1_ = word_val_13;
                  stack_word_6e._0_1_ = word_val_7;
                  stack_word_6e._1_1_ = word_val_8;
                  flightplan_2afe();
                  stack_word_buf_6a[0] = 0;
                  stack_word_buf_6a[1] = 0;
                  stack_word_6e = p_int_val_42 + -0x32;
                  stack_word_70._0_1_ = 5;
                  stack_word_70._1_1_ = 0;
                  stack_word_72._0_1_ = 0x1d;
                  stack_word_72._1_1_ = 0;
                  stack_word_74._0_1_ = (undefined1)uRam00034b0c;
                  stack_word_74._1_1_ = (undefined1)((uint)uRam00034b0c >> 8);
                  stack_word_76._0_1_ = (undefined1)uRam00034b0a;
                  stack_word_76._1_1_ = (undefined1)((uint)uRam00034b0a >> 8);
                  stack_word_79._1_1_ = 0x96;
                  stack_word_77 = 0x16;
                  word_val_52 = 0xf40;
                  stack_word_7a = 0x52;
                  stack_word_79._0_1_ = 0x6c;
                  stack_word_6c._0_1_ = word_val_10;
                  stack_word_6c._1_1_ = word_val_13;
                  func_0x0000f7e2();
                  p_int_val_44 = stack_word_6e;
                }
                coord_val_26 = iRam000342ba;
                coord_val_45 = (int)uRam000302bc >> 0xf;
                if ((coord_val_45 <= iRam000342ba) &&
                   ((coord_val_45 < iRam000342ba || (uRam000302bc < uRam000342b8)))) {
                  uRam000342b8 = uRam000302bc;
                  iRam000342ba = coord_val_45;
                }
                if (uRam000302bc == 0) {
                  stack_word_6c._0_1_ = 6;
                  stack_word_6c._1_1_ = 0x87;
                  stack_word_6e._0_1_ = 2;
                  stack_word_6e._1_1_ = 0;
                  p_char_cursor_6 = (code *)swi(0x3f);
                  stack_word_buf_6a[0] = word_val_7;
                  stack_word_buf_6a[1] = word_val_8;
                  p_byte_val_49 = (byte *)(*p_char_cursor_6)();
                  p_char_cursor_1 = (char *)(*p_int_val_42 + coord_val_26 + 0x6c4);
                  *p_char_cursor_1 = *p_char_cursor_1 + (char)p_byte_val_49;
                }
                else if (iRam000342ba == 0 && uRam000342b8 == 0) {
                  p_byte_val_49 = (byte *)0x0;
                }
                else {
                  stack_word_buf_6a[0] = (byte)word_val_52;
                  stack_word_buf_6a[1] = (char)((uint)word_val_52 >> 8);
                  stack_word_6c._0_1_ = 0xf8;
                  stack_word_6c._1_1_ = 0x6c;
                  stack_word_6e = p_int_val_44;
                  ui_controls_0f78();
                  stack_word_buf_6a[0] = 0xf;
                  stack_word_buf_6a[1] = 0x18;
                  stack_word_6c._0_1_ = 0xf;
                  stack_word_6c._1_1_ = 0x6d;
                  word_val_56 = ui_controls_101a();
                  stack_word_buf_6a[0] = (byte)((ulong)word_val_56 >> 0x10);
                  stack_word_buf_6a[1] = (char)((ulong)word_val_56 >> 0x18);
                  stack_word_6c._0_1_ = (undefined1)word_val_56;
                  stack_word_6c._1_1_ = (char)((ulong)word_val_56 >> 8);
                  stack_word_70._0_1_ = 0xf8;
                  stack_word_70._1_1_ = 0x86;
                  stack_word_74 = p_int_val_42 + -0x32;
                  stack_word_76._0_1_ = 0xf;
                  stack_word_76._1_1_ = 0x18;
                  stack_word_79._1_1_ = 0x20;
                  stack_word_77 = 0x6d;
                  stack_word_72._0_1_ = word_val_10;
                  stack_word_72._1_1_ = word_val_13;
                  stack_word_6e._0_1_ = word_val_7;
                  stack_word_6e._1_1_ = word_val_8;
                  flightplan_2afe();
                  stack_word_buf_6a[0] = 0;
                  stack_word_buf_6a[1] = 0;
                  stack_word_6e = p_int_val_42 + -0x32;
                  stack_word_70._0_1_ = 5;
                  stack_word_70._1_1_ = 0;
                  stack_word_72._0_1_ = 0x1d;
                  stack_word_72._1_1_ = 0;
                  stack_word_74._0_1_ = (undefined1)uRam00034b10;
                  stack_word_74._1_1_ = (undefined1)((uint)uRam00034b10 >> 8);
                  stack_word_76._0_1_ = (undefined1)uRam00034b0e;
                  stack_word_76._1_1_ = (undefined1)((uint)uRam00034b0e >> 8);
                  stack_word_79._1_1_ = 0x96;
                  stack_word_77 = 0x16;
                  stack_word_7a = 0x4b;
                  stack_word_79._0_1_ = 0x6d;
                  stack_word_6c._0_1_ = word_val_10;
                  stack_word_6c._1_1_ = word_val_13;
                  p_byte_val_49 = (byte *)func_0x0000f7e2();
                }
                return p_byte_val_49;
              }
              p_int_val_42[-0x3f] = 0;
            }
            is_valid_23 = *(byte *)(p_int_val_42[-0x3e] * 0x20 + p_int_val_42[-0x3f] + 0x4b70);
          } while (is_valid_23 == 0);
          p_int_val_42[-0x3d] = (uint)is_valid_23;
          coord_val_26 = *(int *)((uint)is_valid_23 * 2 + -0x4d1e);
          p_int_val_42[-0x3b] = 0;
          p_int_val_42[-0x3c] = coord_val_26;
          stack_word_buf_6a[0] = 0;
          stack_word_buf_6a[1] = 0;
          stack_word_6c._0_1_ = 0;
          stack_word_6c._1_1_ = 0;
          stack_word_6e._0_1_ = (undefined1)coord_val_26;
          stack_word_6e._1_1_ = (undefined1)((uint)coord_val_26 >> 8);
          stack_word_70._0_1_ = (undefined1)p_int_val_42[-0x43];
          stack_word_70._1_1_ = (undefined1)((uint)p_int_val_42[-0x43] >> 8);
          stack_word_72._0_1_ = (undefined1)p_int_val_42[-0x44];
          stack_word_72._1_1_ = (undefined1)((uint)p_int_val_42[-0x44] >> 8);
          stack_word_74._0_1_ = 0x25;
          stack_word_74._1_1_ = 0x16;
          stack_word_76._0_1_ = 0xd;
          stack_word_76._1_1_ = 0x67;
          func_0x000166d9();
          stack_word_buf_6a[0] = 0;
          stack_word_buf_6a[1] = 0;
          stack_word_6c._0_1_ = (undefined1)p_int_val_42[-0x3b];
          stack_word_6c._1_1_ = (char)((uint)p_int_val_42[-0x3b] >> 8);
          stack_word_6e._0_1_ = (undefined1)p_int_val_42[-0x3c];
          stack_word_6e._1_1_ = (undefined1)((uint)p_int_val_42[-0x3c] >> 8);
          stack_word_70._0_1_ = (undefined1)p_int_val_42[-0x41];
          stack_word_70._1_1_ = (undefined1)((uint)p_int_val_42[-0x41] >> 8);
          stack_word_72._0_1_ = (undefined1)p_int_val_42[-0x42];
          stack_word_72._1_1_ = (undefined1)((uint)p_int_val_42[-0x42] >> 8);
          stack_word_74._0_1_ = 99;
          stack_word_74._1_1_ = 0x16;
          p_flags_val_51 = (undefined2 *)0x1663;
          stack_word_76._0_1_ = 0x26;
          stack_word_76._1_1_ = 0x67;
          func_0x000166d9();
        }
        char_code_21 = (char)p_int_val_42[-0x3a];
      } while (char_code_21 == (char)p_int_val_42[-0x36]);
      if (*(int *)0xda8 == 0) {
        char_code_21 = (char)p_int_val_42[-0x3a];
        if (char_code_21 == '\x18') {
          is_valid_55 = 0xfffe < uRam000342b8;
          uRam000342b8 = uRam000342b8 + 1;
          iRam000342ba = iRam000342ba + (uint)is_valid_55;
        }
        else if (char_code_21 == '\x13') {
          is_valid_55 = 0xfffe < uRam000342b4;
          uRam000342b4 = uRam000342b4 + 1;
          iRam000342b6 = iRam000342b6 + (uint)is_valid_55;
        }
        else if (char_code_21 == '!') {
          is_valid_55 = 0xfffe < uRam000342bc;
          uRam000342bc = uRam000342bc + 1;
          iRam000342be = iRam000342be + (uint)is_valid_55;
        }
      }
      else if (char_code_21 == '\x15') {
        is_valid_55 = 0xfffe < uRam000342b8;
        uRam000342b8 = uRam000342b8 + 1;
        iRam000342ba = iRam000342ba + (uint)is_valid_55;
      }
      else if (char_code_21 == '\x1a') {
        is_valid_55 = 0xfffe < uRam000342b4;
        uRam000342b4 = uRam000342b4 + 1;
        iRam000342b6 = iRam000342b6 + (uint)is_valid_55;
      }
      else if (char_code_21 == '\x10') {
        is_valid_55 = 0xfffe < uRam000342bc;
        uRam000342bc = uRam000342bc + 1;
        iRam000342be = iRam000342be + (uint)is_valid_55;
      }
    } while( true );
  case (byte *)0xe:
    return stack_arg_0000fffa;
  case (byte *)0xf:
    goto code_r0x00088d16;
  case (byte *)0x10:
    p_flags_val_46 = (undefined2 *)0x8e24;
    *(undefined1 *)0x3e80 = 0;
    p_int_val_3 = (int *)((int)p_byte_val_49 * 3);
    *p_int_val_3 = *p_int_val_3 + 1;
    is_valid_55 = *p_int_val_3 == 0;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
code_r0x00088c50:
    stack_word_6c._0_1_ = SUB21(p_flags_val_51,0);
    stack_word_6c._1_1_ = (char)((uint)p_flags_val_51 >> 8);
    p_flags_val_37 = p_flags_val_46;
    if (is_valid_55) {
      stack_word_buf_6a[0] = 1;
      stack_word_buf_6a[1] = 0;
      stack_word_6e._0_1_ = 0x68;
      stack_word_6e._1_1_ = 0x8c;
      func_0x00006d08();
      stack_word_buf_6a[0] = 0xf2;
      stack_word_buf_6a[1] = 3;
      stack_word_6c._0_1_ = 0x6f;
      stack_word_6c._1_1_ = 0x8c;
      coord_val_26 = func_0x00006f63();
      if (coord_val_26 != 0) {
        stack_word_buf_6a[0] = 4;
        stack_word_buf_6a[1] = 0;
        stack_word_6c._0_1_ = 0xf2;
        stack_word_6c._1_1_ = 3;
        stack_word_6e._0_1_ = 0x7b;
        stack_word_6e._1_1_ = 0x8c;
        adv_render_composite_dialog_view();
      }
    }
    else {
      stack_word_buf_6a[0] = 2;
      stack_word_buf_6a[1] = 0;
      stack_word_6e._0_1_ = 0x5b;
      stack_word_6e._1_1_ = 0x8c;
      func_0x00006d08();
    }
code_r0x00088c7e:
    stack_word_buf_6a[0] = 0xf2;
    stack_word_buf_6a[1] = 3;
    stack_word_6c._0_1_ = 0x83;
    stack_word_6c._1_1_ = 0x8c;
    func_0x000044fa();
    p_char_cursor_6 = (code *)swi(0x3f);
    word_val_29 = (*p_char_cursor_6)();
    *(uint *)((byte *)((int)p_flags_val_37 + (int)saved_reg_di) + 0x503e) =
         *(int *)((byte *)((int)p_flags_val_37 + (int)saved_reg_di) + 0x503e) - (word_val_29 & 0xff31);
    stack_word_68._0_1_ = 1;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = 9;
    stack_word_buf_6a[1] = 0;
    stack_word_6c._0_1_ = (undefined1)uRam00033ee2;
    stack_word_6c._1_1_ = (char)((uint)uRam00033ee2 >> 8);
    stack_word_6e._0_1_ = (undefined1)uRam00033ee0;
    stack_word_6e._1_1_ = (undefined1)((uint)uRam00033ee0 >> 8);
    stack_word_70._0_1_ = 0xf2;
    stack_word_70._1_1_ = 3;
    stack_word_72._0_1_ = 0xb0;
    stack_word_72._1_1_ = 0x8c;
    func_0x0000f7e2();
    if (*(int *)0xd750 < 3) {
      stack_word_68._0_1_ = 0x91;
      stack_word_68._1_1_ = 0x8d;
      func_0x0000afed();
      if (cRam0002187e == '\0') {
        p_char_cursor_6 = (code *)swi(0x3f);
        is_valid_23 = (*p_char_cursor_6)();
        reg_af_in = 9 < (is_valid_23 & 0xf) | reg_af_in;
      }
      p_char_cursor_6 = (code *)swi(0x3f);
      word_val_52 = (*p_char_cursor_6)();
      reg_af_in = 9 < ((byte)word_val_52 & 0xf) | reg_af_in;
      p_byte_val_49 = (byte *)(CONCAT11((char)((uint)word_val_52 >> 8) + reg_af_in,(byte)word_val_52 + reg_af_in * '\x06') &
                        0xff0f);
    }
    else if ((cRam00034af0 == '\0') && (cRam00034aee == '\0')) {
      if (cRam00034aec == '\0') {
        stack_word_68._0_1_ = 0x73;
        stack_word_68._1_1_ = 0x8d;
        func_0x0000afed();
        if (cRam0002187e == '\0') {
          p_char_cursor_6 = (code *)swi(0x3f);
          is_valid_23 = (*p_char_cursor_6)();
          reg_af_in = 9 < (is_valid_23 & 0xf) | reg_af_in;
        }
        p_char_cursor_6 = (code *)swi(0x3f);
        word_val_52 = (*p_char_cursor_6)();
        reg_af_in = 9 < ((byte)word_val_52 & 0xf) | reg_af_in;
        p_byte_val_49 = (byte *)(CONCAT11((char)((uint)word_val_52 >> 8) + reg_af_in,(byte)word_val_52 + reg_af_in * '\x06')
                          & 0xff0f);
      }
      else {
        p_char_cursor_6 = (code *)swi(0x3f);
        (*p_char_cursor_6)();
        p_char_cursor_6 = (code *)swi(0x3f);
        (*p_char_cursor_6)();
        p_byte_val_49 = (byte *)0x24bd;
        if (cRam00034aec != '\0') {
          func_0x0000afed();
          p_char_cursor_6 = (code *)swi(0x3f);
          word_val_52 = (*p_char_cursor_6)();
          reg_af_in = 9 < ((byte)word_val_52 & 0xf) | reg_af_in;
          p_byte_val_49 = (byte *)(CONCAT11((char)((uint)word_val_52 >> 8) + reg_af_in,
                                      (byte)word_val_52 + reg_af_in * '\x06') & 0xff0f);
        }
      }
    }
    else {
      stack_word_68._0_1_ = 9;
      stack_word_68._1_1_ = 0x8d;
      func_0x0000afed();
      p_flags_val_47 = p_flags_val_37;
      word_val_17 = (undefined1)stack_word_6e;
      word_val_18 = stack_word_6e._1_1_;
      word_val_19 = (undefined1)stack_word_68;
      word_val_20 = stack_word_68._1_1_;
      if (cRam0002187e == '\0') {
code_r0x00088d16:
        stack_word_68._1_1_ = word_val_20;
        stack_word_68._0_1_ = word_val_19;
        stack_word_6e._1_1_ = word_val_18;
        stack_word_6e._0_1_ = word_val_17;
        p_char_cursor_6 = (code *)swi(0x3f);
        is_valid_23 = (*p_char_cursor_6)();
        reg_af_in = 9 < (is_valid_23 & 0xf) | reg_af_in;
      }
      p_char_cursor_6 = (code *)swi(0x3f);
      is_valid_23 = (*p_char_cursor_6)();
      reg_af_in = 9 < (is_valid_23 & 0xf) | reg_af_in;
      stack_word_68._0_1_ = (undefined1)uRam00021710;
      stack_word_68._1_1_ = (undefined1)((uint)uRam00021710 >> 8);
      p_char_cursor_6 = (code *)swi(0x3f);
      word_val_52 = (*p_char_cursor_6)();
      reg_af_in = 9 < ((byte)word_val_52 & 0xf) | reg_af_in;
      is_valid_22 = (byte)word_val_52 + reg_af_in * '\x06' & 0xf;
      is_valid_23 = 9 < is_valid_22 | reg_af_in;
      p_byte_val_49 = (byte *)CONCAT11(((char)((uint)word_val_52 >> 8) + reg_af_in) - is_valid_23,
                                 (is_valid_22 + is_valid_23 * -6 & 0xf) +
                                 ((byte *)((int)p_flags_val_47 + (int)saved_reg_di))[0x4c4]);
    }
    return p_byte_val_49;
  case (byte *)0x11:
    p_flags_val_4 = (uint *)((int)p_byte_val_49 * 3);
    *p_flags_val_4 = *p_flags_val_4 | (uint)p_byte_val_25;
    is_valid_55 = *p_flags_val_4 == 0;
code_r0x00089a52:
    if ((!is_valid_55) || (cRam000354a4 != '\0')) {
LAB_8000_9a61:
      stack_word_79._1_1_ = 1;
      stack_word_77 = 0;
    }
LAB_8000_9ad5:
    stack_word_68._0_1_ = word_val_7;
    stack_word_68._1_1_ = word_val_8;
    if (CONCAT11(stack_word_77,stack_word_79._1_1_) == 0) {
      stack_word_buf_6a[0] = 0x21;
      stack_word_buf_6a[1] = 0x8c;
      stack_word_6c._0_1_ = 0;
      stack_word_6c._1_1_ = 0x80;
      stack_word_6e._0_1_ = 0xf3;
      stack_word_6e._1_1_ = 0x9a;
      adv_close_loadout_dialog_window();
      cRam00034aea = 1;
      return (byte *)0x24bd;
    }
code_r0x00089adc:
    stack_word_buf_6a[0] = 0xe;
    stack_word_buf_6a[1] = 0x8c;
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0xe4;
    stack_word_6e._1_1_ = 0x9a;
    p_byte_val_49 = (byte *)adv_close_loadout_dialog_window();
    return p_byte_val_49;
  case (byte *)0x12:
    while( true ) {
      if (coord_val_48 == *(int *)(p_byte_val_25 + -0xa4e) && p_byte_val_40 == *(byte **)(p_byte_val_25 + -0xa50)) {
        iRam00021220 = stack_arg_0000fffc;
      }
      stack_arg_0000fffc = stack_arg_0000fffc + 1;
      if (6 < stack_arg_0000fffc) break;
      coord_val_48 = *(int *)((int)p_dialog_frame + 0x10);
      p_byte_val_40 = (byte *)*(undefined2 *)((int)p_dialog_frame + 0xe);
      p_byte_val_25 = (byte *)(stack_arg_0000fffc * 4);
    }
    stack_word_buf_6a[0] = 0;
    stack_word_buf_6a[1] = 0x80;
    stack_word_6c._0_1_ = 0xec;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    p_byte_val_49 = (byte *)modem_carrier_00f4();
    return p_byte_val_49;
  case (byte *)0x13:
    stack_word_buf_6a[0] = (byte)p_byte_val_49;
    stack_word_6c._0_1_ = 8;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0x1d;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = (undefined1)uRam0003423e;
    stack_word_70._1_1_ = (undefined1)((uint)uRam0003423e >> 8);
    stack_word_72._0_1_ = (undefined1)uRam0003423c;
    stack_word_72._1_1_ = (undefined1)((uint)uRam0003423c >> 8);
    stack_word_74._0_1_ = 0;
    stack_word_74._1_1_ = 0x80;
    stack_word_76._0_1_ = 0xb8;
    stack_word_76._1_1_ = 0x16;
    stack_word_buf_6a[1] = word_val_30;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    func_0x0000f7e2();
    stack_word_68._0_1_ = 0;
    stack_word_68._1_1_ = 0;
    stack_word_buf_6a[0] = (byte)saved_reg_di;
    stack_word_buf_6a[1] = (char)((uint)saved_reg_di >> 8);
    stack_word_6c._0_1_ = 8;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0x1d;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = (undefined1)uRam00034242;
    stack_word_70._1_1_ = (undefined1)((uint)uRam00034242 >> 8);
    stack_word_72._0_1_ = (undefined1)uRam00034240;
    stack_word_72._1_1_ = (undefined1)((uint)uRam00034240 >> 8);
    stack_word_74._0_1_ = 0x40;
    stack_word_74._1_1_ = 0xf;
    stack_word_76._0_1_ = 0xde;
    stack_word_76._1_1_ = 0x16;
    p_byte_val_49 = (byte *)func_0x0000f7e2();
    return p_byte_val_49;
  case (byte *)0x15:
    saved_reg_di = (byte *)0x0;
    stack_word_76._0_1_ = (undefined1)iRam00021242;
    stack_word_76._1_1_ = (undefined1)((uint)iRam00021242 >> 8);
    if (pbRam00021246 == (byte *)0x1) {
      if (iRam00021240 == 0) {
        stack_word_76._0_1_ = word_val_53;
        stack_word_76._1_1_ = word_val_54;
        stack_word_6e._0_1_ = word_val_17;
        stack_word_6e._1_1_ = word_val_18;
        stack_word_68._0_1_ = word_val_19;
        stack_word_68._1_1_ = word_val_20;
        iRam0003417a = func_0x00014a98();
        word_val_52 = 0x19a;
        func_0x00002300();
      }
      else {
        stack_word_77 = 0x84;
        stack_word_79._1_1_ = 2;
        stack_word_72._0_1_ = 1;
        stack_word_72._1_1_ = 0;
        p_stack_word_f0 = (undefined1 *)0x8000;
        word_val_52 = 0x17d1;
        stack_word_f2 = 0x318d;
        stack_word_6e._0_1_ = word_val_17;
        stack_word_6e._1_1_ = word_val_18;
        stack_word_68._0_1_ = word_val_19;
        stack_word_68._1_1_ = word_val_20;
        func_0x00017d8a();
        iRam0003417a = CONCAT11(stack_word_74._1_1_,(undefined1)stack_word_74);
      }
      stack_word_f2 = 0x31b5;
      p_stack_word_f0 = (undefined1 *)word_val_52;
      flightplan_2afe();
      p_stack_word_f0 = stack_word_buf_dc;
      stack_word_f2 = 5;
      stack_word_f4 = 0x26;
      stack_word_f6 = 0x66;
      stack_coord_f8 = 1;
      stack_coord_fa = 0x1d;
      stack_coord_fc = uRam0003428e;
      stack_word_fe = uRam0003428c;
      stack_word_100 = 0x1696;
      stack_word_102 = 0x31f0;
      func_0x0000f7e2();
      saved_reg_di = (byte *)(uint)(iRam0003417a == -1);
      p_stack_word_f0 = (undefined1 *)uRam00034296;
      stack_word_f2 = uRam00034294;
      stack_word_f4 = 0xf40;
      stack_word_f6 = 0x322d;
      func_0x0000f7e2();
      p_stack_word_f0 = (undefined1 *)uRam0003429a;
      stack_word_f2 = uRam00034298;
      stack_word_f4 = 0xf40;
      stack_word_f6 = 0x325a;
      func_0x0000f7e2();
      p_stack_word_f0 = (undefined1 *)0xbe;
      stack_word_f2 = 0x20;
      stack_word_f4 = 1;
      stack_word_f6 = 0x1d;
      stack_coord_f8 = iRam0003428a;
      stack_coord_fa = iRam00034288;
      stack_coord_fc = 0xf40;
      p_flags_val_51 = (undefined2 *)0xf40;
      stack_word_fe = 0x3291;
      func_0x0000f7e2();
      pbRam00021246 = pbRam00021246 + 1;
      p_byte_val_49 = (byte *)0x2122;
      word_val_53 = (undefined1)stack_word_76;
      word_val_54 = stack_word_76._1_1_;
      goto LAB_8000_3577;
    }
    if (pbRam00021246 == (byte *)0x2) {
      if (iRam00021240 == 0) {
        stack_word_76._0_1_ = word_val_53;
        stack_word_76._1_1_ = word_val_54;
        stack_word_6e._0_1_ = word_val_17;
        stack_word_6e._1_1_ = word_val_18;
        stack_word_68._0_1_ = word_val_19;
        stack_word_68._1_1_ = word_val_20;
        iRam0003417e = func_0x00014a98();
        word_val_52 = 0x19a;
        func_0x00002300();
      }
      else {
        stack_word_77 = 0x84;
        stack_word_79._1_1_ = 2;
        stack_word_72._0_1_ = 1;
        stack_word_72._1_1_ = 0;
        p_stack_word_f0 = (undefined1 *)0x8000;
        word_val_52 = 0x17d1;
        stack_word_f2 = 0x32f9;
        stack_word_6e._0_1_ = word_val_17;
        stack_word_6e._1_1_ = word_val_18;
        stack_word_68._0_1_ = word_val_19;
        stack_word_68._1_1_ = word_val_20;
        func_0x00017d8a();
        iRam0003417e = CONCAT11(stack_word_74._1_1_,(undefined1)stack_word_74);
      }
      stack_word_f2 = 0x3321;
      p_stack_word_f0 = (undefined1 *)word_val_52;
      flightplan_2afe();
      p_stack_word_f0 = stack_word_buf_dc;
      stack_word_f2 = 5;
      stack_word_f4 = 0x26;
      stack_word_f6 = 99;
      stack_coord_f8 = 1;
      stack_coord_fa = 0x1d;
      stack_coord_fc = uRam0003428e;
      stack_word_fe = uRam0003428c;
      stack_word_100 = 0x1696;
      stack_word_102 = 0x335c;
      func_0x0000f7e2();
      saved_reg_di = (byte *)(uint)(iRam0003417e == -1);
      p_stack_word_f0 = (undefined1 *)uRam00034296;
      stack_word_f2 = uRam00034294;
      stack_word_f4 = 0xf40;
      stack_word_f6 = 0x339a;
      func_0x0000f7e2();
      p_stack_word_f0 = (undefined1 *)uRam0003429a;
      stack_word_f2 = uRam00034298;
      stack_word_f4 = 0xf40;
      stack_word_f6 = 0x33c7;
      func_0x0000f7e2();
      p_stack_word_f0 = (undefined1 *)0xbe;
      stack_word_f2 = 0x1c;
      stack_word_f4 = 1;
      stack_word_f6 = 0x1d;
      stack_coord_f8 = iRam0003428a;
      stack_coord_fa = iRam00034288;
      stack_coord_fc = 0xf40;
      p_flags_val_51 = (undefined2 *)0xf40;
      stack_word_fe = 0x33fe;
      func_0x0000f7e2();
      pbRam00021246 = pbRam00021246 + 1;
      p_byte_val_49 = (byte *)0x2122;
      word_val_53 = (undefined1)stack_word_76;
      word_val_54 = stack_word_76._1_1_;
      goto LAB_8000_3577;
    }
    p_byte_val_49 = pbRam00021246;
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    if (pbRam00021246 != (byte *)0x3) goto LAB_8000_3577;
    if (iRam00021240 == 0) {
      stack_word_76._0_1_ = word_val_53;
      stack_word_76._1_1_ = word_val_54;
      iRam0003417c = func_0x00014a98();
      word_val_52 = 0x19a;
      func_0x00002300();
    }
    else {
      stack_word_77 = 0x84;
      stack_word_79._1_1_ = 2;
      stack_word_72._0_1_ = 1;
      stack_word_72._1_1_ = 0;
      p_stack_word_f0 = (undefined1 *)0x8000;
      word_val_52 = 0x17d1;
      stack_word_f2 = 0x3466;
      func_0x00017d8a();
      iRam0003417c = CONCAT11(stack_word_74._1_1_,(undefined1)stack_word_74);
    }
    p_flags_val_51 = (undefined2 *)0x1696;
    stack_word_f2 = 0x348e;
    p_stack_word_f0 = (undefined1 *)word_val_52;
    flightplan_2afe();
    stack_word_68._0_1_ = 0x1d;
    stack_word_68._1_1_ = 0;
    coord_val_33 = 0x24bd;
    word_val_19 = (undefined1)stack_word_68;
    word_val_20 = stack_word_68._1_1_;
    goto code_r0x000834b3;
  case (byte *)0x16:
    stack_word_buf_6a[0] = 0xc3;
    stack_word_buf_6a[1] = 0x50;
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    char_code_21 = func_0x000839c3();
    char_code_31 = (char)((uint)coord_val_33 >> 8);
    coord_val_48 = reg_dx_ret;
    goto code_r0x000850c3;
  case (byte *)0x17:
    stack_word_buf_6a[0] = 0;
    stack_word_buf_6a[1] = 0x80;
    if (CONCAT11((char)((uint)p_byte_val_25 % (uint)saved_reg_di[10]),
                 (char)((uint)p_byte_val_25 / (uint)saved_reg_di[10])) == iRam000341dc) {
      uRam00021230 = 2;
    }
    if (*(int *)((int)p_dialog_frame + 0x10) == iRam000341e2 &&
        *(int *)((int)p_dialog_frame + 0xe) == iRam000341e0) {
      uRam00021230 = 1;
    }
    if (*(int *)((int)p_dialog_frame + 0x10) == iRam000341e6 &&
        *(int *)((int)p_dialog_frame + 0xe) == iRam000341e4) {
      uRam00021230 = 0;
    }
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x2e;
    stack_word_6e._1_1_ = 0xc;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    p_byte_val_49 = (byte *)modem_carrier_0c32();
    return p_byte_val_49;
  case (byte *)0x18:
    goto code_r0x00081650;
  case (byte *)0x19:
    goto code_r0x0008468d;
  case (byte *)0x1a:
code_r0x0008508c:
    stack_word_6e._1_1_ = word_val_18;
    stack_word_6e._0_1_ = word_val_17;
    p_byte_val_40[(int)p_byte_val_49] = p_byte_val_40[(int)p_byte_val_49] + (char)p_byte_val_25;
    *(byte **)(p_byte_val_40 + (int)p_byte_val_49) = p_byte_val_25 + *(int *)(p_byte_val_40 + (int)p_byte_val_49);
    char_code_21 = (char)((uint)(byte)((char)p_byte_val_25 + p_byte_val_40[(int)p_byte_val_49]) +
                    *(int *)(p_byte_val_40 + (int)p_byte_val_49) + 0x600);
    *p_byte_val_40 = *p_byte_val_40 + char_code_21;
    char_code_31 = (char)coord_val_33;
    p_byte_val_40[(int)p_byte_val_49] = p_byte_val_40[(int)p_byte_val_49] + char_code_31;
    p_byte_val_40[(int)saved_reg_di] = p_byte_val_40[(int)saved_reg_di] + char_code_31;
    (&stack_ptr_fffe)[(int)p_byte_val_49] = (&stack_ptr_fffe)[(int)p_byte_val_49] + char_code_31;
    (&stack_ptr_fffe)[(int)saved_reg_di] = (&stack_ptr_fffe)[(int)saved_reg_di] + char_code_31;
    *p_byte_val_49 = *p_byte_val_49 + char_code_31;
    *saved_reg_di = *saved_reg_di + char_code_31;
    *(char *)0xf00 = *(char *)0xf00 + char_code_31;
    char_code_31 = (char)coord_val_48;
    p_byte_val_40[(int)p_byte_val_49] = p_byte_val_40[(int)p_byte_val_49] + char_code_31;
    p_byte_val_40[(int)saved_reg_di] = p_byte_val_40[(int)saved_reg_di] + char_code_31;
    (&stack_ptr_fffe)[(int)p_byte_val_49] = (&stack_ptr_fffe)[(int)p_byte_val_49] + char_code_31;
    (&stack_ptr_fffe)[(int)saved_reg_di] = (&stack_ptr_fffe)[(int)saved_reg_di] + char_code_31;
    *p_byte_val_49 = *p_byte_val_49 + char_code_31;
    *saved_reg_di = *saved_reg_di + char_code_31;
    *(char *)0x1700 = *(char *)0x1700 + char_code_31;
    p_byte_val_40[(int)p_byte_val_49] = p_byte_val_40[(int)p_byte_val_49] + (char)p_byte_val_40;
    p_byte_val_40[(int)saved_reg_di] = p_byte_val_40[(int)saved_reg_di] + (char)p_byte_val_40;
    char_code_31 = (char)((uint)coord_val_33 >> 8);
    char_code_21 = char_code_21 + char_code_31;
code_r0x000850c3:
    char_code_35 = (char)((uint)coord_val_48 >> 8) + char_code_31 * '\x02';
    char_code_41 = (char)((uint)p_byte_val_40 >> 8) + char_code_31 * '\x02' + char_code_35 * '\x02';
    p_byte_val_49[4] = p_byte_val_49[4] + (char)coord_val_48 + char_code_31 + char_code_35 + char_code_41;
    p_byte_val_2 = p_byte_val_49;
    *p_byte_val_2 = *p_byte_val_2 << 1 | *p_byte_val_2 >> 7;
    *(undefined2 **)saved_reg_di = &stack_word_68;
    *(byte *)0x659 = *(byte *)0x659 ^ char_code_21 + char_code_35 + char_code_41 + 0x50U;
    *(char *)0x6ab = *(char *)0x6ab + -0x2c;
    stack_word_68._0_1_ = (undefined1)stack_arg_0000ff9a;
    stack_word_68._1_1_ = (undefined1)((uint)stack_arg_0000ff9a >> 8);
    stack_word_70._0_1_ = SUB21(p_byte_val_49,0);
    stack_word_70._1_1_ = (undefined1)((uint)p_byte_val_49 >> 8);
    stack_word_72._0_1_ = 0;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x45;
    stack_word_74._1_1_ = 0x1f;
    stack_word_76._0_1_ = 0x53;
    stack_word_76._1_1_ = 2;
    stack_word_79._1_1_ = 0x14;
    stack_word_77 = 0;
    stack_word_7a = 0;
    stack_word_79._0_1_ = 0;
    stack_word_82 = uRam00034afa;
    p_stack_word_84 = (undefined2 *)0x8000;
    stack_coord_86 = 0x518d;
    stack_word_buf_6a = (undefined1  [2])register0x00000010;
    func_0x0000f7e2();
    stack_word_72._0_1_ = 0;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x45;
    stack_word_74._1_1_ = 0x1f;
    stack_word_76._0_1_ = 0x58;
    stack_word_76._1_1_ = 2;
    stack_word_79._1_1_ = 0x14;
    stack_word_77 = 0;
    stack_word_7a = 1;
    stack_word_79._0_1_ = 0;
    stack_word_82 = uRam00034afe;
    p_stack_word_84 = (undefined2 *)0xf40;
    stack_coord_86 = 0x51c1;
    func_0x0000f7e2();
    stack_word_72._0_1_ = 0x40;
    stack_word_72._1_1_ = 0xf;
    stack_word_74._0_1_ = 200;
    stack_word_74._1_1_ = 0x51;
    adv_serialize_loadout_state();
    stack_word_72._0_1_ = 0x40;
    stack_word_72._1_1_ = 0xf;
    stack_word_74._0_1_ = 0xcd;
    stack_word_74._1_1_ = 0x51;
    adv_deserialize_loadout_state();
    stack_word_74._0_1_ = 0x60;
    stack_word_74._1_1_ = 0x82;
    stack_word_79._1_1_ = 99;
    stack_word_77 = 0x82;
    stack_word_7a = 0x40;
    stack_word_79._0_1_ = 0xf;
    stack_word_76._0_1_ = word_val_7;
    stack_word_76._1_1_ = word_val_8;
    stack_word_72._0_1_ = word_val_7;
    stack_word_72._1_1_ = word_val_8;
    word_val_56 = func_0x00015f34();
    stack_word_6c._0_1_ = (undefined1)((ulong)word_val_56 >> 0x10);
    stack_word_6c._1_1_ = (char)((ulong)word_val_56 >> 0x18);
    stack_word_6e._0_1_ = (undefined1)word_val_56;
    stack_word_6e._1_1_ = (undefined1)((ulong)word_val_56 >> 8);
    stack_word_72._0_1_ = 0;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0;
    stack_word_74._1_1_ = 0;
    stack_word_7a = 0xe7;
    stack_word_79._0_1_ = 0x15;
    stack_word_79._1_1_ = (undefined1)stack_word_6e;
    stack_word_77 = stack_word_6e._1_1_;
    stack_word_76._0_1_ = (undefined1)stack_word_6c;
    stack_word_76._1_1_ = stack_word_6c._1_1_;
    func_0x0001898e();
    stack_word_72._0_1_ = (undefined1)stack_word_6c;
    stack_word_72._1_1_ = stack_word_6c._1_1_;
    stack_word_74._0_1_ = (undefined1)stack_word_6e;
    stack_word_74._1_1_ = stack_word_6e._1_1_;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = 0x40;
    stack_word_77 = 0x9c;
    stack_word_7a = (undefined1)*(undefined2 *)0x1852;
    stack_word_79._0_1_ = (undefined1)((uint)*(undefined2 *)0x1852 >> 8);
    func_0x000163ba();
    stack_word_72._0_1_ = (undefined1)stack_word_6c;
    stack_word_72._1_1_ = stack_word_6c._1_1_;
    stack_word_74._0_1_ = (undefined1)stack_word_6e;
    stack_word_74._1_1_ = stack_word_6e._1_1_;
    stack_word_76._0_1_ = 0x25;
    stack_word_76._1_1_ = 0x16;
    word_val_52 = 0x15e7;
    stack_word_79._1_1_ = 0x21;
    stack_word_77 = 0x52;
    func_0x00015e76();
    p_char_cursor_6 = (code *)swi(0x3f);
    (*p_char_cursor_6)();
    uRam000342d8 = 0;
    uRam000342b2 = 0;
    uRam000342b0 = 0;
    iRam000342ca = 0;
    uRam000342c8 = 0;
    cRam00034aee = 0;
    uRam000342d6 = 0;
    uRam000342cc = 0;
    uRam000342ce = 0xffff;
    uRam000342d0 = 0xffff;
    uRam000342d2 = 0xffff;
    stack_word_6c._0_1_ = 0xe7;
    stack_word_6c._1_1_ = 0x15;
    stack_word_6e._0_1_ = 0x95;
    stack_word_6e._1_1_ = 0x52;
    adv_finalize_and_release_aircraft();
    uRam000342bc = 0;
    iRam000342be = 0;
    uRam000342b8 = 0;
    iRam000342ba = 0;
    uRam000342b4 = 0;
    iRam000342b6 = 0;
    uRam000342c0 = 0;
    uRam000342c2 = 0;
    uRam000342c4 = 0;
    uRam000342c6 = 0;
    iRam00034ade = 0;
    uRam00034ae2 = 0;
    iRam00034ae6 = 0;
    iRam00034ae8 = 0;
    uRam00034ae4 = 0;
    if (*(int *)0x77f4 != 0 || *(int *)0x77f2 != 0) {
      stack_word_6c._0_1_ = (undefined1)*(undefined2 *)0x77f4;
      stack_word_6c._1_1_ = (char)((uint)*(undefined2 *)0x77f4 >> 8);
      stack_word_6e._0_1_ = (undefined1)*(undefined2 *)0x77f2;
      stack_word_6e._1_1_ = (undefined1)((uint)*(undefined2 *)0x77f2 >> 8);
      stack_word_70._0_1_ = 0xe7;
      stack_word_70._1_1_ = 0x15;
      word_val_52 = 0xe1a;
      stack_word_72._0_1_ = 0x47;
      stack_word_72._1_1_ = 0x53;
      func_0x0000e482();
    }
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 8;
    stack_word_6e._0_1_ = (undefined1)word_val_52;
    stack_word_6e._1_1_ = (undefined1)((uint)word_val_52 >> 8);
    stack_word_70._0_1_ = 0x53;
    stack_word_70._1_1_ = 0x53;
    word_val_56 = func_0x0000e328();
    *(undefined2 *)0x77f4 = (int)((ulong)word_val_56 >> 0x10);
    *(undefined2 *)0x77f2 = (int)word_val_56;
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 8;
    stack_word_6e._0_1_ = 0;
    stack_word_6e._1_1_ = 0;
    stack_word_70._0_1_ = (undefined1)((ulong)word_val_56 >> 0x10);
    stack_word_70._1_1_ = (undefined1)((ulong)word_val_56 >> 0x18);
    stack_word_72._0_1_ = (undefined1)word_val_56;
    stack_word_72._1_1_ = (undefined1)((ulong)word_val_56 >> 8);
    stack_word_74._0_1_ = 0x1a;
    stack_word_74._1_1_ = 0xe;
    stack_word_76._0_1_ = 0x6a;
    stack_word_76._1_1_ = 0x53;
    func_0x00018942();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0xb;
    stack_word_6e._1_1_ = 0;
    stack_word_72._0_1_ = 0x7c;
    stack_word_72._1_1_ = 0x82;
    stack_word_74._0_1_ = 5;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x1d;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)uRam00034b24;
    stack_word_77 = (undefined1)((uint)uRam00034b24 >> 8);
    stack_word_7a = (undefined1)uRam00034b22;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034b22 >> 8);
    stack_word_70._0_1_ = word_val_7;
    stack_word_70._1_1_ = word_val_8;
    func_0x0000f7e2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0xb;
    stack_word_6e._1_1_ = 0;
    stack_word_72._0_1_ = 0x88;
    stack_word_72._1_1_ = 0x82;
    stack_word_74._0_1_ = 5;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x1d;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)uRam00034b0c;
    stack_word_77 = (undefined1)((uint)uRam00034b0c >> 8);
    stack_word_7a = (undefined1)uRam00034b0a;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034b0a >> 8);
    stack_word_70._0_1_ = word_val_7;
    stack_word_70._1_1_ = word_val_8;
    func_0x0000f7e2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0xb;
    stack_word_6e._1_1_ = 0;
    stack_word_72._0_1_ = 0x94;
    stack_word_72._1_1_ = 0x82;
    stack_word_74._0_1_ = 5;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x1d;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)uRam00034b10;
    stack_word_77 = (undefined1)((uint)uRam00034b10 >> 8);
    stack_word_7a = (undefined1)uRam00034b0e;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034b0e >> 8);
    stack_word_70._0_1_ = word_val_7;
    stack_word_70._1_1_ = word_val_8;
    func_0x0000f7e2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0xb;
    stack_word_6e._1_1_ = 0;
    stack_word_72._0_1_ = 0xa0;
    stack_word_72._1_1_ = 0x82;
    stack_word_74._0_1_ = 5;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x1d;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)uRam00034b14;
    stack_word_77 = (undefined1)((uint)uRam00034b14 >> 8);
    stack_word_7a = (undefined1)uRam00034b12;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034b12 >> 8);
    stack_word_70._0_1_ = word_val_7;
    stack_word_70._1_1_ = word_val_8;
    func_0x0000f7e2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0xb;
    stack_word_6e._1_1_ = 0;
    stack_word_72._0_1_ = 0xa1;
    stack_word_72._1_1_ = 0x82;
    stack_word_74._0_1_ = 5;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x1d;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)uRam00034b1c;
    stack_word_77 = (undefined1)((uint)uRam00034b1c >> 8);
    stack_word_7a = (undefined1)uRam00034b1a;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034b1a >> 8);
    stack_word_70._0_1_ = word_val_7;
    stack_word_70._1_1_ = word_val_8;
    func_0x0000f7e2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0xb;
    stack_word_6e._1_1_ = 0;
    stack_word_72._0_1_ = 0xa2;
    stack_word_72._1_1_ = 0x82;
    stack_word_74._0_1_ = 5;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x1d;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)uRam00034b18;
    stack_word_77 = (undefined1)((uint)uRam00034b18 >> 8);
    stack_word_7a = (undefined1)uRam00034b16;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034b16 >> 8);
    stack_word_70._0_1_ = word_val_7;
    stack_word_70._1_1_ = word_val_8;
    func_0x0000f7e2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = 0xb;
    stack_word_6e._1_1_ = 0;
    stack_word_72._0_1_ = 0xa3;
    stack_word_72._1_1_ = 0x82;
    stack_word_74._0_1_ = 5;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 0x1d;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = (char)uRam00034b20;
    stack_word_77 = (undefined1)((uint)uRam00034b20 >> 8);
    stack_word_7a = (undefined1)uRam00034b1e;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034b1e >> 8);
    stack_word_70._0_1_ = word_val_7;
    stack_word_70._1_1_ = word_val_8;
    func_0x0000f7e2();
    cRam00034af0 = 0;
    cRam00034aee = 0;
    uRam00034af2 = 0;
    cRam00034af4 = 0;
    cRam00034aea = 0;
    return (byte *)0x0;
  case (byte *)0x1b:
    stack_word_buf_6a[0] = 0;
    stack_word_buf_6a[1] = 0x80;
    stack_word_6c._0_1_ = 0xbd;
    stack_word_6c._1_1_ = 5;
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    p_byte_val_49 = (byte *)func_0x0000f7e2();
    return p_byte_val_49;
  case (byte *)0x1c:
code_r0x00085008:
    return stack_arg_0000fffa;
  case (byte *)0x1d:
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    stack_word_6e = p_flags_val_36;
    if ((int)p_byte_val_49 < 0) {
      stack_word_6c = &stack_word_76;
      stack_word_6e._0_1_ = 0;
      stack_word_6e._1_1_ = 0x80;
      stack_word_70._0_1_ = 0xbd;
      stack_word_70._1_1_ = 0x26;
      stack_word_buf_6a[0] = word_val_10;
      stack_word_buf_6a[1] = word_val_13;
      flightplan_2afe();
      stack_word_68._0_1_ = 0;
      stack_word_68._1_1_ = 0;
      p_byte_val_25 = (byte *)0xb;
      goto code_r0x000826c5;
    }
code_r0x00082703:
    if (is_valid_55) {
      stack_word_7c = 1;
      stack_word_7b = 0;
    }
    else {
      if ((((iRam000354dc <= iRam000354d8) || (iRam000354e0 <= iRam000354dc)) ||
          (iRam000354da <= iRam000354d6)) || (iRam000354de <= iRam000354da)) {
        iRam0002124a = 1;
      }
      if (((iRam000354f4 <= iRam000354f6) || (iRam000354f2 <= iRam000354f4)) ||
         ((iRam000354f0 <= iRam000354f2 || (iRam000354ee <= iRam000354f0)))) {
        iRam0002124a = 1;
      }
      if (iRam0002124a == 0) {
        stack_word_buf_6a[0] = (byte)p_flags_val_51;
        stack_word_buf_6a[1] = (char)((uint)p_flags_val_51 >> 8);
        stack_word_6c._0_1_ = 0xcc;
        stack_word_6c._1_1_ = 0x27;
        p_byte_val_25 = (byte *)modem_carrier_2e32();
      }
      else {
        stack_word_buf_6a[0] = 0;
        stack_word_buf_6a[1] = 0;
        stack_word_6c._0_1_ = 0xb;
        stack_word_6c._1_1_ = 0;
        stack_word_70._0_1_ = 0xa7;
        stack_word_70._1_1_ = 0x73;
        stack_word_72._0_1_ = 5;
        stack_word_72._1_1_ = 0;
        stack_word_74._0_1_ = 1;
        stack_word_74._1_1_ = 0;
        stack_word_76._0_1_ = 9;
        stack_word_76._1_1_ = 0;
        stack_word_79._1_1_ = 0xd6;
        stack_word_77 = 0;
        stack_word_7a = 0x18;
        stack_word_79._0_1_ = 0;
        stack_word_7c = 1;
        stack_word_7b = 0;
        stack_word_82 = uRam0003427c;
        stack_coord_86 = 0x280a;
        p_stack_word_84 = p_flags_val_51;
        stack_word_6e._0_1_ = word_val_7;
        stack_word_6e._1_1_ = word_val_8;
        func_0x0000f7e2();
        stack_word_buf_6a[0] = 0;
        stack_word_buf_6a[1] = 0;
        stack_word_6c._0_1_ = 1;
        stack_word_6c._1_1_ = 0;
        stack_word_6e._0_1_ = 9;
        stack_word_6e._1_1_ = 0;
        stack_word_70._0_1_ = 0x1d;
        stack_word_70._1_1_ = 0;
        stack_word_72._0_1_ = (undefined1)uRam00034282;
        stack_word_72._1_1_ = (undefined1)((uint)uRam00034282 >> 8);
        stack_word_74._0_1_ = (undefined1)uRam00034280;
        stack_word_74._1_1_ = (undefined1)((uint)uRam00034280 >> 8);
        stack_word_76._0_1_ = 0x40;
        stack_word_76._1_1_ = 0xf;
        p_flags_val_51 = (undefined2 *)0xf40;
        stack_word_79._1_1_ = 0x31;
        stack_word_77 = 0x28;
        p_byte_val_25 = (byte *)func_0x0000f7e2();
      }
    }
LAB_8000_2d26:
    if (CONCAT11(stack_word_7b,stack_word_7c) != 0) {
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0;
      stack_word_6c._0_1_ = 0xb;
      stack_word_6c._1_1_ = 0;
      stack_word_70._0_1_ = 0xb6;
      stack_word_70._1_1_ = 0x74;
      stack_word_72._0_1_ = 5;
      stack_word_72._1_1_ = 0;
      stack_word_74._0_1_ = 1;
      stack_word_74._1_1_ = 0;
      stack_word_76._0_1_ = 9;
      stack_word_76._1_1_ = 0;
      stack_word_79._1_1_ = 0xd6;
      stack_word_77 = 0;
      stack_word_7a = 0x1e;
      stack_word_79._0_1_ = 0;
      stack_word_82 = uRam0003427c;
      stack_coord_86 = 0x2d65;
      p_stack_word_84 = p_flags_val_51;
      stack_word_6e._0_1_ = word_val_7;
      stack_word_6e._1_1_ = word_val_8;
      func_0x0000f7e2();
      p_byte_val_25 = (byte *)0x0;
      iRam00021244 = 0;
      uRam00021248 = 0;
    }
    return p_byte_val_25;
  case (byte *)0x1e:
    stack_word_buf_6a = (undefined1  [2])((int)p_byte_val_25 - (int)p_dialog_frame);
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x58;
    stack_word_6e._1_1_ = 0xb0;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    mission_saver_c9ca();
    renamed_auVar28 = stack_word_buf_6a;
    coord_val_27 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    break;
  case (byte *)0x1f:
    return stack_arg_0000fffa;
  case (byte *)0x20:
    stack_word_buf_6a[0] = 0xbd;
    stack_word_buf_6a[1] = 0x24;
    *(int *)((int)p_byte_val_49 * 3) =
         *(int *)((int)p_byte_val_49 * 3) + CONCAT11(char_code_21,is_valid_23 + *(char *)((int)p_byte_val_49 * 3));
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0xb9;
    stack_word_6e._1_1_ = 1;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    p_byte_val_49 = (byte *)modem_carrier_01bd();
    return p_byte_val_49;
  case (byte *)0x21:
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    *(int *)(temp_byte_buf_17c + (int)saved_reg_di) = *(int *)(temp_byte_buf_17c + (int)saved_reg_di) + -1;
    p_byte_val_40[0x34b3] = p_byte_val_40[0x34b3] + 1;
    goto code_r0x0008b958;
  case (byte *)0x22:
    *(int *)0x63b = *(int *)0x63b << 0xc;
    saved_reg_di[0x1f] = saved_reg_di[0x1f] + (char)((uint)p_byte_val_40 >> 8);
    pbRam0002122c = p_byte_val_25;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    if (p_byte_val_25 == (byte *)0x1) {
      pbRam0002122c = (byte *)0x0;
    }
LAB_8000_003f:
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x43;
    stack_word_6e._1_1_ = 0;
    modem_carrier_069e();
    if (saved_reg_di != (byte *)0xffff) {
      p_byte_val_49 = (byte *)0x1;
    }
    if (pbRam0002122c != (byte *)0x2) {
      p_byte_val_49 = (byte *)0x0;
    }
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0;
    stack_word_6e._0_1_ = SUB21(p_byte_val_49,0);
    stack_word_6e._1_1_ = (undefined1)((uint)p_byte_val_49 >> 8);
    stack_word_70._0_1_ = 9;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0x1d;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = (undefined1)uRam000341da;
    stack_word_74._1_1_ = (undefined1)((uint)uRam000341da >> 8);
    stack_word_76._0_1_ = (undefined1)uRam000341d8;
    stack_word_76._1_1_ = (undefined1)((uint)uRam000341d8 >> 8);
    stack_word_79._1_1_ = 0;
    stack_word_77 = 0x80;
    stack_word_7a = 0x7f;
    stack_word_79._0_1_ = 0;
    p_byte_val_49 = (byte *)func_0x0000f7e2();
    return p_byte_val_49;
  case (byte *)0x23:
    saved_reg_di = (byte *)0x34b3;
    p_byte_val_25 = p_stack_byte_104;
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
code_r0x0008b958:
    *(byte **)(p_byte_val_25 + 0x2705) = p_byte_val_49;
    stack_word_buf_6a[0] = 0;
    stack_word_buf_6a[1] = 0x80;
    stack_word_6c._0_1_ = 0x6c;
    stack_word_6c._1_1_ = 0xb9;
    mission_saver_dff2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x74;
    stack_word_6e._1_1_ = 0xb9;
    stack_word_buf_6a[0] = word_val_11;
    stack_word_buf_6a[1] = word_val_14;
    mission_saver_c9ca();
    stack_word_buf_6a = (undefined1  [2])(6 - (int)p_dialog_frame);
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x82;
    stack_word_6e._1_1_ = 0xb9;
    mission_saver_c9ca();
    renamed_auVar28 = stack_word_buf_6a;
    coord_val_27 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    break;
  case (byte *)0x24:
  case (byte *)0x29:
    stack_word_buf_6a[0] = is_valid_23 | 0x31;
    p_byte_val_2 = (byte *)((int)p_byte_val_49 * 3 + -0x50);
    is_valid_23 = *p_byte_val_2;
    *p_byte_val_2 = is_valid_23 << 2 | is_valid_23 >> 7;
    stack_word_6e._0_1_ = 0x3f;
    stack_word_6e._1_1_ = 0x73;
    stack_word_70._0_1_ = 5;
    stack_word_70._1_1_ = 0;
    stack_word_72._0_1_ = 0xbe;
    stack_word_72._1_1_ = 0;
    stack_word_74._0_1_ = 0x2b;
    stack_word_74._1_1_ = 0;
    stack_word_76._0_1_ = 1;
    stack_word_76._1_1_ = 0;
    stack_word_79._1_1_ = 0x1d;
    stack_word_77 = 0;
    stack_word_7a = (undefined1)uRam00034256;
    stack_word_79._0_1_ = (undefined1)((uint)uRam00034256 >> 8);
    stack_word_7c = (undefined1)uRam00034254;
    stack_word_7b = (undefined1)((uint)uRam00034254 >> 8);
    p_flags_val_51 = (undefined2 *)0xf40;
    stack_word_6c._0_1_ = word_val_7;
    stack_word_6c._1_1_ = word_val_8;
    stack_word_buf_6a[1] = char_code_21;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    func_0x0000f7e2();
    p_byte_val_25 = (byte *)0x2122;
    iRam00021244 = iRam00021244 + 1;
    goto LAB_8000_2d26;
  case (byte *)0x25:
    *(byte **)p_byte_val_40 = p_byte_val_25;
    stack_word_buf_6a[0] = 0;
    stack_word_buf_6a[1] = 0x80;
    stack_word_6c._0_1_ = 0x94;
    stack_word_6c._1_1_ = 0xc1;
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    stack_word_68._0_1_ = word_val_19;
    stack_word_68._1_1_ = word_val_20;
    mission_saver_dff2();
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0x9c;
    stack_word_6e._1_1_ = 0xc1;
    stack_word_buf_6a[0] = word_val_11;
    stack_word_buf_6a[1] = word_val_14;
    mission_saver_c9ca();
    stack_word_buf_6a = (undefined1  [2])(6 - (int)p_dialog_frame);
    stack_word_6c._0_1_ = 0;
    stack_word_6c._1_1_ = 0x80;
    stack_word_6e._0_1_ = 0xaa;
    stack_word_6e._1_1_ = 0xc1;
    mission_saver_c9ca();
    renamed_auVar28 = stack_word_buf_6a;
    coord_val_27 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
    break;
  case (byte *)0x27:
    goto code_r0x00088a36;
  case (byte *)0x28:
    *saved_reg_di = *saved_reg_di & is_valid_23 + (9 < (is_valid_23 & 0xf) | reg_af_in) * -6 & 0xf;
    *(undefined2 *)(stack_coord_fa + 0x230 + stack_coord_f8 + stack_coord_fc) = 0xffff;
    stack_word_68._0_1_ = 0x1f;
    stack_word_68._1_1_ = 0xba;
    stack_word_6e._0_1_ = word_val_17;
    stack_word_6e._1_1_ = word_val_18;
    mission_saver_dff2();
    stack_word_68._0_1_ = 0;
    stack_word_68._1_1_ = 0x80;
    stack_word_buf_6a[0] = 0x27;
    stack_word_buf_6a[1] = 0xba;
    mission_saver_c9ca();
    stack_word_68._0_1_ = 0;
    stack_word_68._1_1_ = 0x80;
    stack_word_buf_6a[0] = 0x35;
    stack_word_buf_6a[1] = 0xba;
    mission_saver_c9ca();
    renamed_auVar28 = (undefined1  [2])CONCAT11(stack_word_buf_6a[1],stack_word_buf_6a[0]);
    coord_val_27 = CONCAT11(stack_word_68._1_1_,(undefined1)stack_word_68);
  }
LAB_8000_c9a5:
  p_char_cursor_6 = (code *)swi(0x3f);
  stack_word_buf_6a = renamed_auVar28;
  stack_word_68 = coord_val_27;
  is_valid_23 = (*p_char_cursor_6)();
  return (byte *)CONCAT11(is_valid_23 / 0xe,is_valid_23 % 0xe);
code_r0x000834b3:
  stack_word_68._1_1_ = word_val_20;
  stack_word_68._0_1_ = word_val_19;
  stack_word_buf_6a[0] = (byte)*(undefined2 *)0xf6be;
  stack_word_buf_6a[1] = (char)((uint)*(undefined2 *)0xf6be >> 8);
  stack_word_6c._0_1_ = (undefined1)uRam0003428c;
  stack_word_6c._1_1_ = (char)((uint)uRam0003428c >> 8);
  stack_word_6e._0_1_ = SUB21(p_flags_val_51,0);
  stack_word_6e._1_1_ = (undefined1)((uint)p_flags_val_51 >> 8);
  p_flags_val_51 = (undefined2 *)0xf40;
  stack_word_70._0_1_ = 0xc9;
  stack_word_70._1_1_ = 0x34;
  func_0x0000f7e2();
  if (iRam0003417c == -1) {
    saved_reg_di = (byte *)0x1;
  }
  else {
LAB_8000_34df:
    if ((iRam0003417a < iRam0003417c) && (iRam0003417c < iRam0003417e)) {
      stack_word_buf_6a[0] = (byte)p_flags_val_51;
      stack_word_buf_6a[1] = (char)((uint)p_flags_val_51 >> 8);
      stack_word_6c._0_1_ = 0x6a;
      stack_word_6c._1_1_ = 0x35;
      modem_carrier_2f67();
    }
    else {
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0;
      stack_word_6c._0_1_ = 0xb;
      stack_word_6c._1_1_ = 0;
      stack_word_70._0_1_ = 0xcd;
      stack_word_70._1_1_ = 0x75;
      stack_word_72._0_1_ = 5;
      stack_word_72._1_1_ = 0;
      stack_word_74._0_1_ = 1;
      stack_word_74._1_1_ = 0;
      stack_word_76._0_1_ = 9;
      stack_word_76._1_1_ = 0;
      stack_word_79._1_1_ = 0xd6;
      stack_word_77 = 0;
      stack_word_7a = 0x1b;
      stack_word_79._0_1_ = 0;
      stack_word_82 = uRam0003429c;
      stack_coord_86 = 0x353a;
      p_stack_word_84 = p_flags_val_51;
      stack_word_6e._0_1_ = word_val_7;
      stack_word_6e._1_1_ = word_val_8;
      func_0x0000f7e2();
      stack_word_buf_6a[0] = 0;
      stack_word_buf_6a[1] = 0;
      stack_word_6c._0_1_ = 1;
      stack_word_6c._1_1_ = 0;
      stack_word_6e._0_1_ = 9;
      stack_word_6e._1_1_ = 0;
      stack_word_70._0_1_ = 0x1d;
      stack_word_70._1_1_ = 0;
      stack_word_72._0_1_ = (undefined1)uRam000342a2;
      stack_word_72._1_1_ = (undefined1)((uint)uRam000342a2 >> 8);
      stack_word_74._0_1_ = (undefined1)uRam000342a0;
      stack_word_74._1_1_ = (undefined1)((uint)uRam000342a0 >> 8);
      stack_word_76._0_1_ = 0x40;
      stack_word_76._1_1_ = 0xf;
      p_flags_val_51 = (undefined2 *)0xf40;
      stack_word_79._1_1_ = 0x61;
      stack_word_77 = 0x35;
      func_0x0000f7e2();
    }
  }
  pbRam00021246 = (byte *)0x0;
  p_byte_val_49 = (byte *)0x2122;
  word_val_53 = (undefined1)stack_word_76;
  word_val_54 = stack_word_76._1_1_;
LAB_8000_3577:
  stack_word_76._1_1_ = word_val_54;
  stack_word_76._0_1_ = word_val_53;
  if (saved_reg_di != (byte *)0x0) {
    stack_word_buf_6a[0] = (byte)p_flags_val_51;
    stack_word_buf_6a[1] = (char)((uint)p_flags_val_51 >> 8);
    stack_word_6c._0_1_ = 0x7f;
    stack_word_6c._1_1_ = 0x35;
    p_byte_val_49 = (byte *)modem_carrier_3587();
  }
  return p_byte_val_49;
}



// -------------------------------------------------------------

// Failed to decompile function: VSEG_27_far_25AE at 8000:6ebe

// Failed to decompile function: VSEG_27_near_25AF at 8000:6ebf

// -------------------------------------------------------------

/**
 * @brief Render pylon selection cursor reticle on ADV planform (far export) (far at 8000:7880)
 *
 * Draws animated highlight bounding box / reticle over currently selected pylon station.
 *
 * @param caller_context Caller execution segment context
 * @param cursor_x Pylon cursor screen X coordinate
 * @param cursor_y Pylon cursor screen Y coordinate
 * @return void
 */

void adv_draw_pylon_selection_cursor(undefined2 caller_context,int cursor_x,int cursor_y)

{
  int *p_int_val_1;
  int *p_int_val_2;
  
  p_int_val_2 = (int *)(cursor_y * 2 + -0x8f6);
  p_int_val_1 = (int *)(cursor_x * 2 + -0x8f6);
  *p_int_val_1 = *p_int_val_1 + *p_int_val_2;
  *p_int_val_2 = 0;
  p_int_val_2 = (int *)(cursor_y * 2 + -0x6f6);
  p_int_val_1 = (int *)(cursor_x * 2 + -0x6f6);
  *p_int_val_1 = *p_int_val_1 + *p_int_val_2;
  *p_int_val_2 = 0;
  *(char *)(cursor_x + 0x826) = *(char *)(cursor_x + 0x826) + *(char *)(cursor_y + 0x826);
  *(char *)(cursor_y + 0x826) = '\0';
  *(char *)(cursor_x + 0x8a6) = *(char *)(cursor_x + 0x8a6) + *(char *)(cursor_y + 0x8a6);
  *(char *)(cursor_y + 0x8a6) = '\0';
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render pylon selection cursor reticle on ADV planform (near implementation) (near at 8000:7881)
 *
 * Draws animated highlight bounding box / reticle over currently selected pylon station.
 *
 * @param caller_context Caller execution segment context
 * @param cursor_x Pylon cursor screen X coordinate
 * @param cursor_y Pylon cursor screen Y coordinate
 * @return void
 */

void adv_draw_pylon_selection_cursor_near(undefined2 caller_context,int cursor_x,int cursor_y)

{
  int *p_int_val_1;
  int *p_int_val_2;
  
  p_int_val_2 = (int *)(cursor_y * 2 + -0x8f6);
  p_int_val_1 = (int *)(cursor_x * 2 + -0x8f6);
  *p_int_val_1 = *p_int_val_1 + *p_int_val_2;
  *p_int_val_2 = 0;
  p_int_val_2 = (int *)(cursor_y * 2 + -0x6f6);
  p_int_val_1 = (int *)(cursor_x * 2 + -0x6f6);
  *p_int_val_1 = *p_int_val_1 + *p_int_val_2;
  *p_int_val_2 = 0;
  *(char *)(cursor_x + 0x826) = *(char *)(cursor_x + 0x826) + *(char *)(cursor_y + 0x826);
  *(char *)(cursor_y + 0x826) = '\0';
  *(char *)(cursor_x + 0x8a6) = *(char *)(cursor_x + 0x8a6) + *(char *)(cursor_y + 0x8a6);
  *(char *)(cursor_y + 0x8a6) = '\0';
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Erase pylon selection cursor reticle from screen buffer (far export) (far at 8000:7937)
 *
 * Restores background pixels under pylon selection cursor box to remove highlight.
 *
 * @param void
 * @return void
 */

void adv_erase_pylon_selection_cursor(void)

{
  undefined2 word_val_1;
  undefined2 word_val_2;
  int saved_reg_bp;
  undefined1 stack_word_buf_66 [100];
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  if ((iRam000342d8 == 0) && (iRam000342ca != 0 || iRam000342c8 != 0)) {
    ui_controls_101a();
    word_val_2 = 0x3c;
    word_val_1 = 0;
    ui_controls_101a(0x180f);
    ui_controls_101a(0x180f,word_val_2,word_val_1);
    flightplan_2afe(0x180f,stack_word_buf_66);
    adv_close_loadout_dialog_window(0x1696,stack_word_buf_66);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Erase pylon selection cursor reticle from screen buffer (near implementation) (near at 8000:7938)
 *
 * Restores background pixels under pylon selection cursor box to remove highlight.
 *
 * @param void
 * @return void
 */

void adv_erase_pylon_selection_cursor_near(void)

{
  undefined2 word_val_1;
  undefined2 word_val_2;
  undefined1 stack_word_buf_66 [100];
  
  if ((iRam000342d8 == 0) && (iRam000342ca != 0 || iRam000342c8 != 0)) {
    ui_controls_101a();
    word_val_2 = 0x3c;
    word_val_1 = 0;
    ui_controls_101a(0x180f);
    ui_controls_101a(0x180f,word_val_2,word_val_1);
    flightplan_2afe(0x180f,stack_word_buf_66);
    adv_close_loadout_dialog_window(0x1696,stack_word_buf_66);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update selected pylon station index from mouse click coordinates (far export) (far at 8000:79d0)
 *
 * Hit-tests mouse coordinate against ADV hardpoint screen rectangles and updates selected station index.
 *
 * @param void
 * @return void
 */

void adv_hit_test_pylon_station(void)

{
  undefined2 saved_reg_ds;
  
  if (cRam00034af0 == '\0') {
    if (cRam00034aee == '\0') {
      if (cRam00034af4 != '\0') {
        adv_close_loadout_dialog_window();
      }
    }
    else {
      adv_close_loadout_dialog_window();
      if (cRam00034af2 != '\0') {
        adv_close_loadout_dialog_window();
      }
    }
  }
  else if (*(int *)0xd750 < 4) {
    adv_close_loadout_dialog_window();
  }
  else {
    adv_close_loadout_dialog_window();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update selected pylon station index from mouse click coordinates (near implementation) (near at 8000:79d1)
 *
 * Hit-tests mouse coordinate against ADV hardpoint screen rectangles and updates selected station index.
 *
 * @param void
 * @return void
 */

void adv_hit_test_pylon_station_near(void)

{
  undefined2 saved_reg_ds;
  
  if (cRam00034af0 == '\0') {
    if (cRam00034aee == '\0') {
      if (cRam00034af4 != '\0') {
        adv_close_loadout_dialog_window();
      }
    }
    else {
      adv_close_loadout_dialog_window();
      if (cRam00034af2 != '\0') {
        adv_close_loadout_dialog_window();
      }
    }
  }
  else if (*(int *)0xd750 < 4) {
    adv_close_loadout_dialog_window();
  }
  else {
    adv_close_loadout_dialog_window();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Open and initialize ADV weapons loadout dialog window (far export) (far at 8000:7a59)
 *
 * Allocates dialog window frame, initializes control widgets, loads aircraft silhouette, and enters modal loop.
 *
 * @param void
 * @return void
 */

void adv_open_loadout_dialog_window(void)

{
  char *p_char_cursor_1;
  code *p_char_cursor_2;
  char char_code_3;
  int saved_reg_bp;
  int saved_reg_di;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  
  if (*(int *)0x77f4 == 0 && *(int *)0x77f2 == 0) {
    p_char_cursor_2 = (code *)swi(0x3f);
    char_code_3 = (*p_char_cursor_2)(0x883b);
    p_char_cursor_1 = (char *)(saved_reg_bp + saved_reg_di + 0x6c5);
    *p_char_cursor_1 = *p_char_cursor_1 + char_code_3;
  }
  else {
    func_0x0000f7e2();
    func_0x0000e482(0xf40,*(undefined2 *)0x77f2,*(undefined2 *)0x77f4);
    *(undefined2 *)0x77f4 = 0;
    *(undefined2 *)0x77f2 = 0;
    *(undefined2 *)0xd7d4 = 0;
    *(undefined2 *)0xd7d2 = 0;
  }
  p_char_cursor_2 = (code *)swi(0x3f);
  (*p_char_cursor_2)();
  if ((cRam00034af0 == '\0') && (cRam00034aee == '\0')) {
    if ((cRam00034af4 == '\0') && (cRam00034aea == '\0')) {
      uRam000342d4 = 0x11;
      func_0x0000f1b2();
    }
    else {
      uRam000342d4 = 0xc;
      func_0x0000f1b2();
    }
  }
  else {
    uRam000342d4 = 0xd;
    func_0x0000f1b2();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Open and initialize ADV weapons loadout dialog window (near implementation) (near at 8000:7a5a)
 *
 * Allocates dialog window frame, initializes control widgets, loads aircraft silhouette, and enters modal loop.
 *
 * @param void
 * @return void
 */

void adv_open_loadout_dialog_window_near(void)

{
  char *p_char_cursor_1;
  code *p_char_cursor_2;
  char char_code_3;
  int saved_reg_bp;
  int saved_reg_di;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  
  if (*(int *)0x77f4 == 0 && *(int *)0x77f2 == 0) {
    p_char_cursor_2 = (code *)swi(0x3f);
    char_code_3 = (*p_char_cursor_2)(0x883b);
    p_char_cursor_1 = (char *)(saved_reg_bp + saved_reg_di + 0x6c4);
    *p_char_cursor_1 = *p_char_cursor_1 + char_code_3;
  }
  else {
    func_0x0000f7e2();
    func_0x0000e482(0xf40,*(undefined2 *)0x77f2,*(undefined2 *)0x77f4);
    *(undefined2 *)0x77f4 = 0;
    *(undefined2 *)0x77f2 = 0;
    *(undefined2 *)0xd7d4 = 0;
    *(undefined2 *)0xd7d2 = 0;
  }
  p_char_cursor_2 = (code *)swi(0x3f);
  (*p_char_cursor_2)();
  if ((cRam00034af0 == '\0') && (cRam00034aee == '\0')) {
    if ((cRam00034af4 == '\0') && (cRam00034aea == '\0')) {
      uRam000342d4 = 0x11;
      func_0x0000f1b2();
    }
    else {
      uRam000342d4 = 0xc;
      func_0x0000f1b2();
    }
  }
  else {
    uRam000342d4 = 0xd;
    func_0x0000f1b2();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Close ADV weapons loadout dialog and restore background (far export) (far at 8000:7b4c)
 *
 * Destroys dialog widgets, releases allocated bitmaps, and restores underlying GUI screen buffer.
 *
 * @param caller_context Caller execution segment context
 * @param p_dialog_buffer Pointer to screen buffer to restore
 * @return void
 */

void adv_close_loadout_dialog_window(undefined2 caller_context,char *p_dialog_buffer)

{
  char *p_char_cursor_1;
  code *p_char_cursor_2;
  char char_code_3;
  uint word_val_4;
  uint word_val_5;
  int saved_reg_bp;
  int *p_int_val_6;
  char *p_char_cursor_7;
  undefined2 word_val_8;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  
  p_int_val_6 = (int *)(saved_reg_bp + 1);
  if (iRam00034ae4 < 0xc) {
    iRam00034ae4 = iRam00034ae4 + 1;
    p_char_cursor_7 = (char *)(char *)*(undefined4 *)0x77f2;
    word_val_4 = 0xffff;
    do {
      if (word_val_4 == 0) break;
      word_val_4 = word_val_4 - 1;
      p_char_cursor_1 = p_char_cursor_7;
      p_char_cursor_7 = p_char_cursor_7 + 1;
    } while (*p_char_cursor_1 != '\0');
    word_val_8 = (undefined2)((ulong)p_dialog_buffer >> 0x10);
    word_val_5 = 0xffff;
    p_char_cursor_7 = (char *)p_dialog_buffer;
    do {
      if (word_val_5 == 0) break;
      word_val_5 = word_val_5 - 1;
      p_char_cursor_1 = p_char_cursor_7;
      p_char_cursor_7 = p_char_cursor_7 + 1;
    } while (*p_char_cursor_1 != '\0');
    if ((int)((~word_val_4 - 1) + (~word_val_5 - 1)) < 0x7f8) {
      if (~word_val_4 - 1 != 0) {
        saved_reg_cs = 0x18ff;
        func_0x00018ffc();
      }
      func_0x00018ffc(saved_reg_cs,*(undefined2 *)0x77f2,*(undefined2 *)0x77f4,(char *)p_dialog_buffer,word_val_8);
    }
    else {
      p_char_cursor_2 = (code *)swi(0x3f);
      char_code_3 = (*p_char_cursor_2)(0x885e);
      ((char *)((int)p_int_val_6 + (int)p_char_cursor_7))[0x6c4] =
           ((char *)((int)p_int_val_6 + (int)p_char_cursor_7))[0x6c4] + char_code_3;
      p_char_cursor_2 = (code *)swi(0x3f);
      char_code_3 = (*p_char_cursor_2)(p_int_val_6[3],p_int_val_6[4]);
      p_char_cursor_7[*p_int_val_6 + 0x6c4] = p_char_cursor_7[*p_int_val_6 + 0x6c4] + char_code_3;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Close ADV weapons loadout dialog and restore background (near implementation) (near at 8000:7b4d)
 *
 * Destroys dialog widgets, releases allocated bitmaps, and restores underlying GUI screen buffer.
 *
 * @param caller_context Caller execution segment context
 * @param p_dialog_buffer Pointer to screen buffer to restore
 * @return void
 */

void adv_close_loadout_dialog_window_near(undefined2 caller_context,char *p_dialog_buffer)

{
  char *p_char_cursor_1;
  code *p_char_cursor_2;
  char char_code_3;
  uint word_val_4;
  uint word_val_5;
  int *saved_reg_bp;
  char *p_char_cursor_6;
  undefined2 word_val_7;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  
  if (iRam00034ae4 < 0xc) {
    iRam00034ae4 = iRam00034ae4 + 1;
    p_char_cursor_6 = (char *)(char *)*(undefined4 *)0x77f2;
    word_val_4 = 0xffff;
    do {
      if (word_val_4 == 0) break;
      word_val_4 = word_val_4 - 1;
      p_char_cursor_1 = p_char_cursor_6;
      p_char_cursor_6 = p_char_cursor_6 + 1;
    } while (*p_char_cursor_1 != '\0');
    word_val_7 = (undefined2)((ulong)p_dialog_buffer >> 0x10);
    word_val_5 = 0xffff;
    p_char_cursor_6 = (char *)p_dialog_buffer;
    do {
      if (word_val_5 == 0) break;
      word_val_5 = word_val_5 - 1;
      p_char_cursor_1 = p_char_cursor_6;
      p_char_cursor_6 = p_char_cursor_6 + 1;
    } while (*p_char_cursor_1 != '\0');
    if ((int)((~word_val_4 - 1) + (~word_val_5 - 1)) < 0x7f8) {
      if (~word_val_4 - 1 != 0) {
        saved_reg_cs = 0x18ff;
        func_0x00018ffc();
      }
      func_0x00018ffc(saved_reg_cs,*(undefined2 *)0x77f2,*(undefined2 *)0x77f4,(char *)p_dialog_buffer,word_val_7);
    }
    else {
      p_char_cursor_2 = (code *)swi(0x3f);
      char_code_3 = (*p_char_cursor_2)(0x885e);
      ((char *)((int)saved_reg_bp + (int)p_char_cursor_6))[0x6c4] =
           ((char *)((int)saved_reg_bp + (int)p_char_cursor_6))[0x6c4] + char_code_3;
      p_char_cursor_2 = (code *)swi(0x3f);
      char_code_3 = (*p_char_cursor_2)(saved_reg_bp[3],saved_reg_bp[4]);
      p_char_cursor_6[*saved_reg_bp + 0x6c4] = p_char_cursor_6[*saved_reg_bp + 0x6c4] + char_code_3;
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Check if ADV weapons configuration has unsaved changes (far export) (far at 8000:7bf3)
 *
 * Compares current dialog weapon selections against active mission flightplan to detect modifications.
 *
 * @param void
 * @return uint
 */

/* WARNING: Instruction at (ram,0x00087c15) overlaps instruction at (ram,0x00087c14)
    */

uint adv_check_unsaved_loadout_changes(void)

{
  code *p_char_cursor_1;
  undefined2 word_val_2;
  byte reg_af_in;
  
  func_0x0000f1b2();
  adv_draw_weapon_thumbnail_icon(0xec0);
  p_char_cursor_1 = (code *)swi(0x3f);
  word_val_2 = (*p_char_cursor_1)();
  reg_af_in = 9 < ((byte)word_val_2 & 0xf) | reg_af_in;
  return CONCAT11((char)((uint)word_val_2 >> 8) + reg_af_in,(byte)word_val_2 + reg_af_in * '\x06') & 0xff0f;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Check if ADV weapons configuration has unsaved changes (near implementation) (near at 8000:7bf4)
 *
 * Compares current dialog weapon selections against active mission flightplan to detect modifications.
 *
 * @param void
 * @return uint
 */

/* WARNING: Instruction at (ram,0x00087c15) overlaps instruction at (ram,0x00087c14)
    */

uint adv_check_unsaved_loadout_changes_near(void)

{
  code *p_char_cursor_1;
  undefined2 word_val_2;
  byte reg_af_in;
  
  func_0x0000f1b2();
  adv_draw_weapon_thumbnail_icon(0xec0);
  p_char_cursor_1 = (code *)swi(0x3f);
  word_val_2 = (*p_char_cursor_1)();
  reg_af_in = 9 < ((byte)word_val_2 & 0xf) | reg_af_in;
  return CONCAT11((char)((uint)word_val_2 >> 8) + reg_af_in,(byte)word_val_2 + reg_af_in * '\x06') & 0xff0f;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset ADV loadout dialog state to saved flightplan baseline (far export) (far at 8000:7c18)
 *
 * Reverts all uncommitted pylon changes back to original mission flightplan configuration.
 *
 * @param caller_context Caller execution segment context
 * @param p_flightplan_rec Far pointer to mission flightplan record
 * @return void
 */

void adv_revert_dialog_to_baseline(undefined2 caller_context,int *p_flightplan_rec)

{
  int saved_reg_bp;
  int coord_val_1;
  
  coord_val_1 = saved_reg_bp + 1;
  if (*p_flightplan_rec == 5) {
    func_0x0000f1b2();
    VSEG_27_far_3328(0xec0,coord_val_1);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset ADV loadout dialog state to saved flightplan baseline (near implementation) (near at 8000:7c19)
 *
 * Reverts all uncommitted pylon changes back to original mission flightplan configuration.
 *
 * @param caller_context Caller execution segment context
 * @param p_flightplan_rec Far pointer to mission flightplan record
 * @return void
 */

void adv_revert_dialog_to_baseline_near(undefined2 caller_context,int *p_flightplan_rec)

{
  if (*p_flightplan_rec == 5) {
    func_0x0000f1b2();
    VSEG_27_far_3328(0xec0);
  }
  return;
}



// -------------------------------------------------------------

// Failed to decompile function: VSEG_27_far_3328 at 8000:7c38

// Failed to decompile function: VSEG_27_near_3329 at 8000:7c39

// -------------------------------------------------------------

/**
 * @brief Draw weapon thumbnail icon for selected station (far export) (far at 8000:8f02)
 *
 * Blits 16-color planar sprite icon for active weapon (Skyflash, AIM-9L, 2250L tank) into pylon info card.
 *
 * @param void
 * @return void
 */

void adv_draw_weapon_thumbnail_icon(void)

{
  int saved_reg_bp;
  int coord_val_1;
  undefined2 saved_reg_ds;
  undefined4 word_val_2;
  
  coord_val_1 = saved_reg_bp + 1;
  word_val_2 = func_0x00015f34();
  func_0x0001898e(0x15e7,word_val_2,0,0,word_val_2,coord_val_1);
  func_0x000163ba(0x1896,*(int *)0x1850 + 0x4800,*(undefined2 *)0x1852,40000,1,word_val_2);
  func_0x00015e76(0x1625,word_val_2);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw weapon thumbnail icon for selected station (near implementation) (near at 8000:8f03)
 *
 * Blits 16-color planar sprite icon for active weapon (Skyflash, AIM-9L, 2250L tank) into pylon info card.
 *
 * @param void
 * @return void
 */

void adv_draw_weapon_thumbnail_icon_near(void)

{
  undefined2 saved_reg_ds;
  undefined4 word_val_1;
  
  word_val_1 = func_0x00015f34();
  func_0x0001898e(0x15e7,word_val_1,0,0,word_val_1);
  func_0x000163ba(0x1896,*(int *)0x1850 + 0x4800,*(undefined2 *)0x1852,40000,1,word_val_1);
  func_0x00015e76(0x1625,word_val_1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw weapon technical specifications text banner (far export) (far at 8000:8f64)
 *
 * Formats and displays missile name, guidance type, launch weight, and effective range in status box.
 *
 * @param void
 * @return void
 */

void adv_draw_weapon_specs_text(void)

{
  undefined2 word_val_1;
  undefined2 word_val_2;
  code *p_char_cursor_3;
  char char_code_4;
  int coord_val_5;
  int *p_int_val_6;
  int coord_val_7;
  int saved_reg_bp;
  int *p_int_val_8;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  int stack_coord_2;
  
  p_int_val_8 = &stack_coord_2;
  stack_coord_2 = saved_reg_bp + 1;
  while (p_int_val_8[-0x36] < 0x2a) {
    coord_val_5 = p_int_val_8[-0x36] * 2;
    p_int_val_6 = (int *)(coord_val_5 + 0x7c8);
    coord_val_7 = *p_int_val_6;
    p_int_val_8[-1] = 0x34b3;
    if ((coord_val_7 != -1) &&
       ((((coord_val_7 = *(int *)(coord_val_5 + 0x720), coord_val_7 == 0 || (coord_val_7 == 2)) || (coord_val_7 == 4)) ||
        (coord_val_7 == 0xe)))) {
      if (coord_val_7 == 2) {
        *p_int_val_6 = 0;
      }
      p_int_val_8[-0x3d] = *(undefined2 *)(p_int_val_8[-0x36] * 2 + 0x7c8);
      while ((p_int_val_8[-0x3d] < 0x10 &&
             (*(char *)(p_int_val_8[-0x36] * 0x100 + p_int_val_8[-0x3d] * 0x10 + -0x3fb7) < '\0'))) {
        coord_val_7 = p_int_val_8[-0x36] * 0x100 + -0x3fb8 + p_int_val_8[-0x3d] * 0x10;
        if (*(char *)(coord_val_7 + 0xf) != '\0') {
          word_val_1 = *(undefined2 *)(coord_val_7 + 2);
          p_int_val_8[-0x3a] = word_val_1;
          word_val_2 = *(undefined2 *)(coord_val_7 + 4);
          p_int_val_8[-0x39] = word_val_2;
          p_int_val_8[-0x38] = *(undefined2 *)(coord_val_7 + 6);
          p_int_val_8[-0x37] = *(undefined2 *)(coord_val_7 + 8);
          coord_val_7 = func_0x00011fd2(saved_reg_cs,word_val_1,word_val_2,p_int_val_8 + -0x38);
          p_int_val_8[-0x3b] = coord_val_7;
          if (coord_val_7 == -1) {
            p_char_cursor_3 = (code *)swi(0x3f);
            char_code_4 = (*p_char_cursor_3)(0x8977);
            p_int_val_8 = (int *)*p_int_val_8;
            *(char *)((int)p_int_val_8 + 0x2b81) = *(char *)((int)p_int_val_8 + 0x2b81) + char_code_4;
            saved_reg_cs = 0x11c2;
          }
          else {
            saved_reg_cs = 0x11c2;
            coord_val_7 = func_0x00012125(0x11c2,coord_val_7,p_int_val_8[-0x3a],p_int_val_8[-0x39],p_int_val_8 + -0x38);
            p_int_val_8[-0x3c] = coord_val_7;
            if (coord_val_7 == 0) {
              p_char_cursor_3 = (code *)swi(0x3f);
              char_code_4 = (*p_char_cursor_3)(0x8961);
              p_int_val_8 = (int *)*p_int_val_8;
              *(char *)((int)p_int_val_8 + 0x2b81) = *(char *)((int)p_int_val_8 + 0x2b81) + char_code_4;
            }
            else if (*(int *)0xda8 == 0) {
              *(undefined1 *)((int)*(undefined4 *)0x1850 + p_int_val_8[-0x3c] + 0x4800) = 0x2e;
            }
            else {
              *(undefined1 *)((int)*(undefined4 *)0x1850 + coord_val_7 + 0x4800) = 0x44;
            }
          }
        }
        p_int_val_8[-0x3d] = p_int_val_8[-0x3d] + 1;
      }
    }
    p_int_val_8[-0x36] = p_int_val_8[-0x36] + 1;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw weapon technical specifications text banner (near implementation) (near at 8000:8f65)
 *
 * Formats and displays missile name, guidance type, launch weight, and effective range in status box.
 *
 * @param void
 * @return void
 */

void adv_draw_weapon_specs_text_near(void)

{
  undefined2 word_val_1;
  undefined2 word_val_2;
  code *p_char_cursor_3;
  char char_code_4;
  int coord_val_5;
  int *p_int_val_6;
  int coord_val_7;
  undefined2 *p_flags_val_8;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  
  p_flags_val_8 = (undefined2 *)&stack_ptr_fffe;
  while ((int)p_flags_val_8[-0x36] < 0x2a) {
    coord_val_5 = p_flags_val_8[-0x36] * 2;
    p_int_val_6 = (int *)(coord_val_5 + 0x7c8);
    coord_val_7 = *p_int_val_6;
    p_flags_val_8[-1] = 0x34b3;
    if ((coord_val_7 != -1) &&
       ((((coord_val_7 = *(int *)(coord_val_5 + 0x720), coord_val_7 == 0 || (coord_val_7 == 2)) || (coord_val_7 == 4)) ||
        (coord_val_7 == 0xe)))) {
      if (coord_val_7 == 2) {
        *p_int_val_6 = 0;
      }
      p_flags_val_8[-0x3d] = *(undefined2 *)(p_flags_val_8[-0x36] * 2 + 0x7c8);
      while (((int)p_flags_val_8[-0x3d] < 0x10 &&
             (*(char *)(p_flags_val_8[-0x36] * 0x100 + p_flags_val_8[-0x3d] * 0x10 + -0x3fb7) < '\0'))) {
        coord_val_7 = p_flags_val_8[-0x36] * 0x100 + -0x3fb8 + p_flags_val_8[-0x3d] * 0x10;
        if (*(char *)(coord_val_7 + 0xf) != '\0') {
          word_val_1 = *(undefined2 *)(coord_val_7 + 2);
          p_flags_val_8[-0x3a] = word_val_1;
          word_val_2 = *(undefined2 *)(coord_val_7 + 4);
          p_flags_val_8[-0x39] = word_val_2;
          p_flags_val_8[-0x38] = *(undefined2 *)(coord_val_7 + 6);
          p_flags_val_8[-0x37] = *(undefined2 *)(coord_val_7 + 8);
          coord_val_7 = func_0x00011fd2(saved_reg_cs,word_val_1,word_val_2,p_flags_val_8 + -0x38);
          p_flags_val_8[-0x3b] = coord_val_7;
          if (coord_val_7 == -1) {
            p_char_cursor_3 = (code *)swi(0x3f);
            char_code_4 = (*p_char_cursor_3)(0x8977);
            p_flags_val_8 = (undefined2 *)*p_flags_val_8;
            *(char *)((int)p_flags_val_8 + 0x2b81) = *(char *)((int)p_flags_val_8 + 0x2b81) + char_code_4;
            saved_reg_cs = 0x11c2;
          }
          else {
            saved_reg_cs = 0x11c2;
            coord_val_7 = func_0x00012125(0x11c2,coord_val_7,p_flags_val_8[-0x3a],p_flags_val_8[-0x39],p_flags_val_8 + -0x38);
            p_flags_val_8[-0x3c] = coord_val_7;
            if (coord_val_7 == 0) {
              p_char_cursor_3 = (code *)swi(0x3f);
              char_code_4 = (*p_char_cursor_3)(0x8961);
              p_flags_val_8 = (undefined2 *)*p_flags_val_8;
              *(char *)((int)p_flags_val_8 + 0x2b81) = *(char *)((int)p_flags_val_8 + 0x2b81) + char_code_4;
            }
            else if (*(int *)0xda8 == 0) {
              *(undefined1 *)((int)*(undefined4 *)0x1850 + p_flags_val_8[-0x3c] + 0x4800) = 0x2e;
            }
            else {
              *(undefined1 *)((int)*(undefined4 *)0x1850 + coord_val_7 + 0x4800) = 0x44;
            }
          }
        }
        p_flags_val_8[-0x3d] = p_flags_val_8[-0x3d] + 1;
      }
    }
    p_flags_val_8[-0x36] = p_flags_val_8[-0x36] + 1;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle weapon selection listbox navigation and click events (far export) (far at 8000:90e5)
 *
 * Handler for weapon catalog listbox: scroll arrows, category filters, and store selection clicks.
 *
 * @param caller_context Caller execution segment context
 * @param p_listbox_data Far pointer to listbox item data
 * @param listbox_index Selected list item index
 * @param event_type Mouse or keyboard event type
 * @return uint
 */

/* WARNING: Instruction at (ram,0x000850a2) overlaps instruction at (ram,0x000850a1)
    */

uint adv_handle_weapon_listbox_events(undefined2 caller_context,undefined4 p_listbox_data,undefined2 listbox_index,undefined2 event_type,
                     undefined2 arg_param_5,undefined2 arg_param_6,undefined2 arg_param_7)

{
  char *p_char_cursor_1;
  byte *p_byte_val_2;
  int coord_val_3;
  uint word_val_4;
  code *p_char_cursor_5;
  bool is_valid_6;
  char char_code_7;
  undefined2 word_val_8;
  uint word_val_9;
  undefined2 word_val_10;
  undefined2 word_val_11;
  undefined2 reg_dx_ret;
  int coord_val_12;
  undefined2 word_val_13;
  byte *p_byte_val_14;
  int *p_int_val_15;
  char *p_char_cursor_16;
  int *p_int_val_17;
  int saved_reg_bp;
  byte *saved_reg_si;
  char *saved_reg_di;
  undefined2 word_val_18;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  undefined1 word_val_19;
  undefined1 word_val_20;
  undefined4 word_val_21;
  undefined4 word_val_22;
  undefined2 stack_word_ac;
  undefined2 stack_word_aa;
  undefined2 stack_word_a8;
  undefined2 stack_word_a6;
  undefined2 stack_word_a4;
  undefined2 stack_word_a2;
  undefined2 stack_word_a0;
  int stack_coord_9e;
  undefined2 stack_word_9c;
  undefined2 stack_word_9a;
  int stack_coord_82;
  int stack_coord_74;
  undefined2 stack_word_4e;
  undefined2 stack_word_46;
  undefined2 stack_word_42;
  undefined2 stack_word_36;
  undefined2 stack_word_34;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  uint stack_arg_0000fffa;
  
  p_int_val_17 = (int *)&stack_ptr_fffe;
  if (iRam00033ed2 != 0) {
    return 0x24bd;
  }
  for (stack_coord_74 = 0; stack_coord_74 < *(int *)(*(int *)0xbc06 * 2 + -0x262e); stack_coord_74 = stack_coord_74 + 1)
  {
    word_val_9 = stack_coord_74 * 0x7c;
    p_int_val_15 = (int *)(iRam000408f2 * 0x7c0 + -0x4218 + word_val_9);
    if ((*p_int_val_15 == 3) && (word_val_4 = p_int_val_15[0x13], word_val_4 < 0xb)) {
      p_char_cursor_16 = (char *)(word_val_4 * 2);
      switch(word_val_4) {
      case 0:
        (p_char_cursor_16 + (int)saved_reg_si)[0x4d5d] = (p_char_cursor_16 + (int)saved_reg_si)[0x4d5d] + -0x4d;
        return word_val_9;
      case 1:
        return stack_arg_0000fffa;
      case 2:
        func_0x0000f7e2();
        word_val_9 = func_0x0000f7e2();
        return word_val_9;
      case 3:
        p_char_cursor_16[(int)saved_reg_si] = p_char_cursor_16[(int)saved_reg_si] | (byte)word_val_9;
        *(uint *)(p_char_cursor_16 + (int)saved_reg_si) = *(uint *)(p_char_cursor_16 + (int)saved_reg_si) | word_val_9;
        word_val_9 = (uint)(byte)((byte)word_val_9 | p_char_cursor_16[(int)saved_reg_si]) |
                *(uint *)(p_char_cursor_16 + (int)saved_reg_si);
        *p_char_cursor_16 = *p_char_cursor_16 + -0x40;
      case 6:
        (&stack_ptr_fffe)[(int)saved_reg_di] = (&stack_ptr_fffe)[(int)saved_reg_di] + -0x40;
        *saved_reg_si = *saved_reg_si - 0x40;
        *saved_reg_di = *saved_reg_di + -0x40;
        *(char *)0xf00 = *(char *)0xf00 + -0x40;
        p_char_cursor_16[(int)saved_reg_si] = p_char_cursor_16[(int)saved_reg_si] + -0x4d;
        p_char_cursor_16[(int)saved_reg_di] = p_char_cursor_16[(int)saved_reg_di] + -0x4d;
        (&stack_ptr_fffe)[(int)saved_reg_si] = (&stack_ptr_fffe)[(int)saved_reg_si] + -0x4d;
        (&stack_ptr_fffe)[(int)saved_reg_di] = (&stack_ptr_fffe)[(int)saved_reg_di] + -0x4d;
        *saved_reg_si = *saved_reg_si + 0xb3;
        *saved_reg_di = *saved_reg_di + -0x4d;
        *(char *)0x1700 = *(char *)0x1700 + -0x4d;
        p_char_cursor_16[(int)saved_reg_si] = p_char_cursor_16[(int)saved_reg_si] + (char)p_char_cursor_16;
        p_char_cursor_16[(int)saved_reg_di] = p_char_cursor_16[(int)saved_reg_di] + (char)p_char_cursor_16;
        char_code_7 = (char)((word_val_4 & 0x7fff) >> 7);
        saved_reg_si[4] = saved_reg_si[4] + char_code_7 + -0x72;
        p_byte_val_2 = saved_reg_si;
        *p_byte_val_2 = *p_byte_val_2 << 1 | *p_byte_val_2 >> 7;
        *(undefined1 **)saved_reg_di = &stack_ptr_ff76;
        *(byte *)0x659 = *(byte *)0x659 ^ (char)word_val_9 + char_code_7 + 0x2bU;
        *(char *)0x6ab = *(char *)0x6ab + -0x2c;
        stack_word_9a = 0x14;
        stack_word_9c = 0;
        stack_coord_9e = 9;
        stack_word_a0 = 0x1d;
        stack_word_a2 = uRam00034afc;
        stack_word_a4 = uRam00034afa;
        stack_word_a6 = 0x8000;
        stack_word_a8 = 0x518d;
        func_0x0000f7e2();
        stack_word_9a = 0x14;
        stack_word_9c = 1;
        stack_coord_9e = 9;
        stack_word_a0 = 0x1d;
        stack_word_a2 = uRam00034b00;
        stack_word_a4 = uRam00034afe;
        stack_word_a6 = 0xf40;
        stack_word_a8 = 0x51c1;
        func_0x0000f7e2();
        adv_serialize_loadout_state();
        adv_deserialize_loadout_state();
        stack_word_9a = 0x8263;
        stack_word_9c = 0xf40;
        stack_coord_9e = 0x51dd;
        stack_word_9a = func_0x00015f34();
        stack_word_9c = 0x15e7;
        stack_coord_9e = 0x51f1;
        func_0x0001898e();
        stack_word_9a = 40000;
        stack_word_9c = *(undefined2 *)0x1852;
        stack_coord_9e = *(int *)0x1850 + 0x4800;
        stack_word_a0 = 0x1896;
        stack_word_a2 = 0x5213;
        func_0x000163ba();
        stack_word_9a = 0x5221;
        func_0x00015e76();
        p_char_cursor_5 = (code *)swi(0x3f);
        (*p_char_cursor_5)();
        uRam000342d8 = 0;
        uRam000342b2 = 0;
        uRam000342b0 = 0;
        uRam000342ca = 0;
        uRam000342c8 = 0;
        uRam00034aee = 0;
        uRam000342d6 = 0;
        uRam000342cc = 0;
        uRam000342ce = 0xffff;
        uRam000342d0 = 0xffff;
        uRam000342d2 = 0xffff;
        adv_finalize_and_release_aircraft();
        iRam000342bc = 0;
        iRam000342be = 0;
        uRam000342b8 = 0;
        iRam000342ba = 0;
        uRam000342b4 = 0;
        iRam000342b6 = 0;
        uRam000342c0 = 0;
        uRam000342c2 = 0;
        uRam000342c4 = 0;
        uRam000342c6 = 0;
        uRam00034ade = 0;
        uRam00034ae2 = 0;
        uRam00034ae6 = 0;
        iRam00034ae8 = 0;
        uRam00034ae4 = 0;
        if (*(int *)0x77f4 != 0 || *(int *)0x77f2 != 0) {
          func_0x0000e482();
        }
        word_val_22 = func_0x0000e328();
        *(undefined2 *)0x77f4 = (int)((ulong)word_val_22 >> 0x10);
        *(undefined2 *)0x77f2 = (int)word_val_22;
        func_0x00018942();
        stack_word_9a = uRam00034b24;
        stack_word_9c = uRam00034b22;
        stack_coord_9e = 0x1894;
        stack_word_a0 = 0x539a;
        func_0x0000f7e2();
        stack_word_9a = uRam00034b0c;
        stack_word_9c = uRam00034b0a;
        stack_coord_9e = 0xf40;
        stack_word_a0 = 0x53ca;
        func_0x0000f7e2();
        stack_word_9a = uRam00034b10;
        stack_word_9c = uRam00034b0e;
        stack_coord_9e = 0xf40;
        stack_word_a0 = 0x53fa;
        func_0x0000f7e2();
        stack_word_9a = uRam00034b14;
        stack_word_9c = uRam00034b12;
        stack_coord_9e = 0xf40;
        stack_word_a0 = 0x542a;
        func_0x0000f7e2();
        stack_word_9a = uRam00034b1c;
        stack_word_9c = uRam00034b1a;
        stack_coord_9e = 0xf40;
        stack_word_a0 = 0x545a;
        func_0x0000f7e2();
        stack_word_9a = uRam00034b18;
        stack_word_9c = uRam00034b16;
        stack_coord_9e = 0xf40;
        stack_word_a0 = 0x548a;
        func_0x0000f7e2();
        stack_word_9a = uRam00034b20;
        stack_word_9c = uRam00034b1e;
        stack_coord_9e = 0xf40;
        stack_word_a0 = 0x54b8;
        func_0x0000f7e2();
        uRam00034af0 = 0;
        uRam00034aee = 0;
        uRam00034af2 = 0;
        uRam00034af4 = 0;
        uRam00034aea = 0;
        return 0;
      case 4:
        stack_word_9a = 0x16b8;
        func_0x0000f7e2();
        stack_word_9a = 0x16de;
        word_val_9 = func_0x0000f7e2();
        return word_val_9;
      case 5:
        func_0x0000f7e2();
        func_0x0000f7e2();
        if (iRam0002122e == 0) {
          stack_word_9a = uRam00034252;
          stack_word_9c = uRam00034250;
          stack_coord_9e = 0xf40;
          stack_word_a0 = 0x18e7;
          func_0x0000f7e2();
        }
        else if (iRam0002122e == 1) {
          stack_word_9a = uRam00034252;
          stack_word_9c = uRam00034250;
          stack_coord_9e = 0xf40;
          stack_word_a0 = 0x1920;
          func_0x0000f7e2();
        }
        else if (iRam0002122e == 2) {
          stack_word_9a = uRam00034252;
          stack_word_9c = uRam00034250;
          stack_coord_9e = 0xf40;
          stack_word_a0 = 0x1959;
          func_0x0000f7e2();
        }
        stack_word_9a = uRam00034256;
        stack_word_9c = uRam00034254;
        stack_coord_9e = 0xf40;
        stack_word_a0 = 0x1990;
        func_0x0000f7e2();
        func_0x0000f7e2();
        func_0x0000f7e2();
        uRam0002124a = 0;
        uRam00021244 = 1;
        return 0x2122;
      case 7:
        *(undefined2 *)0xa = 0;
        word_val_18 = (undefined2)((ulong)p_listbox_data >> 0x10);
        if (*(int *)((int)p_listbox_data + 0x10) == iRam000341c2 &&
            *(int *)((int)p_listbox_data + 0xe) == iRam000341c0) {
          uRam0002122a = 1;
        }
        word_val_9 = modem_carrier_0555();
        return word_val_9;
      case 8:
        while( true ) {
          func_0x00019ada();
          stack_word_9a = stack_word_18;
          stack_word_9c = stack_word_16;
          stack_coord_9e = 0x191d;
          stack_word_a0 = 0x482b;
          func_0x0001b078();
          stack_coord_9e = 0x1afc;
          stack_word_a0 = 0x4843;
          stack_word_9c = reg_dx_ret;
          word_val_22 = func_0x00019ada();
          stack_word_a4 = (undefined2)((ulong)word_val_22 >> 0x10);
          stack_coord_9e = (int)word_val_22;
          stack_word_a6 = 0x191d;
          stack_word_a8 = 0x4852;
          func_0x00019e2a();
          stack_word_a6 = 0x191d;
          stack_word_a8 = 0x4857;
          ui_controls_25df();
          stack_word_a6 = 0x191d;
          stack_word_a8 = 0x485c;
          func_0x00019760();
          stack_word_a6 = 0x191d;
          stack_word_a8 = 0x4861;
          word_val_8 = map_view_0077();
          stack_word_a8 = stack_word_4e;
          stack_word_aa = stack_word_42;
          stack_word_ac = stack_word_46;
          stack_word_a6 = word_val_8;
          func_0x00014b08(0x191d);
          word_val_19 = (undefined1 *)0xfff7 < &stack_word_ac;
          word_val_20 = &stack_ptr_0000 == (undefined1 *)0xa4;
          stack_word_46 = stack_word_4e;
          stack_word_a6 = 0x14b0;
          stack_word_a8 = 0x48a4;
          func_0x0001a311();
          stack_word_a6 = 0x191d;
          stack_word_a8 = 0x4743;
          stack_word_18 = stack_word_34;
          word_val_18 = stack_word_36;
          func_0x0001a282();
          if ((bool)word_val_19 || (bool)word_val_20) break;
          stack_word_a6 = 0x191d;
          stack_word_a8 = 0x474d;
          word_val_22 = ui_controls_2b91();
          stack_word_16 = (undefined2)((ulong)word_val_22 >> 0x10);
          word_val_10 = stack_word_18;
          word_val_13 = word_val_18;
          stack_word_ac = stack_word_16;
          stack_word_a6 = (int)word_val_22;
          word_val_21 = func_0x0001b078(0x191d);
          stack_word_ac = (undefined2)((ulong)word_val_21 >> 0x10);
          stack_word_a6 = (undefined2)word_val_21;
          func_0x00019e2a(0x1afc);
          word_val_21 = func_0x00019ada(0x191d);
          func_0x00019e2a(0x191d,(int)((ulong)word_val_21 >> 0x10),word_val_10,word_val_13,(int)word_val_21);
          word_val_21 = func_0x00019760(0x191d);
          word_val_11 = stack_word_18;
          word_val_22 = func_0x0001b001(0x191d,stack_word_16,stack_word_18,word_val_18,(int)word_val_22,
                                   (int)((ulong)word_val_21 >> 0x10),word_val_10,word_val_13,(int)word_val_21);
          func_0x00019e2a(0x1afc,(int)((ulong)word_val_22 >> 0x10),word_val_11,word_val_18,(int)word_val_22);
          func_0x00019ada(0x191d);
          ui_controls_25bb(0x191d);
          stack_word_4e = map_view_0077(0x191d);
          func_0x0001b001();
          stack_word_42 = word_val_8;
        }
        stack_word_a6 = arg_param_7;
        stack_word_a8 = arg_param_5;
        stack_word_ac = stack_word_4e;
        stack_word_aa = word_val_8;
        word_val_9 = func_0x00014b08(0x191d);
        return word_val_9;
      case 9:
        return stack_arg_0000fffa;
      }
      do {
        func_0x0000f7e2();
        do {
          do {
            coord_val_3 = stack_coord_82 + 1;
            if (0x3f < coord_val_3) {
              if (iRam000302b8 == 0) {
                p_char_cursor_5 = (code *)swi(0x3f);
                char_code_7 = (*p_char_cursor_5)();
                p_char_cursor_1 = (char *)(saved_reg_bp + 1 + (int)saved_reg_di) + 0x6c4;
                *p_char_cursor_1 = *p_char_cursor_1 + char_code_7;
                p_int_val_17 = (int *)(saved_reg_bp + 1);
              }
              else if (iRam000342be != 0 || iRam000342bc != 0) {
                ui_controls_0f78();
                ui_controls_101a();
                flightplan_2afe();
                func_0x0000f7e2();
                p_int_val_17 = (int *)&stack_ptr_fffe;
              }
              coord_val_3 = iRam000342b6;
              coord_val_12 = (int)uRam000302ba >> 0xf;
              if ((coord_val_12 <= iRam000342b6) &&
                 ((coord_val_12 < iRam000342b6 || (uRam000302ba < uRam000342b4)))) {
                uRam000342b4 = uRam000302ba;
                iRam000342b6 = coord_val_12;
              }
              if (uRam000302ba == 0) {
                p_char_cursor_5 = (code *)swi(0x3f);
                char_code_7 = (*p_char_cursor_5)();
                p_int_val_17 = (int *)*p_int_val_17;
                p_char_cursor_1 = (char *)((int)p_int_val_17 + coord_val_3 + 0x6c4);
                *p_char_cursor_1 = *p_char_cursor_1 + char_code_7;
              }
              else if (iRam000342b6 != 0 || uRam000342b4 != 0) {
                ui_controls_0f78();
                ui_controls_101a();
                flightplan_2afe();
                func_0x0000f7e2();
              }
              coord_val_3 = iRam000342ba;
              coord_val_12 = (int)uRam000302bc >> 0xf;
              if ((coord_val_12 <= iRam000342ba) &&
                 ((coord_val_12 < iRam000342ba || (uRam000302bc < uRam000342b8)))) {
                uRam000342b8 = uRam000302bc;
                iRam000342ba = coord_val_12;
              }
              if (uRam000302bc == 0) {
                p_char_cursor_5 = (code *)swi(0x3f);
                word_val_9 = (*p_char_cursor_5)();
                p_char_cursor_1 = (char *)(*p_int_val_17 + coord_val_3 + 0x6c4);
                *p_char_cursor_1 = *p_char_cursor_1 + (char)word_val_9;
              }
              else if (iRam000342ba == 0 && uRam000342b8 == 0) {
                word_val_9 = 0;
              }
              else {
                ui_controls_0f78();
                ui_controls_101a();
                flightplan_2afe();
                word_val_9 = func_0x0000f7e2();
              }
              return word_val_9;
            }
            p_byte_val_14 = (byte *)(stack_coord_82 + 0x927);
            stack_coord_82 = coord_val_3;
          } while ((int)(*(int *)(coord_val_3 * 2 + -0x4f6) - (uint)*p_byte_val_14) < 1);
          if (*(int *)0xda8 == 0) {
            flightplan_2afe();
          }
          else {
            flightplan_2afe();
          }
        } while (0xd < iRam00034ae8);
        iRam00034ae8 = iRam00034ae8 + 1;
      } while( true );
    }
  }
  if (cRam00029724 != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if (cRam0003549e != '\0') {
        is_valid_6 = true;
      }
    }
    else if (cRam000354a7 != '\0') {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam00029726 != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if ((((cRam00035499 != '\0') || (cRam000354a7 != '\0')) || (cRam0003549a != '\0')) ||
         (cRam000354a8 != '\0')) {
        is_valid_6 = true;
      }
    }
    else if (((cRam000354a1 != '\0') || (cRam000354a9 != '\0')) ||
            ((cRam000354a8 != '\0' || (cRam000354aa != '\0')))) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam00029728 != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if (((cRam000354b1 != '\0') || (cRam0003549d != '\0')) || (cRam000354a6 != '\0')) {
        is_valid_6 = true;
      }
    }
    else if (((cRam000354b3 != '\0') || (cRam000354b1 != '\0')) || (cRam000354a4 != '\0')) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam0002972a != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if ((cRam000354a0 != '\0') || (cRam0003549b != '\0')) {
        is_valid_6 = true;
      }
    }
    else if ((cRam000354ac != '\0') || (cRam000354a0 != '\0')) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam0002972c != '\0') {
    is_valid_6 = false;
    for (stack_coord_74 = 0; stack_coord_74 < 0x40; stack_coord_74 = stack_coord_74 + 1) {
      if (*(char *)(stack_coord_74 + 0x966) != '\0') {
        is_valid_6 = true;
        break;
      }
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam0002972e != '\0') {
    is_valid_6 = false;
    for (stack_coord_74 = 0; stack_coord_74 < 0x40; stack_coord_74 = stack_coord_74 + 1) {
      if (*(char *)(stack_coord_74 + 0x966) != '\0') {
        is_valid_6 = true;
        break;
      }
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
  }
  if (cRam00029730 != '\0') {
    is_valid_6 = false;
    if ((*(int *)0xda8 == 0) && (cRam0003549c != '\0')) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam00029732 != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if (cRam000354a5 != '\0') {
        is_valid_6 = true;
      }
    }
    else if (cRam000354a2 != '\0') {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam00029734 != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if ((cRam000354ae != '\0') || (cRam000354a9 != '\0')) {
        is_valid_6 = true;
      }
    }
    else if ((cRam000354ab != '\0') || (cRam000354b0 != '\0')) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam00029736 != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if ((((cRam000354ae != '\0') || (cRam000354a9 != '\0')) || (cRam000354a2 != '\0')) ||
         (cRam000354aa != '\0')) {
        is_valid_6 = true;
      }
    }
    else if (((cRam000354ab != '\0') || (cRam000354b0 != '\0')) ||
            ((cRam000354b2 != '\0' || (cRam00035499 != '\0')))) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam00029738 != '\0') {
    is_valid_6 = false;
    if ((*(int *)0xda8 == 0) && (cRam000354ad != '\0')) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam0002973a != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if (cRam000354b5 != '\0') {
        is_valid_6 = true;
      }
    }
    else if (cRam000354a3 != '\0') {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam0002973c != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if ((cRam000354b4 != '\0') || (cRam0003549c != '\0')) {
        is_valid_6 = true;
      }
    }
    else if ((cRam000354b5 != '\0') || (cRam000354b4 != '\0')) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  word_val_9 = 0x24bd;
  if (cRam0002973e != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if ((((((cRam000354b4 != '\0') || (cRam0003549c != '\0')) || (cRam000354b5 != '\0')) ||
           ((cRam000354a0 != '\0' || (cRam0003549b != '\0')))) || (cRam000354b1 != '\0')) ||
         ((cRam0003549d != '\0' || (cRam000354a6 != '\0')))) {
        is_valid_6 = true;
      }
    }
    else if ((((cRam000354b5 != '\0') || (cRam000354b4 != '\0')) || (cRam000354a3 != '\0')) ||
            (((cRam000354ac != '\0' || (cRam000354a0 != '\0')) ||
             ((cRam000354b1 != '\0' || ((cRam000354b3 != '\0' || (cRam000354a4 != '\0')))))))) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      word_val_9 = adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      word_val_9 = 0x24bd;
      uRam00034aea = 1;
    }
  }
  return word_val_9;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle weapon selection listbox navigation and click events (near implementation) (near at 8000:90e6)
 *
 * Handler for weapon catalog listbox: scroll arrows, category filters, and store selection clicks.
 *
 * @param caller_context Caller execution segment context
 * @param p_listbox_data Far pointer to listbox item data
 * @param listbox_index Selected list item index
 * @param event_type Mouse or keyboard event type
 * @return uint
 */

/* WARNING: Instruction at (ram,0x000850a2) overlaps instruction at (ram,0x000850a1)
    */

uint adv_handle_weapon_listbox_events_near(undefined2 caller_context,undefined4 p_listbox_data,undefined2 listbox_index,undefined2 event_type,
                      undefined2 arg_param_5,undefined2 arg_param_6,undefined2 arg_param_7)

{
  char *p_char_cursor_1;
  byte *p_byte_val_2;
  int coord_val_3;
  uint word_val_4;
  code *p_char_cursor_5;
  bool is_valid_6;
  char char_code_7;
  undefined2 word_val_8;
  uint word_val_9;
  undefined2 word_val_10;
  undefined2 word_val_11;
  undefined2 reg_dx_ret;
  int coord_val_12;
  undefined2 word_val_13;
  byte *p_byte_val_14;
  int *p_int_val_15;
  char *p_char_cursor_16;
  int *p_int_val_17;
  int *saved_reg_bp;
  byte *saved_reg_si;
  char *saved_reg_di;
  undefined2 word_val_18;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  undefined1 word_val_19;
  undefined1 word_val_20;
  undefined4 word_val_21;
  undefined4 word_val_22;
  undefined2 stack_word_ac;
  undefined2 stack_word_aa;
  undefined2 stack_word_a8;
  undefined2 stack_word_a6;
  undefined2 stack_word_a4;
  undefined2 stack_word_a2;
  undefined2 stack_word_a0;
  int stack_coord_9e;
  undefined2 stack_word_9c;
  undefined2 stack_word_9a;
  int stack_coord_82;
  int stack_coord_74;
  undefined2 stack_word_4e;
  undefined2 stack_word_46;
  undefined2 stack_word_42;
  undefined2 stack_word_36;
  undefined2 stack_word_34;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  uint stack_arg_0000fffa;
  
  p_int_val_17 = (int *)&stack_ptr_fffe;
  if (iRam00033ed2 != 0) {
    return 0x24bd;
  }
  for (stack_coord_74 = 0; stack_coord_74 < *(int *)(*(int *)0xbc06 * 2 + -0x262e); stack_coord_74 = stack_coord_74 + 1)
  {
    word_val_9 = stack_coord_74 * 0x7c;
    p_int_val_15 = (int *)(iRam000408f2 * 0x7c0 + -0x4218 + word_val_9);
    if ((*p_int_val_15 == 3) && (word_val_4 = p_int_val_15[0x13], word_val_4 < 0xb)) {
      p_char_cursor_16 = (char *)(word_val_4 * 2);
      switch(word_val_4) {
      case 0:
        (p_char_cursor_16 + (int)saved_reg_si)[0x4d5d] = (p_char_cursor_16 + (int)saved_reg_si)[0x4d5d] + -0x4d;
        return word_val_9;
      case 1:
        return stack_arg_0000fffa;
      case 2:
        func_0x0000f7e2();
        word_val_9 = func_0x0000f7e2();
        return word_val_9;
      case 3:
        p_char_cursor_16[(int)saved_reg_si] = p_char_cursor_16[(int)saved_reg_si] | (byte)word_val_9;
        *(uint *)(p_char_cursor_16 + (int)saved_reg_si) = *(uint *)(p_char_cursor_16 + (int)saved_reg_si) | word_val_9;
        word_val_9 = (uint)(byte)((byte)word_val_9 | p_char_cursor_16[(int)saved_reg_si]) |
                *(uint *)(p_char_cursor_16 + (int)saved_reg_si);
        *p_char_cursor_16 = *p_char_cursor_16 + -0x40;
      case 6:
        (&stack_ptr_fffe)[(int)saved_reg_di] = (&stack_ptr_fffe)[(int)saved_reg_di] + -0x40;
        *saved_reg_si = *saved_reg_si - 0x40;
        *saved_reg_di = *saved_reg_di + -0x40;
        *(char *)0xf00 = *(char *)0xf00 + -0x40;
        p_char_cursor_16[(int)saved_reg_si] = p_char_cursor_16[(int)saved_reg_si] + -0x4d;
        p_char_cursor_16[(int)saved_reg_di] = p_char_cursor_16[(int)saved_reg_di] + -0x4d;
        (&stack_ptr_fffe)[(int)saved_reg_si] = (&stack_ptr_fffe)[(int)saved_reg_si] + -0x4d;
        (&stack_ptr_fffe)[(int)saved_reg_di] = (&stack_ptr_fffe)[(int)saved_reg_di] + -0x4d;
        *saved_reg_si = *saved_reg_si + 0xb3;
        *saved_reg_di = *saved_reg_di + -0x4d;
        *(char *)0x1700 = *(char *)0x1700 + -0x4d;
        p_char_cursor_16[(int)saved_reg_si] = p_char_cursor_16[(int)saved_reg_si] + (char)p_char_cursor_16;
        p_char_cursor_16[(int)saved_reg_di] = p_char_cursor_16[(int)saved_reg_di] + (char)p_char_cursor_16;
        char_code_7 = (char)((word_val_4 & 0x7fff) >> 7);
        saved_reg_si[4] = saved_reg_si[4] + char_code_7 + -0x72;
        p_byte_val_2 = saved_reg_si;
        *p_byte_val_2 = *p_byte_val_2 << 1 | *p_byte_val_2 >> 7;
        *(undefined1 **)saved_reg_di = &stack_ptr_ff76;
        *(byte *)0x659 = *(byte *)0x659 ^ (char)word_val_9 + char_code_7 + 0x2bU;
        *(char *)0x6ab = *(char *)0x6ab + -0x2c;
        stack_word_9a = 0x14;
        stack_word_9c = 0;
        stack_coord_9e = 9;
        stack_word_a0 = 0x1d;
        stack_word_a2 = uRam00034afc;
        stack_word_a4 = uRam00034afa;
        stack_word_a6 = 0x8000;
        stack_word_a8 = 0x518d;
        func_0x0000f7e2();
        stack_word_9a = 0x14;
        stack_word_9c = 1;
        stack_coord_9e = 9;
        stack_word_a0 = 0x1d;
        stack_word_a2 = uRam00034b00;
        stack_word_a4 = uRam00034afe;
        stack_word_a6 = 0xf40;
        stack_word_a8 = 0x51c1;
        func_0x0000f7e2();
        adv_serialize_loadout_state();
        adv_deserialize_loadout_state();
        stack_word_9a = 0x8263;
        stack_word_9c = 0xf40;
        stack_coord_9e = 0x51dd;
        stack_word_9a = func_0x00015f34();
        stack_word_9c = 0x15e7;
        stack_coord_9e = 0x51f1;
        func_0x0001898e();
        stack_word_9a = 40000;
        stack_word_9c = *(undefined2 *)0x1852;
        stack_coord_9e = *(int *)0x1850 + 0x4800;
        stack_word_a0 = 0x1896;
        stack_word_a2 = 0x5213;
        func_0x000163ba();
        stack_word_9a = 0x5221;
        func_0x00015e76();
        p_char_cursor_5 = (code *)swi(0x3f);
        (*p_char_cursor_5)();
        uRam000342d8 = 0;
        uRam000342b2 = 0;
        uRam000342b0 = 0;
        uRam000342ca = 0;
        uRam000342c8 = 0;
        uRam00034aee = 0;
        uRam000342d6 = 0;
        uRam000342cc = 0;
        uRam000342ce = 0xffff;
        uRam000342d0 = 0xffff;
        uRam000342d2 = 0xffff;
        adv_finalize_and_release_aircraft();
        iRam000342bc = 0;
        iRam000342be = 0;
        uRam000342b8 = 0;
        iRam000342ba = 0;
        uRam000342b4 = 0;
        iRam000342b6 = 0;
        uRam000342c0 = 0;
        uRam000342c2 = 0;
        uRam000342c4 = 0;
        uRam000342c6 = 0;
        uRam00034ade = 0;
        uRam00034ae2 = 0;
        uRam00034ae6 = 0;
        iRam00034ae8 = 0;
        uRam00034ae4 = 0;
        if (*(int *)0x77f4 != 0 || *(int *)0x77f2 != 0) {
          func_0x0000e482();
        }
        word_val_22 = func_0x0000e328();
        *(undefined2 *)0x77f4 = (int)((ulong)word_val_22 >> 0x10);
        *(undefined2 *)0x77f2 = (int)word_val_22;
        func_0x00018942();
        stack_word_9a = uRam00034b24;
        stack_word_9c = uRam00034b22;
        stack_coord_9e = 0x1894;
        stack_word_a0 = 0x539a;
        func_0x0000f7e2();
        stack_word_9a = uRam00034b0c;
        stack_word_9c = uRam00034b0a;
        stack_coord_9e = 0xf40;
        stack_word_a0 = 0x53ca;
        func_0x0000f7e2();
        stack_word_9a = uRam00034b10;
        stack_word_9c = uRam00034b0e;
        stack_coord_9e = 0xf40;
        stack_word_a0 = 0x53fa;
        func_0x0000f7e2();
        stack_word_9a = uRam00034b14;
        stack_word_9c = uRam00034b12;
        stack_coord_9e = 0xf40;
        stack_word_a0 = 0x542a;
        func_0x0000f7e2();
        stack_word_9a = uRam00034b1c;
        stack_word_9c = uRam00034b1a;
        stack_coord_9e = 0xf40;
        stack_word_a0 = 0x545a;
        func_0x0000f7e2();
        stack_word_9a = uRam00034b18;
        stack_word_9c = uRam00034b16;
        stack_coord_9e = 0xf40;
        stack_word_a0 = 0x548a;
        func_0x0000f7e2();
        stack_word_9a = uRam00034b20;
        stack_word_9c = uRam00034b1e;
        stack_coord_9e = 0xf40;
        stack_word_a0 = 0x54b8;
        func_0x0000f7e2();
        uRam00034af0 = 0;
        uRam00034aee = 0;
        uRam00034af2 = 0;
        uRam00034af4 = 0;
        uRam00034aea = 0;
        return 0;
      case 4:
        stack_word_9a = 0x16b8;
        func_0x0000f7e2();
        stack_word_9a = 0x16de;
        word_val_9 = func_0x0000f7e2();
        return word_val_9;
      case 5:
        func_0x0000f7e2();
        func_0x0000f7e2();
        if (iRam0002122e == 0) {
          stack_word_9a = uRam00034252;
          stack_word_9c = uRam00034250;
          stack_coord_9e = 0xf40;
          stack_word_a0 = 0x18e7;
          func_0x0000f7e2();
        }
        else if (iRam0002122e == 1) {
          stack_word_9a = uRam00034252;
          stack_word_9c = uRam00034250;
          stack_coord_9e = 0xf40;
          stack_word_a0 = 0x1920;
          func_0x0000f7e2();
        }
        else if (iRam0002122e == 2) {
          stack_word_9a = uRam00034252;
          stack_word_9c = uRam00034250;
          stack_coord_9e = 0xf40;
          stack_word_a0 = 0x1959;
          func_0x0000f7e2();
        }
        stack_word_9a = uRam00034256;
        stack_word_9c = uRam00034254;
        stack_coord_9e = 0xf40;
        stack_word_a0 = 0x1990;
        func_0x0000f7e2();
        func_0x0000f7e2();
        func_0x0000f7e2();
        uRam0002124a = 0;
        uRam00021244 = 1;
        return 0x2122;
      case 7:
        *(undefined2 *)0xa = 0;
        word_val_18 = (undefined2)((ulong)p_listbox_data >> 0x10);
        if (*(int *)((int)p_listbox_data + 0x10) == iRam000341c2 &&
            *(int *)((int)p_listbox_data + 0xe) == iRam000341c0) {
          uRam0002122a = 1;
        }
        word_val_9 = modem_carrier_0555();
        return word_val_9;
      case 8:
        while( true ) {
          func_0x00019ada();
          stack_word_9a = stack_word_18;
          stack_word_9c = stack_word_16;
          stack_coord_9e = 0x191d;
          stack_word_a0 = 0x482b;
          func_0x0001b078();
          stack_coord_9e = 0x1afc;
          stack_word_a0 = 0x4843;
          stack_word_9c = reg_dx_ret;
          word_val_22 = func_0x00019ada();
          stack_word_a4 = (undefined2)((ulong)word_val_22 >> 0x10);
          stack_coord_9e = (int)word_val_22;
          stack_word_a6 = 0x191d;
          stack_word_a8 = 0x4852;
          func_0x00019e2a();
          stack_word_a6 = 0x191d;
          stack_word_a8 = 0x4857;
          ui_controls_25df();
          stack_word_a6 = 0x191d;
          stack_word_a8 = 0x485c;
          func_0x00019760();
          stack_word_a6 = 0x191d;
          stack_word_a8 = 0x4861;
          word_val_8 = map_view_0077();
          stack_word_a8 = stack_word_4e;
          stack_word_aa = stack_word_42;
          stack_word_ac = stack_word_46;
          stack_word_a6 = word_val_8;
          func_0x00014b08(0x191d);
          word_val_19 = (undefined1 *)0xfff7 < &stack_word_ac;
          word_val_20 = &stack_ptr_0000 == (undefined1 *)0xa4;
          stack_word_46 = stack_word_4e;
          stack_word_a6 = 0x14b0;
          stack_word_a8 = 0x48a4;
          func_0x0001a311();
          stack_word_a6 = 0x191d;
          stack_word_a8 = 0x4743;
          stack_word_18 = stack_word_34;
          word_val_18 = stack_word_36;
          func_0x0001a282();
          if ((bool)word_val_19 || (bool)word_val_20) break;
          stack_word_a6 = 0x191d;
          stack_word_a8 = 0x474d;
          word_val_22 = ui_controls_2b91();
          stack_word_16 = (undefined2)((ulong)word_val_22 >> 0x10);
          word_val_10 = stack_word_18;
          word_val_13 = word_val_18;
          stack_word_ac = stack_word_16;
          stack_word_a6 = (int)word_val_22;
          word_val_21 = func_0x0001b078(0x191d);
          stack_word_ac = (undefined2)((ulong)word_val_21 >> 0x10);
          stack_word_a6 = (undefined2)word_val_21;
          func_0x00019e2a(0x1afc);
          word_val_21 = func_0x00019ada(0x191d);
          func_0x00019e2a(0x191d,(int)((ulong)word_val_21 >> 0x10),word_val_10,word_val_13,(int)word_val_21);
          word_val_21 = func_0x00019760(0x191d);
          word_val_11 = stack_word_18;
          word_val_22 = func_0x0001b001(0x191d,stack_word_16,stack_word_18,word_val_18,(int)word_val_22,
                                   (int)((ulong)word_val_21 >> 0x10),word_val_10,word_val_13,(int)word_val_21);
          func_0x00019e2a(0x1afc,(int)((ulong)word_val_22 >> 0x10),word_val_11,word_val_18,(int)word_val_22);
          func_0x00019ada(0x191d);
          ui_controls_25bb(0x191d);
          stack_word_4e = map_view_0077(0x191d);
          func_0x0001b001();
          stack_word_42 = word_val_8;
        }
        stack_word_a6 = arg_param_7;
        stack_word_a8 = arg_param_5;
        stack_word_ac = stack_word_4e;
        stack_word_aa = word_val_8;
        word_val_9 = func_0x00014b08(0x191d);
        return word_val_9;
      case 9:
        return stack_arg_0000fffa;
      }
      do {
        func_0x0000f7e2();
        do {
          do {
            coord_val_3 = stack_coord_82 + 1;
            if (0x3f < coord_val_3) {
              if (iRam000302b8 == 0) {
                p_char_cursor_5 = (code *)swi(0x3f);
                char_code_7 = (*p_char_cursor_5)();
                ((char *)((int)saved_reg_bp + (int)saved_reg_di))[0x6c4] =
                     ((char *)((int)saved_reg_bp + (int)saved_reg_di))[0x6c4] + char_code_7;
                p_int_val_17 = saved_reg_bp;
              }
              else if (iRam000342be != 0 || iRam000342bc != 0) {
                ui_controls_0f78();
                ui_controls_101a();
                flightplan_2afe();
                func_0x0000f7e2();
                p_int_val_17 = (int *)&stack_ptr_fffe;
              }
              coord_val_3 = iRam000342b6;
              coord_val_12 = (int)uRam000302ba >> 0xf;
              if ((coord_val_12 <= iRam000342b6) &&
                 ((coord_val_12 < iRam000342b6 || (uRam000302ba < uRam000342b4)))) {
                uRam000342b4 = uRam000302ba;
                iRam000342b6 = coord_val_12;
              }
              if (uRam000302ba == 0) {
                p_char_cursor_5 = (code *)swi(0x3f);
                char_code_7 = (*p_char_cursor_5)();
                p_int_val_17 = (int *)*p_int_val_17;
                p_char_cursor_1 = (char *)((int)p_int_val_17 + coord_val_3 + 0x6c4);
                *p_char_cursor_1 = *p_char_cursor_1 + char_code_7;
              }
              else if (iRam000342b6 != 0 || uRam000342b4 != 0) {
                ui_controls_0f78();
                ui_controls_101a();
                flightplan_2afe();
                func_0x0000f7e2();
              }
              coord_val_3 = iRam000342ba;
              coord_val_12 = (int)uRam000302bc >> 0xf;
              if ((coord_val_12 <= iRam000342ba) &&
                 ((coord_val_12 < iRam000342ba || (uRam000302bc < uRam000342b8)))) {
                uRam000342b8 = uRam000302bc;
                iRam000342ba = coord_val_12;
              }
              if (uRam000302bc == 0) {
                p_char_cursor_5 = (code *)swi(0x3f);
                word_val_9 = (*p_char_cursor_5)();
                p_char_cursor_1 = (char *)(*p_int_val_17 + coord_val_3 + 0x6c4);
                *p_char_cursor_1 = *p_char_cursor_1 + (char)word_val_9;
              }
              else if (iRam000342ba == 0 && uRam000342b8 == 0) {
                word_val_9 = 0;
              }
              else {
                ui_controls_0f78();
                ui_controls_101a();
                flightplan_2afe();
                word_val_9 = func_0x0000f7e2();
              }
              return word_val_9;
            }
            p_byte_val_14 = (byte *)(stack_coord_82 + 0x927);
            stack_coord_82 = coord_val_3;
          } while ((int)(*(int *)(coord_val_3 * 2 + -0x4f6) - (uint)*p_byte_val_14) < 1);
          if (*(int *)0xda8 == 0) {
            flightplan_2afe();
          }
          else {
            flightplan_2afe();
          }
        } while (0xd < iRam00034ae8);
        iRam00034ae8 = iRam00034ae8 + 1;
      } while( true );
    }
  }
  if (cRam00029724 != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if (cRam0003549e != '\0') {
        is_valid_6 = true;
      }
    }
    else if (cRam000354a7 != '\0') {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam00029726 != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if ((((cRam00035499 != '\0') || (cRam000354a7 != '\0')) || (cRam0003549a != '\0')) ||
         (cRam000354a8 != '\0')) {
        is_valid_6 = true;
      }
    }
    else if (((cRam000354a1 != '\0') || (cRam000354a9 != '\0')) ||
            ((cRam000354a8 != '\0' || (cRam000354aa != '\0')))) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam00029728 != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if (((cRam000354b1 != '\0') || (cRam0003549d != '\0')) || (cRam000354a6 != '\0')) {
        is_valid_6 = true;
      }
    }
    else if (((cRam000354b3 != '\0') || (cRam000354b1 != '\0')) || (cRam000354a4 != '\0')) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam0002972a != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if ((cRam000354a0 != '\0') || (cRam0003549b != '\0')) {
        is_valid_6 = true;
      }
    }
    else if ((cRam000354ac != '\0') || (cRam000354a0 != '\0')) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam0002972c != '\0') {
    is_valid_6 = false;
    for (stack_coord_74 = 0; stack_coord_74 < 0x40; stack_coord_74 = stack_coord_74 + 1) {
      if (*(char *)(stack_coord_74 + 0x966) != '\0') {
        is_valid_6 = true;
        break;
      }
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam0002972e != '\0') {
    is_valid_6 = false;
    for (stack_coord_74 = 0; stack_coord_74 < 0x40; stack_coord_74 = stack_coord_74 + 1) {
      if (*(char *)(stack_coord_74 + 0x966) != '\0') {
        is_valid_6 = true;
        break;
      }
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
  }
  if (cRam00029730 != '\0') {
    is_valid_6 = false;
    if ((*(int *)0xda8 == 0) && (cRam0003549c != '\0')) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam00029732 != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if (cRam000354a5 != '\0') {
        is_valid_6 = true;
      }
    }
    else if (cRam000354a2 != '\0') {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam00029734 != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if ((cRam000354ae != '\0') || (cRam000354a9 != '\0')) {
        is_valid_6 = true;
      }
    }
    else if ((cRam000354ab != '\0') || (cRam000354b0 != '\0')) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam00029736 != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if ((((cRam000354ae != '\0') || (cRam000354a9 != '\0')) || (cRam000354a2 != '\0')) ||
         (cRam000354aa != '\0')) {
        is_valid_6 = true;
      }
    }
    else if (((cRam000354ab != '\0') || (cRam000354b0 != '\0')) ||
            ((cRam000354b2 != '\0' || (cRam00035499 != '\0')))) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam00029738 != '\0') {
    is_valid_6 = false;
    if ((*(int *)0xda8 == 0) && (cRam000354ad != '\0')) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam0002973a != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if (cRam000354b5 != '\0') {
        is_valid_6 = true;
      }
    }
    else if (cRam000354a3 != '\0') {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  if (cRam0002973c != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if ((cRam000354b4 != '\0') || (cRam0003549c != '\0')) {
        is_valid_6 = true;
      }
    }
    else if ((cRam000354b5 != '\0') || (cRam000354b4 != '\0')) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      uRam00034aea = 1;
    }
  }
  word_val_9 = 0x24bd;
  if (cRam0002973e != '\0') {
    is_valid_6 = false;
    if (*(int *)0xda8 == 0) {
      if ((((((cRam000354b4 != '\0') || (cRam0003549c != '\0')) || (cRam000354b5 != '\0')) ||
           ((cRam000354a0 != '\0' || (cRam0003549b != '\0')))) || (cRam000354b1 != '\0')) ||
         ((cRam0003549d != '\0' || (cRam000354a6 != '\0')))) {
        is_valid_6 = true;
      }
    }
    else if ((((cRam000354b5 != '\0') || (cRam000354b4 != '\0')) || (cRam000354a3 != '\0')) ||
            (((cRam000354ac != '\0' || (cRam000354a0 != '\0')) ||
             ((cRam000354b1 != '\0' || ((cRam000354b3 != '\0' || (cRam000354a4 != '\0')))))))) {
      is_valid_6 = true;
    }
    if (is_valid_6) {
      word_val_9 = adv_close_loadout_dialog_window();
    }
    else {
      adv_close_loadout_dialog_window();
      word_val_9 = 0x24bd;
      uRam00034aea = 1;
    }
  }
  return word_val_9;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update aircraft weight and Center of Gravity indicators in dialog (far export) (far at 8000:9b20)
 *
 * Recalculates gross weight and CG based on dialog stores and updates analog gauge bars.
 *
 * @param void
 * @return void
 */

void adv_update_dialog_weight_cg_gauges(void)

{
  char char_code_1;
  char char_code_2;
  int coord_val_3;
  undefined2 word_val_4;
  undefined2 word_val_5;
  undefined1 *reg_dx_ret;
  undefined1 *reg_dx_ret_00;
  undefined1 *reg_dx_ret_01;
  undefined2 word_val_6;
  undefined2 word_val_7;
  int saved_reg_bp;
  undefined2 saved_reg_cs;
  bool is_valid_8;
  undefined1 word_val_9;
  undefined1 word_val_10;
  bool is_valid_11;
  undefined4 word_val_12;
  undefined1 *p_stack_word_8e;
  int stack_coord_70;
  undefined1 stack_word_buf_66 [100];
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  char_code_1 = '\0';
  char_code_2 = '\0';
  for (stack_coord_70 = 0; stack_coord_70 < 0x80; stack_coord_70 = stack_coord_70 + 1) {
    coord_val_3 = stack_coord_70 * 8;
    if (((-1 < *(char *)(coord_val_3 + -0x15b2)) && (*(char *)(coord_val_3 + -0x15b8) == '\x15')) &&
       (*(char *)(coord_val_3 + -0x15b7) == '\f')) {
      ui_controls_2c71();
      p_stack_word_8e = reg_dx_ret;
      func_0x0001b889(0x191d);
      word_val_10 = (undefined1 *)0xfff7 < &p_stack_word_8e;
      word_val_9 = (POPCOUNT((uint)&stack_ptr_ff7a & 0xff) & 1U) == 0;
      func_0x00019d84();
      saved_reg_cs = 0x191d;
      func_0x0001a282();
      if (((bool)word_val_10) && (!(bool)word_val_9)) {
        char_code_1 = '\x15';
        char_code_2 = '\f';
      }
    }
  }
  if ((char_code_1 == '\x15') || (char_code_2 == '\f')) {
    is_valid_8 = false;
    word_val_6 = 0;
    is_valid_11 = true;
    word_val_10 = 1;
    func_0x0001a282();
    if (is_valid_8 || is_valid_11) {
      word_val_4 = 0x4248;
      func_0x0001a282();
      if ((!is_valid_8) || ((bool)word_val_10)) {
        ui_controls_2c71();
        p_stack_word_8e = reg_dx_ret_00;
        word_val_12 = ui_controls_2c71(0x191d);
        func_0x0001c1ab(0x191d,(int)((ulong)word_val_12 >> 0x10),word_val_4,word_val_6,(int)word_val_12);
        word_val_4 = 0;
        word_val_6 = word_val_4;
        p_stack_word_8e = reg_dx_ret_01;
        word_val_12 = func_0x00019ada(0x1afc);
        word_val_5 = 0x5444;
        word_val_7 = 0x21fb;
        ui_controls_2797(0x191d,(int)((ulong)word_val_12 >> 0x10),word_val_4,word_val_6,(int)word_val_12);
        coord_val_3 = map_view_0048(0x191d);
        word_val_12 = ui_controls_2b91(0x191d,coord_val_3 + 6);
        word_val_4 = 0;
        word_val_6 = word_val_4;
        word_val_12 = ui_controls_2797(0x191d,(int)((ulong)word_val_12 >> 0x10),word_val_5,word_val_7,(int)word_val_12);
        ui_controls_25df(0x191d,(int)((ulong)word_val_12 >> 0x10),word_val_4,word_val_6,(int)word_val_12);
        map_view_0048(0x191d);
        flightplan_2afe(0x191d,stack_word_buf_66);
      }
      else {
        p_stack_word_8e = stack_word_buf_66;
        flightplan_2afe(0x191d);
      }
    }
    else {
      p_stack_word_8e = stack_word_buf_66;
      flightplan_2afe(0x191d);
      uRam00034aea = 1;
    }
  }
  else {
    p_stack_word_8e = stack_word_buf_66;
    flightplan_2afe(saved_reg_cs);
    uRam00034aea = 1;
  }
  if (iRam00034ae2 < 0xe) {
    iRam00034ae2 = iRam00034ae2 + 1;
    p_stack_word_8e = stack_word_buf_66;
    func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update aircraft weight and Center of Gravity indicators in dialog (near implementation) (near at 8000:9b21)
 *
 * Recalculates gross weight and CG based on dialog stores and updates analog gauge bars.
 *
 * @param void
 * @return void
 */

void adv_update_dialog_weight_cg_gauges_near(void)

{
  char char_code_1;
  char char_code_2;
  int coord_val_3;
  undefined2 word_val_4;
  undefined2 word_val_5;
  undefined1 *reg_dx_ret;
  undefined1 *reg_dx_ret_00;
  undefined1 *reg_dx_ret_01;
  undefined2 word_val_6;
  undefined2 word_val_7;
  undefined2 saved_reg_cs;
  bool is_valid_8;
  undefined1 word_val_9;
  undefined1 word_val_10;
  bool is_valid_11;
  undefined4 word_val_12;
  undefined1 *p_stack_word_8e;
  int stack_coord_70;
  undefined1 stack_word_buf_66 [100];
  
  char_code_1 = '\0';
  char_code_2 = '\0';
  for (stack_coord_70 = 0; stack_coord_70 < 0x80; stack_coord_70 = stack_coord_70 + 1) {
    coord_val_3 = stack_coord_70 * 8;
    if (((-1 < *(char *)(coord_val_3 + -0x15b2)) && (*(char *)(coord_val_3 + -0x15b8) == '\x15')) &&
       (*(char *)(coord_val_3 + -0x15b7) == '\f')) {
      ui_controls_2c71();
      p_stack_word_8e = reg_dx_ret;
      func_0x0001b889(0x191d);
      word_val_10 = (undefined1 *)0xfff7 < &p_stack_word_8e;
      word_val_9 = (POPCOUNT((uint)&stack_ptr_ff7a & 0xff) & 1U) == 0;
      func_0x00019d84();
      saved_reg_cs = 0x191d;
      func_0x0001a282();
      if (((bool)word_val_10) && (!(bool)word_val_9)) {
        char_code_1 = '\x15';
        char_code_2 = '\f';
      }
    }
  }
  if ((char_code_1 == '\x15') || (char_code_2 == '\f')) {
    is_valid_8 = false;
    word_val_6 = 0;
    is_valid_11 = true;
    word_val_10 = 1;
    func_0x0001a282();
    if (is_valid_8 || is_valid_11) {
      word_val_4 = 0x4248;
      func_0x0001a282();
      if ((!is_valid_8) || ((bool)word_val_10)) {
        ui_controls_2c71();
        p_stack_word_8e = reg_dx_ret_00;
        word_val_12 = ui_controls_2c71(0x191d);
        func_0x0001c1ab(0x191d,(int)((ulong)word_val_12 >> 0x10),word_val_4,word_val_6,(int)word_val_12);
        word_val_4 = 0;
        word_val_6 = word_val_4;
        p_stack_word_8e = reg_dx_ret_01;
        word_val_12 = func_0x00019ada(0x1afc);
        word_val_5 = 0x5444;
        word_val_7 = 0x21fb;
        ui_controls_2797(0x191d,(int)((ulong)word_val_12 >> 0x10),word_val_4,word_val_6,(int)word_val_12);
        coord_val_3 = map_view_0048(0x191d);
        word_val_12 = ui_controls_2b91(0x191d,coord_val_3 + 6);
        word_val_4 = 0;
        word_val_6 = word_val_4;
        word_val_12 = ui_controls_2797(0x191d,(int)((ulong)word_val_12 >> 0x10),word_val_5,word_val_7,(int)word_val_12);
        ui_controls_25df(0x191d,(int)((ulong)word_val_12 >> 0x10),word_val_4,word_val_6,(int)word_val_12);
        map_view_0048(0x191d);
        flightplan_2afe(0x191d,stack_word_buf_66);
      }
      else {
        p_stack_word_8e = stack_word_buf_66;
        flightplan_2afe(0x191d);
      }
    }
    else {
      p_stack_word_8e = stack_word_buf_66;
      flightplan_2afe(0x191d);
      uRam00034aea = 1;
    }
  }
  else {
    p_stack_word_8e = stack_word_buf_66;
    flightplan_2afe(saved_reg_cs);
    uRam00034aea = 1;
  }
  if (iRam00034ae2 < 0xe) {
    iRam00034ae2 = iRam00034ae2 + 1;
    p_stack_word_8e = stack_word_buf_66;
    func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20);
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate asymmetric missile loadouts between port and starboard (far export) (far at 8000:9d90)
 *
 * Verifies that wing rail missile counts are balanced to prevent excessive roll trim bias.
 *
 * @param caller_context Caller execution segment context
 * @param p_asymmetry_report Far pointer to asymmetry evaluation structure
 * @return void
 */

void adv_validate_symmetric_carriage(undefined2 caller_context,int *p_asymmetry_report)

{
  int *p_int_val_1;
  code *p_char_cursor_2;
  int reg_cx_in;
  int *p_int_val_3;
  int saved_reg_bp;
  int saved_reg_si;
  int saved_reg_di;
  undefined2 saved_reg_ds;
  
  p_int_val_3 = (int *)p_asymmetry_report;
  if (*p_asymmetry_report == 5) {
    p_char_cursor_2 = (code *)swi(0x3f);
    (*p_char_cursor_2)(saved_reg_bp + 1);
    *(int *)((int)p_int_val_3 + saved_reg_si) = *(int *)((int)p_int_val_3 + saved_reg_si) + reg_cx_in;
    p_int_val_1 = (int *)((int)p_int_val_3 + saved_reg_si + 0x24bd);
    *p_int_val_1 = *p_int_val_1 + saved_reg_di;
    func_0x0000f1b2();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate asymmetric missile loadouts between port and starboard (near implementation) (near at 8000:9d91)
 *
 * Verifies that wing rail missile counts are balanced to prevent excessive roll trim bias.
 *
 * @param caller_context Caller execution segment context
 * @param p_asymmetry_report Far pointer to asymmetry evaluation structure
 * @return void
 */

void adv_validate_symmetric_carriage_near(undefined2 caller_context,int *p_asymmetry_report)

{
  int *p_int_val_1;
  code *p_char_cursor_2;
  int reg_cx_in;
  int *p_int_val_3;
  int saved_reg_si;
  int saved_reg_di;
  undefined2 saved_reg_ds;
  
  p_int_val_3 = (int *)p_asymmetry_report;
  if (*p_asymmetry_report == 5) {
    p_char_cursor_2 = (code *)swi(0x3f);
    (*p_char_cursor_2)();
    *(int *)((int)p_int_val_3 + saved_reg_si) = *(int *)((int)p_int_val_3 + saved_reg_si) + reg_cx_in;
    p_int_val_1 = (int *)((int)p_int_val_3 + saved_reg_si + 0x24bd);
    *p_int_val_1 = *p_int_val_1 + saved_reg_di;
    func_0x0000f1b2();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Load and deserialize ADV weapons configuration from savegame stream (far export) (far at 8000:9db8)
 *
 * Deserializer that reads ADV pylon store assignments from saved campaign/mission file.
 *
 * @param caller_context Caller execution segment context
 * @param stream_handle DOS file handle for open savegame file
 * @param save_flags Campaign deserialization option flags
 * @return undefined2
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 adv_deserialize_loadout_state(undefined2 caller_context,int stream_handle,undefined2 save_flags)

{
  byte *p_byte_val_1;
  code *p_char_cursor_2;
  char char_code_3;
  byte is_valid_4;
  int coord_val_5;
  int coord_val_6;
  undefined2 reg_ax_in;
  undefined2 word_val_7;
  int reg_cx_in;
  int reg_dx_in;
  uint word_val_8;
  undefined2 *p_flags_val_9;
  undefined2 *p_flags_val_10;
  undefined2 *p_flags_val_11;
  undefined2 *p_flags_val_12;
  undefined2 *p_flags_val_13;
  undefined1 *p_flags_val_14;
  undefined2 *p_flags_val_16;
  undefined2 *p_flags_val_17;
  undefined1 *p_flags_val_18;
  int *p_int_val_19;
  int *p_int_val_20;
  int *p_int_val_21;
  int *p_int_val_22;
  int saved_reg_bp;
  int saved_reg_si;
  byte *saved_reg_di;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  int iStackY_98;
  int iStackY_96;
  int iStackY_94;
  undefined2 stack_word_66;
  undefined2 stack_word_64;
  undefined2 stack_word_62;
  int stack_coord_60;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  int stack_coord_14;
  undefined2 *p_flags_val_15;
  
  word_val_8 = *(int *)0xd750 - 2;
  if (4 < word_val_8) {
    func_0x0001358d();
    flightplan_2afe(0x125a,&stack_word_66);
    word_val_7 = func_0x0000f7e2(0x1696,uRam00034b06,uRam00034b08,0x19,&stack_word_66);
    return word_val_7;
  }
  switch(*(int *)0xd750) {
  case 2:
    word_val_7 = func_0x0000f7e2(0x8000,uRam000341cc,uRam000341ce);
    return word_val_7;
  case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 4:
    p_byte_val_1 = (byte *)(word_val_8 * 2 + saved_reg_si + -0x50);
    is_valid_4 = *p_byte_val_1;
    *p_byte_val_1 = is_valid_4 << 2 | is_valid_4 >> 7;
    coord_val_6 = iRam00034254;
    func_0x0000f7e2(0x8000,iRam00034254,uRam00034256,0x1d,1,0x2b,0xbe,5,0x733f);
    word_val_7 = 0x2122;
    iRam00021244 = iRam00021244 + 1;
    if (coord_val_6 != 0) {
      func_0x0000f7e2(0xf40,uRam0003427c,uRam0003427e,0x1d,1,0x1e,0xd6,9,1,5,0x74b6);
      word_val_7 = 0;
      iRam00021244 = 0;
      uRam00021248 = 0;
    }
    return word_val_7;
  case 5:
    coord_val_5 = CONCAT11((char)((uint)saved_reg_si >> 8),6) - stream_handle;
    coord_val_6 = coord_val_5 * 0x50;
    *(undefined2 *)(coord_val_6 + reg_cx_in + reg_dx_in) = reg_ax_in;
    p_char_cursor_2 = (code *)swi(0x3f);
    is_valid_4 = (*p_char_cursor_2)(0xffff);
    *saved_reg_di = *saved_reg_di & is_valid_4;
    stack_word_66 = save_flags;
    p_char_cursor_2 = (code *)swi(0x3f);
    is_valid_4 = (*p_char_cursor_2)();
    *saved_reg_di = *saved_reg_di & is_valid_4;
    *(undefined2 *)(iStackY_96 + 0x230 + iStackY_94 + iStackY_98) = 0xffff;
    *(undefined2 *)(coord_val_6 + 0x230 + iStackY_94 + iStackY_98) = 0xffff;
    stack_coord_60 = 0x8000;
    stack_word_62 = 0xc10b;
    mission_saver_dff2();
    stack_coord_60 = stream_handle;
    stack_word_62 = 0x8000;
    stack_word_64 = 0xc113;
    mission_saver_c9ca();
    stack_word_62 = 0x8000;
    stack_word_64 = 0xc11f;
    stack_coord_60 = coord_val_5;
    mission_saver_c9ca();
    p_char_cursor_2 = (code *)swi(0x3f);
    is_valid_4 = (*p_char_cursor_2)();
    return CONCAT11(is_valid_4 / 0xe,is_valid_4 % 0xe);
  case 6:
    ui_controls_101a();
    ui_controls_101a();
    stack_coord_14 = saved_reg_bp + -0x77;
    stack_word_16 = 0x180f;
    word_val_7 = 0x1696;
    stack_word_18 = 0x8070;
    flightplan_2afe();
    p_char_cursor_2 = (code *)swi(0x3f);
    char_code_3 = (*p_char_cursor_2)();
    p_int_val_21 = (int *)*(undefined2 *)(saved_reg_bp + 1);
    p_flags_val_13 = (undefined2 *)(saved_reg_bp + 3);
    p_flags_val_14 = (undefined1 *)(saved_reg_bp + 3);
    ((byte *)((int)p_int_val_21 + (int)saved_reg_di))[0x6c4] =
         ((byte *)((int)p_int_val_21 + (int)saved_reg_di))[0x6c4] + char_code_3;
    iRam0001ff0c = iRam0001ff0e;
    iRam000302b8 = iRam000302b8 - iRam000342bc;
    if (iRam000302b8 < 0) {
      iRam000302b8 = 0;
    }
  }
  iRam000302bc = iRam000302bc - iRam000342b8;
  if (iRam000302bc < 0) {
    iRam000302bc = 0;
  }
  iRam000302ba = iRam000302ba - iRam000342b4;
  if (iRam000302ba < 0) {
    iRam000302ba = 0;
  }
  if (iRam0002fe16 < 4 - iRam0002fe18) {
    iRam0002fe16 = iRam0002fe16 + 1;
  }
  if (iRam0002fe0a < 6) {
    iRam0002fe0a = iRam0002fe0a + 1;
  }
  if (iRam0002fe06 < 6) {
    iRam0002fe06 = iRam0002fe06 + 1;
  }
  if (iRam0002fe0c < 4) {
    iRam0002fe0c = iRam0002fe0c + 1;
  }
  if (iRam0002fe12 < *(int *)0xda8 * -2 + 6) {
    iRam0002fe12 = iRam0002fe12 + 1;
  }
  if (iRam0002fe1a < *(int *)0xda8 * -4 + 4) {
    iRam0002fe1a = iRam0002fe1a + 1;
  }
  if (iRam000342cc != 0) {
    *(undefined2 *)(iRam000342cc * 0x74) = 2;
  }
  if ((iRam00035174 + iRam00035176 != 0) && (0x4b < iRam00035178)) {
    *(undefined2 *)(iRam0003517a * 0x74) = 2;
  }
  if (iRam000342ce != -1) {
    *(undefined2 *)(iRam000342ce * 0x74) = 2;
  }
  if (iRam000342d0 != -1) {
    *(undefined2 *)(iRam000342d0 * 0x74) = 2;
  }
  if (iRam000342d2 != -1) {
    *(undefined2 *)(iRam000342d2 * 0x74) = 2;
  }
  if (*(int *)0xda8 != 0) {
    if ((((iRam000201c8 == 1) && (p_flags_val_13 = (undefined2 *)(saved_reg_bp + 3), iRam00020398 == 1)) &&
        (p_flags_val_13 = (undefined2 *)(saved_reg_bp + 3), iRam0002040c == 1)) &&
       (p_flags_val_13 = (undefined2 *)(saved_reg_bp + 3), iRam00020480 == 1)) {
      *(undefined2 *)(saved_reg_bp + 1) = uRam000201d2;
      *(undefined2 *)(saved_reg_bp + -1) = uRam000201d0;
      *(undefined2 *)(saved_reg_bp + -3) = 0x1696;
      word_val_7 = 0x11c2;
      p_flags_val_9 = (undefined2 *)(saved_reg_bp + -5);
      *(undefined2 *)(saved_reg_bp + -5) = 0x82f6;
      coord_val_6 = func_0x00012438();
      p_flags_val_13 = p_flags_val_9 + 2;
      if (coord_val_6 < 4) {
        p_flags_val_9[1] = uRam000203a2;
        *p_flags_val_9 = uRam000203a0;
        p_flags_val_9[-1] = 0x11c2;
        word_val_7 = 0x11c2;
        p_flags_val_10 = p_flags_val_9 + -2;
        p_flags_val_9[-2] = 0x8317;
        coord_val_6 = func_0x00012438();
        p_flags_val_13 = p_flags_val_10 + 2;
        if (coord_val_6 < 4) {
          p_flags_val_10[1] = uRam00020416;
          *p_flags_val_10 = uRam00020414;
          p_flags_val_10[-1] = 0x11c2;
          word_val_7 = 0x11c2;
          p_flags_val_11 = p_flags_val_10 + -2;
          p_flags_val_10[-2] = 0x8338;
          coord_val_6 = func_0x00012438();
          p_flags_val_13 = p_flags_val_11 + 2;
          if (coord_val_6 < 4) {
            p_flags_val_11[1] = uRam0002048a;
            *p_flags_val_11 = uRam00020488;
            p_flags_val_11[-1] = 0x11c2;
            word_val_7 = 0x11c2;
            p_flags_val_12 = p_flags_val_11 + -2;
            p_flags_val_11[-2] = 0x8359;
            coord_val_6 = func_0x00012438();
            p_flags_val_14 = (undefined1 *)((int)p_flags_val_12 + 4);
            p_flags_val_13 = (undefined2 *)((int)p_flags_val_12 + 4);
            if (coord_val_6 < 4) {
              if (iRam0002fe12 == 0) {
                iRam0002fe12 = 6;
              }
              else {
                iRam0002fe18 = 0;
                iRam0002fe16 = 4;
                p_flags_val_14 = (undefined1 *)((int)p_flags_val_12 + 4);
              }
              goto LAB_8000_83bf;
            }
          }
        }
      }
    }
    iRam0002fe12 = 0;
    iRam0002fe1a = 0;
    iRam0002fe16 = 0;
    iRam0002fe18 = 4;
    p_flags_val_14 = (undefined1 *)p_flags_val_13;
  }
LAB_8000_83bf:
  iRam0002fe06 = iRam0002fe06 - iRam00034ada;
  if (iRam0002fe06 < 0) {
    iRam0002fe06 = 0;
  }
  if (iRam00034adc != 0) {
    iRam0002fe0c = 0;
  }
  iRam0002fe12 = iRam0002fe12 - iRam00034ade;
  if (iRam0002fe12 < 0) {
    iRam0002fe12 = 0;
  }
  if (iRam00034ae0 != 0) {
    iRam0002fe1a = 0;
  }
  if (((*(int *)0xda8 != 0) && (*(int *)0xd750 == 5)) && (_CODE_15_far_0198 == 1)) {
    iRam0002fe12 = iRam0002fe12 + -2;
    if (iRam0002fe12 < 0) {
      iRam0002fe12 = 0;
    }
    iRam0002fe16 = 0;
    iRam0002fe1a = 0;
  }
  if ((*(int *)0xda8 != 0) && ((cRam00035357 != '\0' || (cRam000353d7 != '\0')))) {
    iRam0002fe20 = 0x5a;
    iRam0002fe22 = 0x5a;
    iRam0002fe1c = 10;
    iRam0002fe1e = 10;
    iRam0002fe12 = 4;
    iRam0002fe16 = 6;
  }
  p_int_val_21[-0x43] = 0;
  while (p_int_val_21[-0x43] < 8) {
    coord_val_6 = p_int_val_21[-0x43] * 6;
    if ((*(int *)(coord_val_6 + -0x3344) != -1) && (0x28 < *(int *)(coord_val_6 + -0x3340))) {
      p_int_val_21[-0x44] = 0;
      while (coord_val_6 = p_int_val_21[-0x44], coord_val_6 < 0x10) {
        if ((((iRam0003517a != coord_val_6) && (*(int *)(coord_val_6 * 0x74) == 1)) &&
            (*(int *)(p_int_val_21[-0x44] * 0x74 + 8) == *(int *)(p_int_val_21[-0x43] * 6 + -0x3344))) &&
           (*(int *)(p_int_val_21[-0x44] * 0x74 + 10) == *(int *)(p_int_val_21[-0x43] * 6 + -0x3342))) {
          *(undefined2 *)(p_int_val_21[-0x44] * 0x74) = 2;
        }
        p_int_val_21[-0x44] = p_int_val_21[-0x44] + 1;
      }
    }
    p_int_val_21[-0x43] = p_int_val_21[-0x43] + 1;
  }
  if (*(int *)(iRam0001ff18 * 0x74) == 2) {
    p_int_val_21[-0x44] = 0;
    while (p_int_val_21[-0x44] < 0x10) {
      *(undefined2 *)(p_flags_val_14 + -2) = word_val_7;
      word_val_7 = 0x18ce;
      p_flags_val_15 = (undefined2 *)(p_flags_val_14 + -4);
      p_flags_val_14 = p_flags_val_14 + -4;
      *p_flags_val_15 = 0x861a;
      word_val_8 = func_0x00018ce4();
      if ((((word_val_8 & 1) != 0) && (*(int *)(p_int_val_21[-0x44] * 0x74 + 2) == 1)) &&
         (*(int *)(p_int_val_21[-0x44] * 0x74) == 1)) {
        iRam0001ff18 = p_int_val_21[-0x44];
        iRam0002fe12 = iRam0002fe12 / 2;
        break;
      }
      p_int_val_21[-0x44] = p_int_val_21[-0x44] + 1;
    }
    if (*(int *)(iRam0001ff18 * 0x74) == 2) {
      iRam0002fe12 = 0;
    }
  }
  if (*(int *)(iRam0001ff16 * 0x74) == 2) {
    p_int_val_21[-0x44] = 0;
    while (p_int_val_21[-0x44] < 0x10) {
      *(undefined2 *)(p_flags_val_14 + -2) = word_val_7;
      word_val_7 = 0x18ce;
      p_flags_val_16 = (undefined2 *)(p_flags_val_14 + -4);
      p_flags_val_14 = p_flags_val_14 + -4;
      *p_flags_val_16 = 0x86d5;
      word_val_8 = func_0x00018ce4();
      if ((((word_val_8 & 1) != 0) && (*(int *)(p_int_val_21[-0x44] * 0x74 + 2) == 1)) &&
         (*(int *)(p_int_val_21[-0x44] * 0x74) == 1)) {
        iRam0001ff16 = p_int_val_21[-0x44];
        iRam0002fe16 = iRam0002fe16 / 2;
        break;
      }
      p_int_val_21[-0x44] = p_int_val_21[-0x44] + 1;
    }
    if (*(int *)(iRam0001ff16 * 0x74) == 2) {
      iRam0002fe16 = 0;
    }
  }
  if (*(int *)(iRam0001ff10 * 0x74) == 2) {
    iRam0002fe06 = 0;
    p_int_val_21[-0x44] = 0;
    while (p_int_val_21[-0x44] < 0x10) {
      p_int_val_22 = (int *)(p_int_val_21[-0x44] * 0x74);
      if ((p_int_val_22[1] == 1) && (*p_int_val_22 == 1)) {
        iRam0001ff10 = p_int_val_21[-0x44];
        break;
      }
      p_int_val_21[-0x44] = p_int_val_21[-0x44] + 1;
    }
  }
  if ((iRam0001ff0e == 0) || (*(int *)(iRam0001ff0e * 0x74) != 1)) {
    p_int_val_21[-0x44] = 0;
    while (p_int_val_21[-0x44] < 0x10) {
      p_int_val_22 = (int *)(p_int_val_21[-0x44] * 0x74);
      coord_val_6 = p_int_val_22[1];
      p_int_val_21[-6] = 0x200e;
      if (((coord_val_6 == 0) &&
          ((*(byte *)((int)*(undefined4 *)0xdbc + p_int_val_22[5] * 0x20 + p_int_val_22[4]) & 0x80) == 0)) &&
         (*p_int_val_22 == 1)) {
        iRam0001ff0e = p_int_val_21[-0x44];
      }
      p_int_val_21[-0x44] = p_int_val_21[-0x44] + 1;
    }
    if ((iRam0001ff0e == 0) || (*(int *)(iRam0001ff0e * 0x74) != 1)) {
      p_int_val_21[-0x42] = 0;
      while (p_int_val_21[-0x42] < 1000) {
        *(undefined2 *)(p_flags_val_14 + -2) = word_val_7;
        word_val_7 = 0x18ce;
        p_flags_val_17 = (undefined2 *)(p_flags_val_14 + -4);
        p_flags_val_14 = p_flags_val_14 + -4;
        *p_flags_val_17 = 0x8891;
        coord_val_6 = func_0x00018ce4();
        p_int_val_21[-0x44] = coord_val_6 % 0x10;
        p_int_val_22 = (int *)((coord_val_6 % 0x10) * 0x74);
        coord_val_6 = p_int_val_22[1];
        p_int_val_21[-4] = 0x200e;
        if (((coord_val_6 == 0) &&
            ((*(byte *)((int)*(undefined4 *)0xdbc + p_int_val_22[5] * 0x20 + p_int_val_22[4]) & 0x80) == 0))
           && (*p_int_val_22 == 2)) {
          *p_int_val_22 = 1;
          iRam0001ff0e = p_int_val_21[-0x44];
          break;
        }
        p_int_val_21[-0x42] = p_int_val_21[-0x42] + 1;
      }
      if (999 < p_int_val_21[-0x42]) {
        uRam00040798 = 0;
        uRam0004079a = 2;
        uRam0002fdd4 = 0;
        uRam0002fdd2 = 0xffff;
        *(undefined2 *)(p_flags_val_14 + -2) = 3;
        *(undefined2 *)(p_flags_val_14 + -4) = word_val_7;
        *(undefined2 *)(p_flags_val_14 + -6) = 0x892f;
        word_val_7 = adv_render_composite_dialog_view();
        *(undefined2 *)0x591a = 0x30;
        return word_val_7;
      }
    }
    iRam0001ff0c = iRam0001ff0e;
  }
  p_int_val_21[-0x40] = 0;
  p_int_val_21[-0x3f] = 0;
  *(undefined2 *)(p_flags_val_14 + -2) = 0;
  *(undefined2 *)(p_flags_val_14 + -4) = 0;
  *(undefined2 *)(p_flags_val_14 + -6) = saved_reg_ds;
  *(undefined2 *)(p_flags_val_14 + -8) = 0x88c2;
  *(undefined2 *)(p_flags_val_14 + -10) = saved_reg_ss;
  *(int **)(p_flags_val_14 + -0xc) = p_int_val_21 + -0x3c;
  *(undefined2 *)(p_flags_val_14 + -0xe) = word_val_7;
  p_flags_val_18 = p_flags_val_14 + -0x10;
  *(undefined2 *)(p_flags_val_14 + -0x10) = 0x896c;
  flightplan_2afe();
  *(undefined2 *)(p_flags_val_18 + 10) = saved_reg_ss;
  *(int **)(p_flags_val_18 + 8) = p_int_val_21 + -0x3c;
  *(undefined2 *)(p_flags_val_18 + 6) = 2;
  p_char_cursor_2 = (code *)swi(0x3f);
  char_code_3 = (*p_char_cursor_2)();
  p_int_val_22 = (int *)*p_int_val_21;
  ((byte *)((int)p_int_val_22 + (int)saved_reg_di))[0x6c4] =
       ((byte *)((int)p_int_val_22 + (int)saved_reg_di))[0x6c4] + char_code_3;
  p_int_val_22[-0x44] = 0;
  while (p_int_val_22[-0x44] < 0x80) {
    coord_val_5 = (int)*(char *)p_int_val_22[-0x44];
    coord_val_6 = p_int_val_22[-0x44];
    p_int_val_22[-3] = coord_val_5;
    p_int_val_22[-0x40] = p_int_val_22[-0x40] + coord_val_5 * *(int *)(coord_val_6 * 2 + -0x8f6);
    p_int_val_22[-0x3f] = p_int_val_22[-0x3f] + p_int_val_22[-3] * *(int *)(coord_val_6 * 2 + -0x6f6);
    p_int_val_22[-0x44] = p_int_val_22[-0x44] + 1;
  }
  *p_int_val_21 = p_int_val_22[-0x3f];
  p_int_val_21[-1] = p_int_val_22[-0x40];
  p_int_val_21[-2] = saved_reg_ds;
  p_int_val_21[-3] = 0x88db;
  p_int_val_21[-4] = saved_reg_ss;
  p_int_val_21[-5] = (int)(p_int_val_22 + -0x3c);
  p_int_val_21[-6] = 0x1696;
  p_int_val_19 = p_int_val_21 + -7;
  p_int_val_21[-7] = 0x89e4;
  flightplan_2afe();
  *(undefined2 *)((int)p_int_val_19 + 10) = saved_reg_ss;
  *(int *)((int)p_int_val_19 + 8) = (int)(p_int_val_22 + -0x3c);
  *(undefined2 *)((int)p_int_val_19 + 6) = 2;
  p_char_cursor_2 = (code *)swi(0x3f);
  char_code_3 = (*p_char_cursor_2)();
  p_int_val_21 = (int *)*p_int_val_22;
  ((byte *)((int)p_int_val_21 + (int)saved_reg_di))[0x6c4] =
       ((byte *)((int)p_int_val_21 + (int)saved_reg_di))[0x6c4] + char_code_3;
  p_int_val_21[-0x44] = 0;
  while (p_int_val_21[-0x44] < 0x40) {
    coord_val_5 = (int)*(char *)(p_int_val_21[-0x44] + 0x80);
    coord_val_6 = p_int_val_21[-0x44];
    p_int_val_21[-2] = coord_val_5;
    p_int_val_21[-0x40] = p_int_val_21[-0x40] + coord_val_5 * *(int *)(coord_val_6 * 2 + -0x4f6);
    p_int_val_21[-0x3f] = p_int_val_21[-0x3f] + p_int_val_21[-2] * *(int *)(coord_val_6 * 2 + -0x2f6);
    p_int_val_21[-0x44] = p_int_val_21[-0x44] + 1;
  }
  *p_int_val_22 = p_int_val_21[-0x3f];
  p_int_val_22[-1] = p_int_val_21[-0x40];
  p_int_val_22[-2] = saved_reg_ds;
  p_int_val_22[-3] = 0x88f4;
  p_int_val_22[-4] = saved_reg_ss;
  p_int_val_22[-5] = (int)(p_int_val_21 + -0x3c);
  p_int_val_22[-6] = 0x1696;
  p_int_val_20 = p_int_val_22 + -7;
  p_int_val_22[-7] = 0x8a5c;
  flightplan_2afe();
  *(undefined2 *)((int)p_int_val_20 + 10) = saved_reg_ss;
  *(int *)((int)p_int_val_20 + 8) = (int)(p_int_val_21 + -0x3c);
  *(undefined2 *)((int)p_int_val_20 + 6) = 2;
  p_char_cursor_2 = (code *)swi(0x3f);
  char_code_3 = (*p_char_cursor_2)();
  coord_val_5 = *p_int_val_21;
  saved_reg_di[coord_val_5 + 0x6c4] = saved_reg_di[coord_val_5 + 0x6c4] + char_code_3;
  coord_val_6 = *(int *)(coord_val_5 + -0x80) / 3;
  iRam0002fe1c = iRam0002fe1c - coord_val_6;
  iRam0002fe1e = iRam0002fe1e - coord_val_6;
  *(int *)(coord_val_5 + -2) = coord_val_6;
  coord_val_6 = *(int *)(coord_val_5 + -0x7e) / 3;
  iRam0002fe1c = iRam0002fe1c + coord_val_6;
  iRam0002fe1e = iRam0002fe1e + coord_val_6;
  iRam0002fe20 = (iRam0002fe20 - coord_val_6) + *(int *)(coord_val_5 + -2);
  iRam0002fe22 = (iRam0002fe22 - coord_val_6) + *(int *)(coord_val_5 + -2);
  p_char_cursor_2 = (code *)swi(0x3f);
  (*p_char_cursor_2)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Load and deserialize ADV weapons configuration from savegame stream (near implementation) (near at 8000:9db9)
 *
 * Deserializer that reads ADV pylon store assignments from saved campaign/mission file.
 *
 * @param caller_context Caller execution segment context
 * @param stream_handle DOS file handle for open savegame file
 * @param save_flags Campaign deserialization option flags
 * @return undefined2
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 adv_deserialize_loadout_state_near(undefined2 caller_context,int stream_handle,undefined2 save_flags)

{
  byte *p_byte_val_1;
  code *p_char_cursor_2;
  char char_code_3;
  byte is_valid_4;
  int coord_val_5;
  int coord_val_6;
  undefined2 reg_ax_in;
  undefined2 word_val_7;
  int reg_cx_in;
  int reg_dx_in;
  uint word_val_8;
  undefined2 *p_flags_val_9;
  undefined2 *p_flags_val_10;
  undefined2 *p_flags_val_11;
  undefined2 *p_flags_val_12;
  undefined2 *p_flags_val_13;
  undefined2 *p_flags_val_14;
  undefined2 *p_flags_val_16;
  undefined2 *p_flags_val_17;
  undefined1 *p_flags_val_18;
  int *p_int_val_19;
  int *p_int_val_20;
  int *p_int_val_21;
  int *p_int_val_22;
  undefined2 *saved_reg_bp;
  int saved_reg_si;
  byte *saved_reg_di;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  int iStackY_98;
  int iStackY_96;
  int iStackY_94;
  undefined2 stack_word_66;
  undefined2 stack_word_64;
  undefined2 stack_word_62;
  int stack_coord_60;
  undefined2 stack_word_18;
  undefined2 stack_word_16;
  undefined2 *p_stack_word_14;
  undefined2 *p_flags_val_15;
  
  word_val_8 = *(int *)0xd750 - 2;
  if (4 < word_val_8) {
    func_0x0001358d();
    flightplan_2afe(0x125a,&stack_word_66);
    word_val_7 = func_0x0000f7e2(0x1696,uRam00034b06,uRam00034b08,0x19,&stack_word_66);
    return word_val_7;
  }
  switch(*(int *)0xd750) {
  case 2:
    word_val_7 = func_0x0000f7e2(0x8000,uRam000341cc,uRam000341ce);
    return word_val_7;
  case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 4:
    p_byte_val_1 = (byte *)(word_val_8 * 2 + saved_reg_si + -0x50);
    is_valid_4 = *p_byte_val_1;
    *p_byte_val_1 = is_valid_4 << 2 | is_valid_4 >> 7;
    coord_val_6 = iRam00034254;
    func_0x0000f7e2(0x8000,iRam00034254,uRam00034256,0x1d,1,0x2b,0xbe,5,0x733f);
    word_val_7 = 0x2122;
    iRam00021244 = iRam00021244 + 1;
    if (coord_val_6 != 0) {
      func_0x0000f7e2(0xf40,uRam0003427c,uRam0003427e,0x1d,1,0x1e,0xd6,9,1,5,0x74b6);
      word_val_7 = 0;
      iRam00021244 = 0;
      uRam00021248 = 0;
    }
    return word_val_7;
  case 5:
    coord_val_5 = CONCAT11((char)((uint)saved_reg_si >> 8),6) - stream_handle;
    coord_val_6 = coord_val_5 * 0x50;
    *(undefined2 *)(coord_val_6 + reg_cx_in + reg_dx_in) = reg_ax_in;
    p_char_cursor_2 = (code *)swi(0x3f);
    is_valid_4 = (*p_char_cursor_2)(0xffff);
    *saved_reg_di = *saved_reg_di & is_valid_4;
    stack_word_66 = save_flags;
    p_char_cursor_2 = (code *)swi(0x3f);
    is_valid_4 = (*p_char_cursor_2)();
    *saved_reg_di = *saved_reg_di & is_valid_4;
    *(undefined2 *)(iStackY_96 + 0x230 + iStackY_94 + iStackY_98) = 0xffff;
    *(undefined2 *)(coord_val_6 + 0x230 + iStackY_94 + iStackY_98) = 0xffff;
    stack_coord_60 = 0x8000;
    stack_word_62 = 0xc10b;
    mission_saver_dff2();
    stack_coord_60 = stream_handle;
    stack_word_62 = 0x8000;
    stack_word_64 = 0xc113;
    mission_saver_c9ca();
    stack_word_62 = 0x8000;
    stack_word_64 = 0xc11f;
    stack_coord_60 = coord_val_5;
    mission_saver_c9ca();
    p_char_cursor_2 = (code *)swi(0x3f);
    is_valid_4 = (*p_char_cursor_2)();
    return CONCAT11(is_valid_4 / 0xe,is_valid_4 % 0xe);
  case 6:
    ui_controls_101a();
    ui_controls_101a();
    p_stack_word_14 = saved_reg_bp + -0x3c;
    stack_word_16 = 0x180f;
    word_val_7 = 0x1696;
    stack_word_18 = 0x8070;
    flightplan_2afe();
    p_char_cursor_2 = (code *)swi(0x3f);
    char_code_3 = (*p_char_cursor_2)();
    p_int_val_21 = (int *)*saved_reg_bp;
    p_flags_val_13 = saved_reg_bp + 1;
    p_flags_val_14 = saved_reg_bp + 1;
    ((byte *)((int)p_int_val_21 + (int)saved_reg_di))[0x6c4] =
         ((byte *)((int)p_int_val_21 + (int)saved_reg_di))[0x6c4] + char_code_3;
    iRam0001ff0c = iRam0001ff0e;
    iRam000302b8 = iRam000302b8 - iRam000342bc;
    if (iRam000302b8 < 0) {
      iRam000302b8 = 0;
    }
  }
  iRam000302bc = iRam000302bc - iRam000342b8;
  if (iRam000302bc < 0) {
    iRam000302bc = 0;
  }
  iRam000302ba = iRam000302ba - iRam000342b4;
  if (iRam000302ba < 0) {
    iRam000302ba = 0;
  }
  if (iRam0002fe16 < 4 - iRam0002fe18) {
    iRam0002fe16 = iRam0002fe16 + 1;
  }
  if (iRam0002fe0a < 6) {
    iRam0002fe0a = iRam0002fe0a + 1;
  }
  if (iRam0002fe06 < 6) {
    iRam0002fe06 = iRam0002fe06 + 1;
  }
  if (iRam0002fe0c < 4) {
    iRam0002fe0c = iRam0002fe0c + 1;
  }
  if (iRam0002fe12 < *(int *)0xda8 * -2 + 6) {
    iRam0002fe12 = iRam0002fe12 + 1;
  }
  if (iRam0002fe1a < *(int *)0xda8 * -4 + 4) {
    iRam0002fe1a = iRam0002fe1a + 1;
  }
  if (iRam000342cc != 0) {
    *(undefined2 *)(iRam000342cc * 0x74) = 2;
  }
  if ((iRam00035174 + iRam00035176 != 0) && (0x4b < iRam00035178)) {
    *(undefined2 *)(iRam0003517a * 0x74) = 2;
  }
  if (iRam000342ce != -1) {
    *(undefined2 *)(iRam000342ce * 0x74) = 2;
  }
  if (iRam000342d0 != -1) {
    *(undefined2 *)(iRam000342d0 * 0x74) = 2;
  }
  if (iRam000342d2 != -1) {
    *(undefined2 *)(iRam000342d2 * 0x74) = 2;
  }
  if (*(int *)0xda8 != 0) {
    if ((((iRam000201c8 == 1) && (p_flags_val_13 = saved_reg_bp + 1, iRam00020398 == 1)) &&
        (p_flags_val_13 = saved_reg_bp + 1, iRam0002040c == 1)) && (p_flags_val_13 = saved_reg_bp + 1, iRam00020480 == 1))
    {
      *saved_reg_bp = uRam000201d2;
      saved_reg_bp[-1] = uRam000201d0;
      saved_reg_bp[-2] = 0x1696;
      word_val_7 = 0x11c2;
      p_flags_val_9 = saved_reg_bp + -3;
      saved_reg_bp[-3] = 0x82f6;
      coord_val_6 = func_0x00012438();
      p_flags_val_13 = p_flags_val_9 + 2;
      if (coord_val_6 < 4) {
        p_flags_val_9[1] = uRam000203a2;
        *p_flags_val_9 = uRam000203a0;
        p_flags_val_9[-1] = 0x11c2;
        word_val_7 = 0x11c2;
        p_flags_val_10 = p_flags_val_9 + -2;
        p_flags_val_9[-2] = 0x8317;
        coord_val_6 = func_0x00012438();
        p_flags_val_13 = p_flags_val_10 + 2;
        if (coord_val_6 < 4) {
          p_flags_val_10[1] = uRam00020416;
          *p_flags_val_10 = uRam00020414;
          p_flags_val_10[-1] = 0x11c2;
          word_val_7 = 0x11c2;
          p_flags_val_11 = p_flags_val_10 + -2;
          p_flags_val_10[-2] = 0x8338;
          coord_val_6 = func_0x00012438();
          p_flags_val_13 = p_flags_val_11 + 2;
          if (coord_val_6 < 4) {
            p_flags_val_11[1] = uRam0002048a;
            *p_flags_val_11 = uRam00020488;
            p_flags_val_11[-1] = 0x11c2;
            word_val_7 = 0x11c2;
            p_flags_val_12 = p_flags_val_11 + -2;
            p_flags_val_11[-2] = 0x8359;
            coord_val_6 = func_0x00012438();
            p_flags_val_14 = (undefined2 *)((int)p_flags_val_12 + 4);
            p_flags_val_13 = (undefined2 *)((int)p_flags_val_12 + 4);
            if (coord_val_6 < 4) {
              if (iRam0002fe12 == 0) {
                iRam0002fe12 = 6;
              }
              else {
                iRam0002fe18 = 0;
                iRam0002fe16 = 4;
                p_flags_val_14 = (undefined2 *)((int)p_flags_val_12 + 4);
              }
              goto LAB_8000_83bf;
            }
          }
        }
      }
    }
    iRam0002fe12 = 0;
    iRam0002fe1a = 0;
    iRam0002fe16 = 0;
    iRam0002fe18 = 4;
    p_flags_val_14 = p_flags_val_13;
  }
LAB_8000_83bf:
  iRam0002fe06 = iRam0002fe06 - iRam00034ada;
  if (iRam0002fe06 < 0) {
    iRam0002fe06 = 0;
  }
  if (iRam00034adc != 0) {
    iRam0002fe0c = 0;
  }
  iRam0002fe12 = iRam0002fe12 - iRam00034ade;
  if (iRam0002fe12 < 0) {
    iRam0002fe12 = 0;
  }
  if (iRam00034ae0 != 0) {
    iRam0002fe1a = 0;
  }
  if (((*(int *)0xda8 != 0) && (*(int *)0xd750 == 5)) && (_CODE_15_far_0198 == 1)) {
    iRam0002fe12 = iRam0002fe12 + -2;
    if (iRam0002fe12 < 0) {
      iRam0002fe12 = 0;
    }
    iRam0002fe16 = 0;
    iRam0002fe1a = 0;
  }
  if ((*(int *)0xda8 != 0) && ((cRam00035357 != '\0' || (cRam000353d7 != '\0')))) {
    iRam0002fe20 = 0x5a;
    iRam0002fe22 = 0x5a;
    iRam0002fe1c = 10;
    iRam0002fe1e = 10;
    iRam0002fe12 = 4;
    iRam0002fe16 = 6;
  }
  p_int_val_21[-0x43] = 0;
  while (p_int_val_21[-0x43] < 8) {
    coord_val_6 = p_int_val_21[-0x43] * 6;
    if ((*(int *)(coord_val_6 + -0x3344) != -1) && (0x28 < *(int *)(coord_val_6 + -0x3340))) {
      p_int_val_21[-0x44] = 0;
      while (coord_val_6 = p_int_val_21[-0x44], coord_val_6 < 0x10) {
        if ((((iRam0003517a != coord_val_6) && (*(int *)(coord_val_6 * 0x74) == 1)) &&
            (*(int *)(p_int_val_21[-0x44] * 0x74 + 8) == *(int *)(p_int_val_21[-0x43] * 6 + -0x3344))) &&
           (*(int *)(p_int_val_21[-0x44] * 0x74 + 10) == *(int *)(p_int_val_21[-0x43] * 6 + -0x3342))) {
          *(undefined2 *)(p_int_val_21[-0x44] * 0x74) = 2;
        }
        p_int_val_21[-0x44] = p_int_val_21[-0x44] + 1;
      }
    }
    p_int_val_21[-0x43] = p_int_val_21[-0x43] + 1;
  }
  if (*(int *)(iRam0001ff18 * 0x74) == 2) {
    p_int_val_21[-0x44] = 0;
    while (p_int_val_21[-0x44] < 0x10) {
      *(undefined2 *)((int)p_flags_val_14 + -2) = word_val_7;
      word_val_7 = 0x18ce;
      p_flags_val_15 = (undefined2 *)((int)p_flags_val_14 + -4);
      p_flags_val_14 = (undefined2 *)((int)p_flags_val_14 + -4);
      *p_flags_val_15 = 0x861a;
      word_val_8 = func_0x00018ce4();
      if ((((word_val_8 & 1) != 0) && (*(int *)(p_int_val_21[-0x44] * 0x74 + 2) == 1)) &&
         (*(int *)(p_int_val_21[-0x44] * 0x74) == 1)) {
        iRam0001ff18 = p_int_val_21[-0x44];
        iRam0002fe12 = iRam0002fe12 / 2;
        break;
      }
      p_int_val_21[-0x44] = p_int_val_21[-0x44] + 1;
    }
    if (*(int *)(iRam0001ff18 * 0x74) == 2) {
      iRam0002fe12 = 0;
    }
  }
  if (*(int *)(iRam0001ff16 * 0x74) == 2) {
    p_int_val_21[-0x44] = 0;
    while (p_int_val_21[-0x44] < 0x10) {
      *(undefined2 *)((int)p_flags_val_14 + -2) = word_val_7;
      word_val_7 = 0x18ce;
      p_flags_val_16 = (undefined2 *)((int)p_flags_val_14 + -4);
      p_flags_val_14 = (undefined2 *)((int)p_flags_val_14 + -4);
      *p_flags_val_16 = 0x86d5;
      word_val_8 = func_0x00018ce4();
      if ((((word_val_8 & 1) != 0) && (*(int *)(p_int_val_21[-0x44] * 0x74 + 2) == 1)) &&
         (*(int *)(p_int_val_21[-0x44] * 0x74) == 1)) {
        iRam0001ff16 = p_int_val_21[-0x44];
        iRam0002fe16 = iRam0002fe16 / 2;
        break;
      }
      p_int_val_21[-0x44] = p_int_val_21[-0x44] + 1;
    }
    if (*(int *)(iRam0001ff16 * 0x74) == 2) {
      iRam0002fe16 = 0;
    }
  }
  if (*(int *)(iRam0001ff10 * 0x74) == 2) {
    iRam0002fe06 = 0;
    p_int_val_21[-0x44] = 0;
    while (p_int_val_21[-0x44] < 0x10) {
      p_int_val_22 = (int *)(p_int_val_21[-0x44] * 0x74);
      if ((p_int_val_22[1] == 1) && (*p_int_val_22 == 1)) {
        iRam0001ff10 = p_int_val_21[-0x44];
        break;
      }
      p_int_val_21[-0x44] = p_int_val_21[-0x44] + 1;
    }
  }
  if ((iRam0001ff0e == 0) || (*(int *)(iRam0001ff0e * 0x74) != 1)) {
    p_int_val_21[-0x44] = 0;
    while (p_int_val_21[-0x44] < 0x10) {
      p_int_val_22 = (int *)(p_int_val_21[-0x44] * 0x74);
      coord_val_6 = p_int_val_22[1];
      p_int_val_21[-6] = 0x200e;
      if (((coord_val_6 == 0) &&
          ((*(byte *)((int)*(undefined4 *)0xdbc + p_int_val_22[5] * 0x20 + p_int_val_22[4]) & 0x80) == 0)) &&
         (*p_int_val_22 == 1)) {
        iRam0001ff0e = p_int_val_21[-0x44];
      }
      p_int_val_21[-0x44] = p_int_val_21[-0x44] + 1;
    }
    if ((iRam0001ff0e == 0) || (*(int *)(iRam0001ff0e * 0x74) != 1)) {
      p_int_val_21[-0x42] = 0;
      while (p_int_val_21[-0x42] < 1000) {
        *(undefined2 *)((int)p_flags_val_14 + -2) = word_val_7;
        word_val_7 = 0x18ce;
        p_flags_val_17 = (undefined2 *)((int)p_flags_val_14 + -4);
        p_flags_val_14 = (undefined2 *)((int)p_flags_val_14 + -4);
        *p_flags_val_17 = 0x8891;
        coord_val_6 = func_0x00018ce4();
        p_int_val_21[-0x44] = coord_val_6 % 0x10;
        p_int_val_22 = (int *)((coord_val_6 % 0x10) * 0x74);
        coord_val_6 = p_int_val_22[1];
        p_int_val_21[-4] = 0x200e;
        if (((coord_val_6 == 0) &&
            ((*(byte *)((int)*(undefined4 *)0xdbc + p_int_val_22[5] * 0x20 + p_int_val_22[4]) & 0x80) == 0))
           && (*p_int_val_22 == 2)) {
          *p_int_val_22 = 1;
          iRam0001ff0e = p_int_val_21[-0x44];
          break;
        }
        p_int_val_21[-0x42] = p_int_val_21[-0x42] + 1;
      }
      if (999 < p_int_val_21[-0x42]) {
        uRam00040798 = 0;
        uRam0004079a = 2;
        uRam0002fdd4 = 0;
        uRam0002fdd2 = 0xffff;
        *(undefined2 *)((int)p_flags_val_14 + -2) = 3;
        *(undefined2 *)((int)p_flags_val_14 + -4) = word_val_7;
        *(undefined2 *)((int)p_flags_val_14 + -6) = 0x892f;
        word_val_7 = adv_render_composite_dialog_view();
        *(undefined2 *)0x591a = 0x30;
        return word_val_7;
      }
    }
    iRam0001ff0c = iRam0001ff0e;
  }
  p_int_val_21[-0x40] = 0;
  p_int_val_21[-0x3f] = 0;
  *(undefined2 *)((int)p_flags_val_14 + -2) = 0;
  *(undefined2 *)((int)p_flags_val_14 + -4) = 0;
  *(undefined2 *)((int)p_flags_val_14 + -6) = saved_reg_ds;
  *(undefined2 *)((int)p_flags_val_14 + -8) = 0x88c2;
  *(undefined2 *)((int)p_flags_val_14 + -10) = saved_reg_ss;
  *(int *)((int)p_flags_val_14 + -0xc) = (int)(p_int_val_21 + -0x3c);
  *(undefined2 *)((int)p_flags_val_14 + -0xe) = word_val_7;
  p_flags_val_18 = (undefined1 *)((int)p_flags_val_14 + -0x10);
  *(undefined2 *)((int)p_flags_val_14 + -0x10) = 0x896c;
  flightplan_2afe();
  *(undefined2 *)(p_flags_val_18 + 10) = saved_reg_ss;
  *(int **)(p_flags_val_18 + 8) = p_int_val_21 + -0x3c;
  *(undefined2 *)(p_flags_val_18 + 6) = 2;
  p_char_cursor_2 = (code *)swi(0x3f);
  char_code_3 = (*p_char_cursor_2)();
  p_int_val_22 = (int *)*p_int_val_21;
  ((byte *)((int)p_int_val_22 + (int)saved_reg_di))[0x6c4] =
       ((byte *)((int)p_int_val_22 + (int)saved_reg_di))[0x6c4] + char_code_3;
  p_int_val_22[-0x44] = 0;
  while (p_int_val_22[-0x44] < 0x80) {
    coord_val_5 = (int)*(char *)p_int_val_22[-0x44];
    coord_val_6 = p_int_val_22[-0x44];
    p_int_val_22[-3] = coord_val_5;
    p_int_val_22[-0x40] = p_int_val_22[-0x40] + coord_val_5 * *(int *)(coord_val_6 * 2 + -0x8f6);
    p_int_val_22[-0x3f] = p_int_val_22[-0x3f] + p_int_val_22[-3] * *(int *)(coord_val_6 * 2 + -0x6f6);
    p_int_val_22[-0x44] = p_int_val_22[-0x44] + 1;
  }
  *p_int_val_21 = p_int_val_22[-0x3f];
  p_int_val_21[-1] = p_int_val_22[-0x40];
  p_int_val_21[-2] = saved_reg_ds;
  p_int_val_21[-3] = 0x88db;
  p_int_val_21[-4] = saved_reg_ss;
  p_int_val_21[-5] = (int)(p_int_val_22 + -0x3c);
  p_int_val_21[-6] = 0x1696;
  p_int_val_19 = p_int_val_21 + -7;
  p_int_val_21[-7] = 0x89e4;
  flightplan_2afe();
  *(undefined2 *)((int)p_int_val_19 + 10) = saved_reg_ss;
  *(int *)((int)p_int_val_19 + 8) = (int)(p_int_val_22 + -0x3c);
  *(undefined2 *)((int)p_int_val_19 + 6) = 2;
  p_char_cursor_2 = (code *)swi(0x3f);
  char_code_3 = (*p_char_cursor_2)();
  p_int_val_21 = (int *)*p_int_val_22;
  ((byte *)((int)p_int_val_21 + (int)saved_reg_di))[0x6c4] =
       ((byte *)((int)p_int_val_21 + (int)saved_reg_di))[0x6c4] + char_code_3;
  p_int_val_21[-0x44] = 0;
  while (p_int_val_21[-0x44] < 0x40) {
    coord_val_5 = (int)*(char *)(p_int_val_21[-0x44] + 0x80);
    coord_val_6 = p_int_val_21[-0x44];
    p_int_val_21[-2] = coord_val_5;
    p_int_val_21[-0x40] = p_int_val_21[-0x40] + coord_val_5 * *(int *)(coord_val_6 * 2 + -0x4f6);
    p_int_val_21[-0x3f] = p_int_val_21[-0x3f] + p_int_val_21[-2] * *(int *)(coord_val_6 * 2 + -0x2f6);
    p_int_val_21[-0x44] = p_int_val_21[-0x44] + 1;
  }
  *p_int_val_22 = p_int_val_21[-0x3f];
  p_int_val_22[-1] = p_int_val_21[-0x40];
  p_int_val_22[-2] = saved_reg_ds;
  p_int_val_22[-3] = 0x88f4;
  p_int_val_22[-4] = saved_reg_ss;
  p_int_val_22[-5] = (int)(p_int_val_21 + -0x3c);
  p_int_val_22[-6] = 0x1696;
  p_int_val_20 = p_int_val_22 + -7;
  p_int_val_22[-7] = 0x8a5c;
  flightplan_2afe();
  *(undefined2 *)((int)p_int_val_20 + 10) = saved_reg_ss;
  *(int *)((int)p_int_val_20 + 8) = (int)(p_int_val_21 + -0x3c);
  *(undefined2 *)((int)p_int_val_20 + 6) = 2;
  p_char_cursor_2 = (code *)swi(0x3f);
  char_code_3 = (*p_char_cursor_2)();
  coord_val_5 = *p_int_val_21;
  saved_reg_di[coord_val_5 + 0x6c4] = saved_reg_di[coord_val_5 + 0x6c4] + char_code_3;
  coord_val_6 = *(int *)(coord_val_5 + -0x80) / 3;
  iRam0002fe1c = iRam0002fe1c - coord_val_6;
  iRam0002fe1e = iRam0002fe1e - coord_val_6;
  *(int *)(coord_val_5 + -2) = coord_val_6;
  coord_val_6 = *(int *)(coord_val_5 + -0x7e) / 3;
  iRam0002fe1c = iRam0002fe1c + coord_val_6;
  iRam0002fe1e = iRam0002fe1e + coord_val_6;
  iRam0002fe20 = (iRam0002fe20 - coord_val_6) + *(int *)(coord_val_5 + -2);
  iRam0002fe22 = (iRam0002fe22 - coord_val_6) + *(int *)(coord_val_5 + -2);
  p_char_cursor_2 = (code *)swi(0x3f);
  (*p_char_cursor_2)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Serialize ADV weapons configuration to savegame stream (far export) (far at 8000:9ee2)
 *
 * Writes current ADV pylon store assignments and ammunition tallies into savegame buffer.
 *
 * @param void
 * @return void
 */

void adv_serialize_loadout_state(void)

{
  int saved_reg_bp;
  undefined1 stack_word_buf_66 [100];
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  func_0x00018ce4();
  func_0x0001358d(0x18ce);
  flightplan_2afe(0x125a,stack_word_buf_66);
  func_0x0000f7e2(0x1696,uRam00034b02,uRam00034b04,0x19,stack_word_buf_66);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Serialize ADV weapons configuration to savegame stream (near implementation) (near at 8000:9ee3)
 *
 * Writes current ADV pylon store assignments and ammunition tallies into savegame buffer.
 *
 * @param void
 * @return void
 */

void adv_serialize_loadout_state_near(void)

{
  undefined1 stack_word_buf_66 [100];
  
  func_0x00018ce4();
  func_0x0001358d(0x18ce);
  flightplan_2afe(0x125a,stack_word_buf_66);
  func_0x0000f7e2(0x1696,uRam00034b02,uRam00034b04,0x19,stack_word_buf_66);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Verify airfield weapon availability for requested ADV loadout (far export) (far at 8000:9f3e)
 *
 * Checks airfield munitions magazine stock levels to verify required Skyflash and AIM-9L missiles are available.
 *
 * @param void
 * @return void
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0008a125) */
/* WARNING: Removing unreachable block (ram,0x00089f60) */

void adv_verify_airfield_munitions_stock(void)

{
  char *p_char_cursor_1;
  uint *p_flags_val_2;
  byte is_valid_3;
  code *p_char_cursor_4;
  char char_code_5;
  uint word_val_6;
  uint word_val_7;
  int coord_val_8;
  int saved_reg_bp;
  uint *saved_reg_di;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  bool is_valid_9;
  int stack_coord_72;
  byte *p_stack_byte_6a;
  undefined1 stack_word_buf_66 [100];
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  stack_coord_72 = 0;
  do {
    if (999 < stack_coord_72) {
      if (stack_coord_72 < 0x3e9) {
        flightplan_2afe(saved_reg_cs,stack_word_buf_66);
        p_char_cursor_4 = (code *)swi(0x3f);
        char_code_5 = (*p_char_cursor_4)(stack_word_buf_66);
        p_char_cursor_1 = (char *)((int)saved_reg_di + stack_coord_2 + 0x6c4);
        *p_char_cursor_1 = *p_char_cursor_1 + char_code_5;
      }
      else {
        p_char_cursor_4 = (code *)swi(0x3f);
        char_code_5 = (*p_char_cursor_4)(0x8cb5);
        p_char_cursor_1 = (char *)((int)saved_reg_di + stack_coord_2 + 0x6c4);
        *p_char_cursor_1 = *p_char_cursor_1 + char_code_5;
      }
      return;
    }
    word_val_6 = func_0x00018ce4(saved_reg_cs);
    saved_reg_cs = 0x18ce;
    word_val_7 = func_0x00018ce4(0x18ce);
    coord_val_8 = (word_val_7 & 0x1f) * 0x20 + (word_val_6 & 0x1f);
    is_valid_3 = *(byte *)((int)*(undefined4 *)0xdbc + coord_val_8);
    if (((is_valid_3 & 0x80) == 0) &&
       ((is_valid_3 & 0x7f) != 0 || (*(byte *)((int)*(undefined4 *)0xdc0 + coord_val_8) & 0x7f) != 0)) {
      saved_reg_cs = 0x11c2;
      p_stack_byte_6a = (byte *)func_0x00012283(0x18ce,word_val_6 & 0x1f,word_val_7 & 0x1f);
      while (*p_stack_byte_6a != 0xff) {
        is_valid_9 = true;
        saved_reg_di = (uint *)0x586c;
        coord_val_8 = 0x1d;
        do {
          if (coord_val_8 == 0) break;
          coord_val_8 = coord_val_8 + -1;
          p_flags_val_2 = saved_reg_di;
          saved_reg_di = saved_reg_di + 1;
          is_valid_9 = (uint)*p_stack_byte_6a == *p_flags_val_2;
        } while (!is_valid_9);
        if (is_valid_9) {
                    /* WARNING: Could not recover jumptable at 0x00089ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)saved_reg_di[0x1c])();
          return;
        }
        p_stack_byte_6a = (byte *)CONCAT22(p_stack_byte_6a._2_2_,(byte *)p_stack_byte_6a + 4);
      }
    }
    stack_coord_72 = stack_coord_72 + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Verify airfield weapon availability for requested ADV loadout (near implementation) (near at 8000:9f3f)
 *
 * Checks airfield munitions magazine stock levels to verify required Skyflash and AIM-9L missiles are available.
 *
 * @param void
 * @return void
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0008a125) */
/* WARNING: Removing unreachable block (ram,0x00089f60) */

void adv_verify_airfield_munitions_stock_near(void)

{
  char *p_char_cursor_1;
  uint *p_flags_val_2;
  byte is_valid_3;
  code *p_char_cursor_4;
  char char_code_5;
  uint word_val_6;
  uint word_val_7;
  int coord_val_8;
  int saved_reg_bp;
  uint *saved_reg_di;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  bool is_valid_9;
  int stack_coord_72;
  byte *p_stack_byte_6a;
  undefined1 stack_word_buf_66 [100];
  
  stack_coord_72 = 0;
  do {
    if (999 < stack_coord_72) {
      if (stack_coord_72 < 0x3e9) {
        flightplan_2afe(saved_reg_cs,stack_word_buf_66);
        p_char_cursor_4 = (code *)swi(0x3f);
        char_code_5 = (*p_char_cursor_4)(stack_word_buf_66);
        p_char_cursor_1 = (char *)((int)saved_reg_di + saved_reg_bp + 0x6c4);
        *p_char_cursor_1 = *p_char_cursor_1 + char_code_5;
      }
      else {
        p_char_cursor_4 = (code *)swi(0x3f);
        char_code_5 = (*p_char_cursor_4)(0x8cb5);
        p_char_cursor_1 = (char *)((int)saved_reg_di + saved_reg_bp + 0x6c4);
        *p_char_cursor_1 = *p_char_cursor_1 + char_code_5;
      }
      return;
    }
    word_val_6 = func_0x00018ce4(saved_reg_cs);
    saved_reg_cs = 0x18ce;
    word_val_7 = func_0x00018ce4(0x18ce);
    coord_val_8 = (word_val_7 & 0x1f) * 0x20 + (word_val_6 & 0x1f);
    is_valid_3 = *(byte *)((int)*(undefined4 *)0xdbc + coord_val_8);
    if (((is_valid_3 & 0x80) == 0) &&
       ((is_valid_3 & 0x7f) != 0 || (*(byte *)((int)*(undefined4 *)0xdc0 + coord_val_8) & 0x7f) != 0)) {
      saved_reg_cs = 0x11c2;
      p_stack_byte_6a = (byte *)func_0x00012283(0x18ce,word_val_6 & 0x1f,word_val_7 & 0x1f);
      while (*p_stack_byte_6a != 0xff) {
        is_valid_9 = true;
        saved_reg_di = (uint *)0x586c;
        coord_val_8 = 0x1d;
        do {
          if (coord_val_8 == 0) break;
          coord_val_8 = coord_val_8 + -1;
          p_flags_val_2 = saved_reg_di;
          saved_reg_di = saved_reg_di + 1;
          is_valid_9 = (uint)*p_stack_byte_6a == *p_flags_val_2;
        } while (!is_valid_9);
        if (is_valid_9) {
                    /* WARNING: Could not recover jumptable at 0x00089ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)saved_reg_di[0x1c])();
          return;
        }
        p_stack_byte_6a = (byte *)CONCAT22(p_stack_byte_6a._2_2_,(byte *)p_stack_byte_6a + 4);
      }
    }
    stack_coord_72 = stack_coord_72 + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render composite ADV weapons loadout dialog interface (far export) (far at 8000:a1f0)
 *
 * Composite dialog renderer: redraws background plate, aircraft planform, pylon cards, and buttons.
 *
 * @param caller_context Caller execution segment context
 * @param p_render_params Pointer to dialog rendering parameter block
 * @return uint
 */

/* WARNING: Instruction at (ram,0x00088e79) overlaps instruction at (ram,0x00088e78)
    */
/* WARNING: Removing unreachable block (ram,0x00088e69) */

uint adv_render_composite_dialog_view(undefined2 caller_context,undefined2 *p_render_params)

{
  int *p_int_val_1;
  undefined1 word_val_2;
  code *p_char_cursor_3;
  undefined1 word_val_4;
  undefined1 word_val_5;
  undefined1 word_val_6;
  undefined1 word_val_7;
  char char_code_8;
  byte is_valid_9;
  uint word_val_10;
  int coord_val_11;
  uint word_val_12;
  int reg_cx_in;
  char char_code_13;
  int coord_val_14;
  undefined1 *p_flags_val_15;
  int saved_reg_bp;
  undefined2 saved_reg_si;
  undefined2 *p_flags_val_16;
  int saved_reg_di;
  undefined2 saved_reg_cs;
  undefined2 word_val_17;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  undefined4 word_val_18;
  undefined2 stack_word_be;
  int stack_coord_bc;
  int stack_coord_7c;
  undefined1 stack_word_buf_76 [46];
  char stack_char_buf_48 [28];
  undefined2 stack_word_2c;
  undefined2 stack_word_2a;
  undefined2 stack_word_28;
  undefined4 stack_word_26;
  undefined4 stack_word_22;
  undefined2 stack_word_1e;
  undefined2 *p_stack_word_1c;
  undefined1 stack_word_1a;
  undefined1 stack_word_19;
  undefined1 stack_word_18;
  undefined1 stack_word_17;
  undefined1 stack_word_16;
  undefined2 stack_word_15;
  undefined1 stack_word_13;
  undefined1 stack_word_12;
  undefined1 stack_word_11;
  undefined1 stack_word_10;
  undefined1 stack_word_f;
  undefined1 stack_word_e;
  undefined1 stack_word_d;
  undefined2 stack_word_c;
  undefined1 stack_word_a;
  undefined1 stack_word_9;
  undefined1 stack_word_8;
  undefined1 stack_word_7;
  char temp_char_val_6;
  undefined2 stack_word_5;
  undefined1 stack_word_3;
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  stack_word_5._1_1_ = (undefined1)saved_reg_si;
  stack_word_3 = (undefined1)((uint)saved_reg_si >> 8);
  stack_word_8 = (undefined1)saved_reg_cs;
  stack_word_7 = (undefined1)((uint)saved_reg_cs >> 8);
  p_flags_val_16 = p_render_params;
  if (p_render_params == (undefined2 *)0x1) {
    temp_char_val_6 = 1;
    stack_word_5._0_1_ = 0;
    stack_word_a = 0xf;
    stack_word_9 = 0xa2;
    func_0x00006d08();
    temp_char_val_6 = 0xf2;
    stack_word_5._0_1_ = 3;
    saved_reg_cs = 0x3f2;
    stack_word_8 = 0x16;
    stack_word_7 = 0xa2;
    coord_val_11 = func_0x00006f63();
    if (coord_val_11 != 0) {
      p_flags_val_16 = (undefined2 *)0x5;
    }
  }
  else if (p_render_params != (undefined2 *)0x4) {
    temp_char_val_6 = 2;
    stack_word_5._0_1_ = 0;
    saved_reg_cs = 0x3f2;
    stack_word_a = 0x28;
    stack_word_9 = 0xa2;
    func_0x00006d08();
  }
  temp_char_val_6 = (char)saved_reg_cs;
  stack_word_5._0_1_ = (undefined1)((uint)saved_reg_cs >> 8);
  stack_word_8 = 0x2f;
  stack_word_7 = 0xa2;
  func_0x000044fa();
  temp_char_val_6 = 0xf2;
  stack_word_5._0_1_ = 3;
  stack_word_8 = 0x34;
  stack_word_7 = 0xa2;
  word_val_18 = func_0x0000afed();
  word_val_5 = stack_word_9;
  word_val_4 = stack_word_a;
  coord_val_11 = (int)((ulong)word_val_18 >> 0x10);
  word_val_12 = (uint)word_val_18;
  p_flags_val_15 = (undefined1 *)((int)p_flags_val_16 + -1);
  if ((undefined1 *)0x4 < p_flags_val_15) {
    uRam00034aec = 0;
    temp_char_val_6 = 1;
    stack_word_5._0_1_ = 0x24;
    stack_word_8 = 0xdf;
    stack_word_7 = 1;
    stack_word_a = 0x7f;
    stack_word_9 = 2;
    stack_word_c._0_1_ = 0;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0;
    stack_word_d = 0;
    stack_word_10 = 0xe3;
    stack_word_f = 9;
    word_val_17 = 0x718;
    stack_word_12 = 0x66;
    stack_word_11 = 0xa4;
    func_0x000073f1();
    while( true ) {
      temp_char_val_6 = 1;
      stack_word_5._0_1_ = 0;
      stack_word_8 = (undefined1)word_val_17;
      stack_word_7 = (undefined1)((uint)word_val_17 >> 8);
      stack_word_a = 0x72;
      stack_word_9 = 0xa4;
      coord_val_11 = func_0x000084bc();
      if (coord_val_11 == 0) break;
      temp_char_val_6 = 0x18;
      stack_word_5._0_1_ = 7;
      word_val_17 = 0x19a;
      stack_word_8 = 0x7d;
      stack_word_7 = 0xa4;
      func_0x00002938();
    }
    temp_char_val_6 = 0x18;
    stack_word_5._0_1_ = 7;
    stack_word_8 = 0x84;
    stack_word_7 = 0xa4;
    func_0x0000b247();
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x45;
    stack_word_7 = 0x1f;
    stack_word_a = 0x4e;
    stack_word_9 = 2;
    stack_word_c._0_1_ = 0x14;
    stack_word_c._1_1_ = 0;
    stack_word_e = 1;
    stack_word_d = 0;
    stack_word_10 = 9;
    stack_word_f = 0;
    stack_word_12 = 0x1d;
    stack_word_11 = 0;
    stack_word_15._1_1_ = (undefined1)uRam00034afc;
    stack_word_13 = (undefined1)((uint)uRam00034afc >> 8);
    stack_word_16 = (undefined1)uRam00034afa;
    stack_word_15._0_1_ = (undefined1)((uint)uRam00034afa >> 8);
    stack_word_18 = 0xe3;
    stack_word_17 = 9;
    stack_word_1a = 0xb6;
    stack_word_19 = 0xa4;
    func_0x0000f7e2();
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0;
    stack_word_7 = 0;
    stack_word_a = 9;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x1d;
    stack_word_c._1_1_ = 0;
    stack_word_e = (char)uRam00034b00;
    stack_word_d = (undefined1)((uint)uRam00034b00 >> 8);
    stack_word_10 = (undefined1)uRam00034afe;
    stack_word_f = (undefined1)((uint)uRam00034afe >> 8);
    stack_word_12 = 0x40;
    stack_word_11 = 0xf;
    stack_word_15._1_1_ = 0xdc;
    stack_word_13 = 0xa4;
    word_val_12 = func_0x0000f7e2();
    return word_val_12;
  }
  stack_word_a = (undefined1)saved_reg_ss;
  word_val_6 = stack_word_a;
  stack_word_9 = (undefined1)((uint)saved_reg_ss >> 8);
  stack_word_c._1_1_ = (undefined1)saved_reg_ds;
  word_val_2 = stack_word_c._1_1_;
  stack_word_a = (undefined1)((uint)saved_reg_ds >> 8);
  word_val_7 = stack_word_a;
  switch(p_flags_val_16) {
  case (undefined2 *)0x1:
    LOCK();
    word_val_2 = *(undefined1 *)p_flags_val_16;
    *(char *)p_flags_val_16 = (char)((uint)((int)p_flags_val_15 * 2) >> 8);
    UNLOCK();
    p_int_val_1 = (int *)(CONCAT11(word_val_2,(char)((int)p_flags_val_15 * 2)) + 0x34b3);
    *p_int_val_1 = *p_int_val_1 + 1;
    *(undefined2 *)(word_val_12 + 0x230 + coord_val_11 + reg_cx_in) = p_flags_val_16;
    *(undefined2 *)(stack_coord_bc + 0x230 + coord_val_11 + reg_cx_in) = 0xffff;
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0x80;
    stack_word_8 = 0xe9;
    stack_word_7 = 0xbd;
    stack_word_a = word_val_4;
    stack_word_9 = word_val_5;
    mission_saver_dff2();
    temp_char_val_6 = (char)p_render_params;
    stack_word_5._0_1_ = (undefined1)((uint)p_render_params >> 8);
    stack_word_8 = 0;
    stack_word_7 = 0x80;
    stack_word_a = 0xf1;
    stack_word_9 = 0xbd;
    mission_saver_c9ca();
    temp_char_val_6 = (char)stack_word_be;
    stack_word_5._0_1_ = (undefined1)((uint)stack_word_be >> 8);
    stack_word_8 = 0;
    stack_word_7 = 0x80;
    stack_word_a = 0xfd;
    stack_word_9 = 0xbd;
    mission_saver_c9ca();
    p_char_cursor_3 = (code *)swi(0x3f);
    is_valid_9 = (*p_char_cursor_3)();
    return CONCAT11(is_valid_9 / 0xe,is_valid_9 % 0xe);
  case (undefined2 *)0x3:
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xb;
    stack_word_7 = 0;
    stack_word_c = stack_word_buf_76;
    stack_word_e = 5;
    stack_word_d = 0;
    stack_word_10 = 0x26;
    stack_word_f = 0;
    stack_word_12 = 0x6c;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 1;
    stack_word_13 = 0;
    stack_word_16 = 0x1d;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)uRam0003425a;
    stack_word_17 = (undefined1)((uint)uRam0003425a >> 8);
    stack_word_1a = (undefined1)uRam00034258;
    stack_word_19 = (undefined1)((uint)uRam00034258 >> 8);
    p_stack_word_1c = (undefined2 *)0x8000;
    stack_word_1e = 0x26f5;
    stack_word_a = word_val_6;
    func_0x0000f7e2();
    word_val_12 = 0x34b3;
    if (iRam000354f6 == -1) {
      stack_coord_7c = 1;
    }
    else {
      if ((((iRam000354dc <= iRam000354d8) || (iRam000354e0 <= iRam000354dc)) ||
          (iRam000354da <= iRam000354d6)) || (iRam000354de <= iRam000354da)) {
        iRam0002124a = 1;
      }
      if (((iRam000354f4 <= iRam000354f6) || (iRam000354f2 <= iRam000354f4)) ||
         ((iRam000354f0 <= iRam000354f2 || (iRam000354ee <= iRam000354f0)))) {
        iRam0002124a = 1;
      }
      if (iRam0002124a == 0) {
        temp_char_val_6 = 0x40;
        stack_word_5._0_1_ = 0xf;
        stack_word_8 = 0xcc;
        stack_word_7 = 0x27;
        word_val_12 = modem_carrier_2e32();
      }
      else {
        temp_char_val_6 = 0;
        stack_word_5._0_1_ = 0;
        stack_word_8 = 0xb;
        stack_word_7 = 0;
        stack_word_c._0_1_ = 0xa7;
        stack_word_c._1_1_ = 0x73;
        stack_word_e = 5;
        stack_word_d = 0;
        stack_word_10 = 1;
        stack_word_f = 0;
        stack_word_12 = 9;
        stack_word_11 = 0;
        stack_word_15._1_1_ = 0xd6;
        stack_word_13 = 0;
        stack_word_16 = 0x18;
        stack_word_15._0_1_ = 0;
        stack_word_18 = 1;
        stack_word_17 = 0;
        stack_word_1a = 0x1d;
        stack_word_19 = 0;
        p_stack_word_1c = (undefined2 *)uRam0003427e;
        stack_word_1e = uRam0003427c;
        stack_word_22._2_2_ = 0xf40;
        stack_word_22._0_2_ = 0x280a;
        stack_word_a = word_val_2;
        stack_word_9 = word_val_7;
        func_0x0000f7e2();
        temp_char_val_6 = 0;
        stack_word_5._0_1_ = 0;
        stack_word_8 = 1;
        stack_word_7 = 0;
        stack_word_a = 9;
        stack_word_9 = 0;
        stack_word_c._0_1_ = 0x1d;
        stack_word_c._1_1_ = 0;
        stack_word_e = (char)uRam00034282;
        stack_word_d = (undefined1)((uint)uRam00034282 >> 8);
        stack_word_10 = (undefined1)uRam00034280;
        stack_word_f = (undefined1)((uint)uRam00034280 >> 8);
        stack_word_12 = 0x40;
        stack_word_11 = 0xf;
        stack_word_15._1_1_ = 0x31;
        stack_word_13 = 0x28;
        word_val_12 = func_0x0000f7e2();
      }
    }
    if (stack_coord_7c != 0) {
      temp_char_val_6 = 0;
      stack_word_5._0_1_ = 0;
      stack_word_8 = 0xb;
      stack_word_7 = 0;
      stack_word_c._0_1_ = 0xb6;
      stack_word_c._1_1_ = 0x74;
      stack_word_e = 5;
      stack_word_d = 0;
      stack_word_10 = 1;
      stack_word_f = 0;
      stack_word_12 = 9;
      stack_word_11 = 0;
      stack_word_15._1_1_ = 0xd6;
      stack_word_13 = 0;
      stack_word_16 = 0x1e;
      stack_word_15._0_1_ = 0;
      stack_word_18 = 1;
      stack_word_17 = 0;
      stack_word_1a = 0x1d;
      stack_word_19 = 0;
      p_stack_word_1c = (undefined2 *)uRam0003427e;
      stack_word_1e = uRam0003427c;
      stack_word_22._2_2_ = 0xf40;
      stack_word_22._0_2_ = 0x2d65;
      stack_word_a = word_val_2;
      stack_word_9 = word_val_7;
      func_0x0000f7e2();
      word_val_12 = 0;
      uRam00021244 = 0;
      uRam00021248 = 0;
    }
    return word_val_12;
  case (undefined2 *)0x4:
    *(undefined1 *)0x6c7 = 0;
    *(char *)(p_flags_val_16 + (int)p_flags_val_15) = *(char *)(p_flags_val_16 + (int)p_flags_val_15) + (char)word_val_18;
    *(char *)0x2ce8 = *(char *)0x2ce8 + (char)reg_cx_in;
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0x80;
    stack_word_8 = 0x92;
    stack_word_7 = 6;
    stack_word_a = word_val_4;
    stack_word_9 = word_val_5;
    word_val_12 = modem_carrier_069e();
    return word_val_12;
  case (undefined2 *)0x5:
    char_code_13 = (char)((ulong)word_val_18 >> 0x10);
    temp_char_val_6 = word_val_6;
    stack_word_5._0_1_ = stack_word_9;
    stack_char_buf_48[saved_reg_di] = stack_char_buf_48[saved_reg_di] + char_code_13;
    word_val_2 = (undefined1)stack_word_5;
    char_code_8 = temp_char_val_6;
    coord_val_11 = CONCAT11((undefined1)stack_word_5,temp_char_val_6);
    stack_word_5._0_1_ = (undefined1)((ulong)word_val_18 >> 0x18);
    stack_word_8 = 0xf4;
    stack_word_7 = 1;
    stack_word_a = 0x14;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x51;
    stack_word_f = 0;
    stack_word_12 = 0x17;
    stack_word_11 = 0;
    stack_word_15._1_1_ = temp_char_val_6;
    stack_word_13 = word_val_2;
    stack_word_16 = 0xe3;
    stack_word_15._0_1_ = 0x8f;
    stack_word_18 = 5;
    stack_word_17 = 0;
    stack_word_1a = 0x73;
    stack_word_19 = 1;
    p_stack_word_1c = (undefined2 *)0xc6;
    stack_word_1e = 1;
    stack_word_22._2_2_ = uRam00021682;
    stack_word_22._0_2_ = uRam00021680;
    stack_word_26._2_2_ = 2;
    stack_word_26._0_2_ = 0x8000;
    stack_word_28 = 0xf745;
    temp_char_val_6 = char_code_13;
    uRam00034fd0 = func_0x0000f40e();
    stack_coord_2 = 1;
    stack_word_5._1_1_ = 0x16;
    stack_word_3 = 0;
    temp_char_val_6 = 0x45;
    stack_word_5._0_1_ = 0x1f;
    stack_word_8 = 0xea;
    stack_word_7 = 1;
    stack_word_a = 0x14;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x45;
    stack_word_f = 0;
    stack_word_12 = 0x17;
    stack_word_11 = 0;
    stack_word_15._1_1_ = char_code_8;
    stack_word_13 = word_val_2;
    stack_word_16 = 0xea;
    stack_word_15._0_1_ = 0x8f;
    stack_word_18 = 5;
    stack_word_17 = 0;
    stack_word_1a = 0xf7;
    stack_word_19 = 0;
    p_stack_word_1c = (undefined2 *)0x1bb;
    stack_word_1e = 1;
    stack_word_22._2_2_ = uRam00021682;
    stack_word_22._0_2_ = uRam00021680;
    stack_word_26._2_2_ = 3;
    stack_word_26._0_2_ = 0xf40;
    stack_word_28 = 0xf7ae;
    uRam00034fd4 = func_0x0000f40e();
    stack_coord_2 = 1;
    stack_word_5._1_1_ = 0x16;
    stack_word_3 = 0;
    temp_char_val_6 = 0x45;
    stack_word_5._0_1_ = 0x1f;
    stack_word_8 = 0xef;
    stack_word_7 = 1;
    stack_word_a = 0x14;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x45;
    stack_word_f = 0;
    stack_word_12 = 0x17;
    stack_word_11 = 0;
    stack_word_15._1_1_ = char_code_8;
    stack_word_13 = word_val_2;
    stack_word_16 = 0xf5;
    stack_word_15._0_1_ = 0x8f;
    stack_word_18 = 5;
    stack_word_17 = 0;
    stack_word_1a = 0xf7;
    stack_word_19 = 0;
    p_stack_word_1c = (undefined2 *)0x203;
    stack_word_1e = 1;
    stack_word_22._2_2_ = uRam00021682;
    stack_word_22._0_2_ = uRam00021680;
    stack_word_26._2_2_ = 3;
    stack_word_26._0_2_ = 0xf40;
    stack_word_28 = 0xf818;
    uRam00034fd8 = func_0x0000f40e();
    stack_coord_2 = 0x16;
    stack_word_5._1_1_ = 0x45;
    stack_word_3 = 0x1f;
    temp_char_val_6 = 0x35;
    stack_word_5._0_1_ = 2;
    stack_word_8 = 0x14;
    stack_word_7 = 0;
    stack_word_a = 0xb;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x16;
    stack_word_f = 1;
    stack_word_12 = 0xbb;
    stack_word_11 = 1;
    stack_word_15._1_1_ = 1;
    stack_word_13 = 0;
    stack_word_16 = (undefined1)uRam00021682;
    stack_word_15._0_1_ = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_18 = (undefined1)uRam00021680;
    stack_word_17 = (undefined1)((uint)uRam00021680 >> 8);
    stack_word_1a = 0x14;
    stack_word_19 = 0;
    p_stack_word_1c = (undefined2 *)0xf40;
    stack_word_1e = 0xf86c;
    uRam00034fdc = func_0x0000f40e();
    stack_word_5._1_1_ = 1;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x18;
    stack_word_7 = 1;
    stack_word_a = 0xe1;
    stack_word_9 = 1;
    stack_word_c._0_1_ = 1;
    stack_word_c._1_1_ = 0;
    stack_word_e = (char)uRam00021682;
    stack_word_d = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_10 = (undefined1)uRam00021680;
    stack_word_f = (undefined1)((uint)uRam00021680 >> 8);
    stack_word_12 = 5;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x40;
    stack_word_13 = 0xf;
    stack_word_16 = 0xb2;
    stack_word_15._0_1_ = 0xf8;
    stack_coord_2 = coord_val_11;
    uRam00034fe0 = func_0x0000f40e();
    stack_coord_2 = 0x226;
    stack_word_5._1_1_ = 0x14;
    stack_word_3 = 0;
    temp_char_val_6 = 0xb;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x10;
    stack_word_7 = 0;
    stack_word_a = 0x18;
    stack_word_9 = 0;
    stack_word_c._0_1_ = char_code_8;
    stack_word_c._1_1_ = word_val_2;
    stack_word_e = 7;
    stack_word_d = 0x90;
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x29;
    stack_word_11 = 1;
    stack_word_15._1_1_ = 0xbb;
    stack_word_13 = 1;
    stack_word_16 = 1;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)uRam00021682;
    stack_word_17 = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_1a = (undefined1)uRam00021680;
    stack_word_19 = (undefined1)((uint)uRam00021680 >> 8);
    p_stack_word_1c = (undefined2 *)0x13;
    stack_word_1e = 0xf40;
    stack_word_22._2_2_ = 0xf90c;
    uRam00034fe4 = func_0x0000f40e();
    stack_coord_2 = 0x22b;
    stack_word_5._1_1_ = 0x14;
    stack_word_3 = 0;
    temp_char_val_6 = 0xb;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x10;
    stack_word_7 = 0;
    stack_word_a = 0x18;
    stack_word_9 = 0;
    stack_word_c._0_1_ = char_code_8;
    stack_word_c._1_1_ = word_val_2;
    stack_word_e = 0xb;
    stack_word_d = 0x90;
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x29;
    stack_word_11 = 1;
    stack_word_15._1_1_ = 0xd3;
    stack_word_13 = 1;
    stack_word_16 = 1;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)uRam00021682;
    stack_word_17 = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_1a = (undefined1)uRam00021680;
    stack_word_19 = (undefined1)((uint)uRam00021680 >> 8);
    p_stack_word_1c = (undefined2 *)0x13;
    stack_word_1e = 0xf40;
    stack_word_22._2_2_ = 0xf966;
    uRam00034fe8 = func_0x0000f40e();
    stack_coord_2 = 0x230;
    stack_word_5._1_1_ = 0x14;
    stack_word_3 = 0;
    temp_char_val_6 = 0xb;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x10;
    stack_word_7 = 0;
    stack_word_a = 0x18;
    stack_word_9 = 0;
    stack_word_c._0_1_ = char_code_8;
    stack_word_c._1_1_ = word_val_2;
    stack_word_e = 0xf;
    stack_word_d = 0x90;
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x29;
    stack_word_11 = 1;
    stack_word_15._1_1_ = 0xeb;
    stack_word_13 = 1;
    stack_word_16 = 1;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)uRam00021682;
    stack_word_17 = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_1a = (undefined1)uRam00021680;
    stack_word_19 = (undefined1)((uint)uRam00021680 >> 8);
    p_stack_word_1c = (undefined2 *)0x13;
    stack_word_1e = 0xf40;
    stack_word_22._2_2_ = 0xf9c2;
    uRam00034fec = func_0x0000f40e();
    stack_coord_2 = 0x16;
    stack_word_5._1_1_ = 0x45;
    stack_word_3 = 0x1f;
    temp_char_val_6 = 0x21;
    stack_word_5._0_1_ = 2;
    stack_word_8 = 0x14;
    stack_word_7 = 0;
    stack_word_a = 0xb;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x54;
    stack_word_f = 1;
    stack_word_12 = 0xbb;
    stack_word_11 = 1;
    stack_word_15._1_1_ = 1;
    stack_word_13 = 0;
    stack_word_16 = (undefined1)uRam00021682;
    stack_word_15._0_1_ = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_18 = (undefined1)uRam00021680;
    stack_word_17 = (undefined1)((uint)uRam00021680 >> 8);
    stack_word_1a = 0x14;
    stack_word_19 = 0;
    p_stack_word_1c = (undefined2 *)0xf40;
    stack_word_1e = 0xfa16;
    uRam00034ff0 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x12;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x56;
    stack_word_7 = 1;
    stack_word_a = 0xda;
    stack_word_9 = 1;
    stack_word_c._0_1_ = 1;
    stack_word_c._1_1_ = 0;
    stack_word_e = (char)uRam00021682;
    stack_word_d = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_10 = (undefined1)uRam00021680;
    stack_word_f = (undefined1)((uint)uRam00021680 >> 8);
    stack_word_12 = 5;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x40;
    stack_word_13 = 0xf;
    stack_word_16 = 0x5c;
    stack_word_15._0_1_ = 0xfa;
    stack_coord_2 = coord_val_11;
    uRam00034ff4 = func_0x0000f40e();
    stack_coord_2 = 1;
    stack_word_5._1_1_ = 0x16;
    stack_word_3 = 0;
    temp_char_val_6 = 0x45;
    stack_word_5._0_1_ = 0x1f;
    stack_word_8 = 0x17;
    stack_word_7 = 2;
    stack_word_a = 0x14;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x38;
    stack_word_f = 0;
    stack_word_12 = 0x17;
    stack_word_11 = 0;
    stack_word_15._1_1_ = char_code_8;
    stack_word_13 = word_val_2;
    stack_word_16 = 0x26;
    stack_word_15._0_1_ = 0x90;
    stack_word_18 = 5;
    stack_word_17 = 0;
    stack_word_1a = 0x73;
    stack_word_19 = 1;
    p_stack_word_1c = (undefined2 *)0x1bb;
    stack_word_1e = 1;
    stack_word_22._2_2_ = uRam00021682;
    stack_word_22._0_2_ = uRam00021680;
    stack_word_26._2_2_ = 3;
    stack_word_26._0_2_ = 0xf40;
    stack_word_28 = 0xfac5;
    uRam00034ff8 = func_0x0000f40e();
    stack_coord_2 = 1;
    stack_word_5._1_1_ = 0x16;
    stack_word_3 = 0;
    temp_char_val_6 = 0x45;
    stack_word_5._0_1_ = 0x1f;
    stack_word_8 = 0x1c;
    stack_word_7 = 2;
    stack_word_a = 0x14;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x38;
    stack_word_f = 0;
    stack_word_12 = 0x17;
    stack_word_11 = 0;
    stack_word_15._1_1_ = char_code_8;
    stack_word_13 = word_val_2;
    stack_word_16 = 0x2a;
    stack_word_15._0_1_ = 0x90;
    stack_word_18 = 5;
    stack_word_17 = 0;
    stack_word_1a = 0x73;
    stack_word_19 = 1;
    p_stack_word_1c = (undefined2 *)0x1f6;
    stack_word_1e = 1;
    stack_word_22._2_2_ = uRam00021682;
    stack_word_22._0_2_ = uRam00021680;
    stack_word_26._2_2_ = 3;
    stack_word_26._0_2_ = 0xf40;
    stack_word_28 = 0xfb2f;
    uRam00034ffc = func_0x0000f40e();
    stack_coord_2 = 9;
    stack_word_5._1_1_ = 6;
    stack_word_3 = 0;
    temp_char_val_6 = 7;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x3e;
    stack_word_7 = 0;
    stack_word_a = 0x18;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0xc4;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x17;
    stack_word_d = 0;
    stack_word_10 = 0xbe;
    stack_word_f = 0;
    stack_word_12 = 0x62;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 1;
    stack_word_13 = 0;
    stack_word_16 = (undefined1)uRam00021682;
    stack_word_15._0_1_ = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_18 = (undefined1)uRam00021680;
    stack_word_17 = (undefined1)((uint)uRam00021680 >> 8);
    stack_word_1a = 7;
    stack_word_19 = 0;
    p_stack_word_1c = (undefined2 *)0xf40;
    stack_word_1e = 0xfb7f;
    uRam00035000 = func_0x0000f40e();
    stack_coord_2 = -0x6fd3;
    stack_word_5._1_1_ = 5;
    stack_word_3 = 0;
    temp_char_val_6 = (char)((ulong)uRam00035000 >> 0x10);
    stack_word_5._0_1_ = (undefined1)((ulong)uRam00035000 >> 0x18);
    stack_word_8 = (undefined1)uRam00035000;
    stack_word_7 = (undefined1)((ulong)uRam00035000 >> 8);
    stack_word_a = 8;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x40;
    stack_word_c._1_1_ = 0xf;
    stack_word_e = 0xa7;
    stack_word_d = 0xfb;
    func_0x0000f40e();
    stack_coord_2 = 0x1b;
    stack_word_5._1_1_ = 4;
    stack_word_3 = 0;
    temp_char_val_6 = 7;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x16;
    stack_word_7 = 0;
    stack_word_a = 0x57;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x1e;
    stack_word_c._1_1_ = 0;
    stack_word_e = (char)p_flags_val_16;
    word_val_4 = stack_word_e;
    stack_word_d = (undefined1)((uint)p_flags_val_16 >> 8);
    word_val_5 = stack_word_d;
    stack_word_10 = 2;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035000 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035000 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035000;
    stack_word_13 = (undefined1)((ulong)uRam00035000 >> 8);
    stack_word_16 = 0x18;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0xe6;
    stack_word_19 = 0xfb;
    func_0x0000f40e();
    stack_coord_2 = 0x1b;
    stack_word_5._1_1_ = 4;
    stack_word_3 = 0;
    temp_char_val_6 = 7;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x16;
    stack_word_7 = 0;
    stack_word_a = 0x57;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x1e;
    stack_word_c._1_1_ = 0;
    stack_word_e = 99;
    stack_word_d = 0;
    stack_word_10 = 2;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035000 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035000 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035000;
    stack_word_13 = (undefined1)((ulong)uRam00035000 >> 8);
    stack_word_16 = 0x18;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0x27;
    stack_word_19 = 0xfc;
    func_0x0000f40e();
    stack_coord_2 = 1;
    stack_word_5._1_1_ = 0x16;
    stack_word_3 = 0;
    temp_char_val_6 = 0x45;
    stack_word_5._0_1_ = 0x1f;
    stack_word_8 = 0x3f;
    stack_word_7 = 2;
    stack_word_a = 0x14;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x51;
    stack_word_f = 0;
    stack_word_12 = 0x17;
    stack_word_11 = 0;
    stack_word_15._1_1_ = char_code_8;
    stack_word_13 = word_val_2;
    stack_word_16 = 0x38;
    stack_word_15._0_1_ = 0x90;
    stack_word_18 = 5;
    stack_word_17 = 0;
    stack_word_1a = 0x21;
    stack_word_19 = 0;
    p_stack_word_1c = (undefined2 *)0xd;
    stack_word_1e = 1;
    stack_word_26._2_2_ = 2;
    stack_word_26._0_2_ = 0xf40;
    stack_word_28 = 0xfc81;
    stack_word_22 = uRam00035000;
    func_0x0000f40e();
    stack_coord_2 = 1;
    stack_word_5._1_1_ = 0x16;
    stack_word_3 = 0;
    temp_char_val_6 = 0x45;
    stack_word_5._0_1_ = 0x1f;
    stack_word_8 = 0x3a;
    stack_word_7 = 2;
    stack_word_a = 0x14;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x51;
    stack_word_f = 0;
    stack_word_12 = 0x17;
    stack_word_11 = 0;
    stack_word_15._1_1_ = char_code_8;
    stack_word_13 = word_val_2;
    stack_word_16 = 0x44;
    stack_word_15._0_1_ = 0x90;
    stack_word_18 = 5;
    stack_word_17 = 0;
    stack_word_1a = 0x21;
    stack_word_19 = 0;
    p_stack_word_1c = (undefined2 *)0x66;
    stack_word_1e = 1;
    stack_word_26._2_2_ = 2;
    stack_word_26._0_2_ = 0xf40;
    stack_word_28 = 0xfcdb;
    stack_word_22 = uRam00035000;
    func_0x0000f40e();
    stack_coord_2 = uRam00035000._2_2_;
    stack_word_5._1_1_ = (undefined1)uRam00035000;
    stack_word_3 = (undefined1)((ulong)uRam00035000 >> 8);
    temp_char_val_6 = 0x40;
    stack_word_5._0_1_ = 0xf;
    stack_word_8 = 0xfe;
    stack_word_7 = 0xfc;
    func_0x0000f7e2();
    stack_coord_2 = 9;
    stack_word_5._1_1_ = 4;
    stack_word_3 = 0;
    temp_char_val_6 = 7;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x50;
    stack_word_7 = 0;
    stack_word_a = 0xa6;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 3;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x21;
    stack_word_d = 0;
    stack_word_10 = 0x82;
    stack_word_f = 0;
    stack_word_12 = 1;
    stack_word_11 = 0;
    stack_word_15._1_1_ = (undefined1)uRam00021682;
    stack_word_13 = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_16 = (undefined1)uRam00021680;
    stack_word_15._0_1_ = (undefined1)((uint)uRam00021680 >> 8);
    stack_word_18 = 7;
    stack_word_17 = 0;
    stack_word_1a = 0x40;
    stack_word_19 = 0xf;
    p_stack_word_1c = (undefined2 *)0xfd3d;
    uRam00035004 = func_0x0000f40e();
    stack_coord_2 = 4;
    stack_word_5._1_1_ = 4;
    stack_word_3 = 0;
    temp_char_val_6 = 1;
    stack_word_5._0_1_ = 0;
    stack_word_8 = (undefined1)((ulong)uRam00035004 >> 0x10);
    stack_word_7 = (undefined1)((ulong)uRam00035004 >> 0x18);
    stack_word_a = (undefined1)uRam00035004;
    stack_word_9 = (undefined1)((ulong)uRam00035004 >> 8);
    stack_word_c._0_1_ = 5;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x40;
    stack_word_d = 0xf;
    stack_word_10 = 0x71;
    stack_word_f = 0xfd;
    uRam00035008 = func_0x0000f40e();
    stack_coord_2 = 0;
    stack_word_5._1_1_ = 9;
    stack_word_3 = 0;
    temp_char_val_6 = 0x10;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 4;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = (undefined1)((ulong)uRam00035004 >> 0x10);
    stack_word_c._1_1_ = (undefined1)((ulong)uRam00035004 >> 0x18);
    stack_word_e = (char)uRam00035004;
    stack_word_d = (undefined1)((ulong)uRam00035004 >> 8);
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x40;
    stack_word_11 = 0xf;
    stack_word_15._1_1_ = 0xb5;
    stack_word_13 = 0xfd;
    uRam0003500c = func_0x0000f40e();
    stack_coord_2 = 0;
    stack_word_5._1_1_ = 9;
    stack_word_3 = 0;
    temp_char_val_6 = 0x1c;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 4;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = (undefined1)((ulong)uRam00035004 >> 0x10);
    stack_word_c._1_1_ = (undefined1)((ulong)uRam00035004 >> 0x18);
    stack_word_e = (char)uRam00035004;
    stack_word_d = (undefined1)((ulong)uRam00035004 >> 8);
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x40;
    stack_word_11 = 0xf;
    stack_word_15._1_1_ = 0xf8;
    stack_word_13 = 0xfd;
    uRam00035010 = func_0x0000f40e();
    stack_coord_2 = 0;
    stack_word_5._1_1_ = 9;
    stack_word_3 = 0;
    temp_char_val_6 = 0x28;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 4;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = (undefined1)((ulong)uRam00035004 >> 0x10);
    stack_word_c._1_1_ = (undefined1)((ulong)uRam00035004 >> 0x18);
    stack_word_e = (char)uRam00035004;
    stack_word_d = (undefined1)((ulong)uRam00035004 >> 8);
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x40;
    stack_word_11 = 0xf;
    stack_word_15._1_1_ = 0x3c;
    stack_word_13 = 0xfe;
    uRam00035014 = func_0x0000f40e();
    stack_coord_2 = 0;
    stack_word_5._1_1_ = 9;
    stack_word_3 = 0;
    temp_char_val_6 = 0x34;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 4;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = (undefined1)((ulong)uRam00035004 >> 0x10);
    stack_word_c._1_1_ = (undefined1)((ulong)uRam00035004 >> 0x18);
    stack_word_e = (char)uRam00035004;
    stack_word_d = (undefined1)((ulong)uRam00035004 >> 8);
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x40;
    stack_word_11 = 0xf;
    stack_word_15._1_1_ = 0x7f;
    stack_word_13 = 0xfe;
    uRam00035018 = func_0x0000f40e();
    stack_coord_2 = 0;
    stack_word_5._1_1_ = 9;
    stack_word_3 = 0;
    temp_char_val_6 = 0x40;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 4;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = (undefined1)((ulong)uRam00035004 >> 0x10);
    stack_word_c._1_1_ = (undefined1)((ulong)uRam00035004 >> 0x18);
    stack_word_e = (char)uRam00035004;
    stack_word_d = (undefined1)((ulong)uRam00035004 >> 8);
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x40;
    stack_word_11 = 0xf;
    stack_word_15._1_1_ = 0xc2;
    stack_word_13 = 0xfe;
    uRam0003501c = func_0x0000f40e();
    stack_coord_2 = 7;
    stack_word_5._1_1_ = 1;
    stack_word_3 = 0;
    stack_word_8 = 0;
    stack_word_7 = 0;
    stack_word_a = 9;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 1;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x1b;
    stack_word_d = 0;
    stack_word_10 = 0xd2;
    stack_word_f = 0;
    stack_word_12 = 0x2b;
    stack_word_11 = 1;
    stack_word_15._1_1_ = 9;
    stack_word_13 = 0;
    stack_word_16 = 0x42;
    stack_word_15._0_1_ = 1;
    stack_word_18 = 2;
    stack_word_17 = 0;
    stack_word_1a = (undefined1)uRam00021682;
    stack_word_19 = (undefined1)((uint)uRam00021682 >> 8);
    p_stack_word_1c = (undefined2 *)uRam00021680;
    stack_word_1e = 0x18;
    stack_word_22._2_2_ = 0xf40;
    stack_word_22._0_2_ = 0xff16;
    temp_char_val_6 = word_val_4;
    stack_word_5._0_1_ = word_val_5;
    uRam00035020 = func_0x0000f40e();
    stack_coord_2 = -0x6fb5;
    stack_word_5._1_1_ = (undefined1)saved_reg_di;
    word_val_6 = stack_word_5._1_1_;
    stack_word_3 = (undefined1)((uint)saved_reg_di >> 8);
    word_val_7 = stack_word_3;
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 9;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x1b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0xef;
    stack_word_f = 0;
    stack_word_12 = 0xc;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x1e;
    stack_word_13 = 0;
    stack_word_16 = 2;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_17 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_1a = (undefined1)uRam00035020;
    stack_word_19 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_1e = 0xf40;
    stack_word_22._2_2_ = 0xff5c;
    p_stack_word_1c = p_flags_val_16;
    uRam00035024 = func_0x0000f40e();
    stack_coord_2 = -0x6fa9;
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 9;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x1b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0xef;
    stack_word_f = 0;
    stack_word_12 = 0xc;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x1e;
    stack_word_13 = 0;
    stack_word_16 = 2;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_17 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_1a = (undefined1)uRam00035020;
    stack_word_19 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_1e = 0xf40;
    stack_word_22._2_2_ = 0xffac;
    p_stack_word_1c = p_flags_val_16;
    stack_word_5._1_1_ = word_val_6;
    stack_word_3 = word_val_7;
    uRam00035028 = func_0x0000f40e();
    stack_coord_2 = -0x6f9d;
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 9;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x1b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0xef;
    stack_word_f = 0;
    stack_word_12 = 0xc;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x1e;
    stack_word_13 = 0;
    stack_word_16 = 2;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_17 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_1a = (undefined1)uRam00035020;
    stack_word_19 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_1e = 0xf40;
    stack_word_22._2_2_ = 0xfffc;
    p_stack_word_1c = p_flags_val_16;
    stack_word_5._1_1_ = word_val_6;
    stack_word_3 = word_val_7;
    uRam0003502c = func_0x0000f40e();
    stack_coord_2 = -0x6f91;
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 9;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x1b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0xef;
    stack_word_f = 0;
    stack_word_12 = 0xc;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x1e;
    stack_word_13 = 0;
    stack_word_16 = 2;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_17 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_1a = (undefined1)uRam00035020;
    stack_word_19 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_1e = 0xf40;
    stack_word_22._2_2_ = 0x4c;
    p_stack_word_1c = p_flags_val_16;
    stack_word_5._1_1_ = word_val_6;
    stack_word_3 = word_val_7;
    uRam00035030 = func_0x0000f40e();
    stack_coord_2 = -0x6f84;
    temp_char_val_6 = 1;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x1b;
    stack_word_7 = 0;
    stack_word_a = 0x5b;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0xef;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x28;
    stack_word_d = 0;
    stack_word_10 = 0x1e;
    stack_word_f = 0;
    stack_word_12 = 2;
    stack_word_11 = 0;
    stack_word_15._1_1_ = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_16 = (undefined1)uRam00035020;
    stack_word_15._0_1_ = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_1a = 0x40;
    stack_word_19 = 0xf;
    p_stack_word_1c = (undefined2 *)0x99;
    stack_word_18 = word_val_4;
    stack_word_17 = word_val_5;
    stack_word_5._1_1_ = word_val_6;
    stack_word_3 = word_val_7;
    func_0x0000f40e();
    stack_coord_2 = 1;
    stack_word_5._1_1_ = 0x1b;
    stack_word_3 = 0;
    temp_char_val_6 = 4;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 7;
    stack_word_7 = 0;
    stack_word_a = 0x25;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0xe7;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x87;
    stack_word_d = 0;
    stack_word_10 = 0x22;
    stack_word_f = 0;
    stack_word_12 = 2;
    stack_word_11 = 0;
    stack_word_15._1_1_ = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_16 = (undefined1)uRam00035020;
    stack_word_15._0_1_ = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_18 = 0x18;
    stack_word_17 = 0;
    stack_word_1a = 0x40;
    stack_word_19 = 0xf;
    p_stack_word_1c = (undefined2 *)0xde;
    func_0x0000f40e();
    stack_coord_2 = 1;
    stack_word_5._1_1_ = 0x1b;
    stack_word_3 = 0;
    temp_char_val_6 = 4;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 7;
    stack_word_7 = 0;
    stack_word_a = 0x16;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x72;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xb0;
    stack_word_d = 0;
    stack_word_10 = 0x22;
    stack_word_f = 0;
    stack_word_12 = 2;
    stack_word_11 = 0;
    stack_word_15._1_1_ = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_16 = (undefined1)uRam00035020;
    stack_word_15._0_1_ = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_18 = 0x18;
    stack_word_17 = 0;
    stack_word_1a = 0x40;
    stack_word_19 = 0xf;
    p_stack_word_1c = (undefined2 *)0x120;
    func_0x0000f40e();
    stack_coord_2 = 1;
    stack_word_5._1_1_ = 0x1b;
    stack_word_3 = 0;
    temp_char_val_6 = 4;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 7;
    stack_word_7 = 0;
    stack_word_a = 0x16;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x72;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xb0;
    stack_word_d = 0;
    stack_word_10 = 0x97;
    stack_word_f = 0;
    stack_word_12 = 2;
    stack_word_11 = 0;
    stack_word_15._1_1_ = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_16 = (undefined1)uRam00035020;
    stack_word_15._0_1_ = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_18 = 0x18;
    stack_word_17 = 0;
    stack_word_1a = 0x40;
    stack_word_19 = 0xf;
    p_stack_word_1c = (undefined2 *)0x163;
    func_0x0000f40e();
    stack_word_5._1_1_ = 0x88;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xc;
    stack_word_7 = 0;
    stack_word_a = 7;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x9b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x28;
    stack_word_d = 0;
    stack_word_10 = 1;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035020;
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_16 = 5;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0x9f;
    stack_word_19 = 1;
    stack_coord_2 = coord_val_11;
    uRam00035034 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x89;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xc;
    stack_word_7 = 0;
    stack_word_a = 7;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x8b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xae;
    stack_word_d = 0;
    stack_word_10 = 1;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035020;
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_16 = 5;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0xe8;
    stack_word_19 = 1;
    stack_coord_2 = coord_val_11;
    func_0x0000f40e();
    stack_word_5._1_1_ = 0x8d;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xc;
    stack_word_7 = 0;
    stack_word_a = 7;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x8b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xc9;
    stack_word_d = 0;
    stack_word_10 = 1;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035020;
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_16 = 5;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0x23;
    stack_word_19 = 2;
    stack_coord_2 = coord_val_11;
    func_0x0000f40e();
    stack_word_5._1_1_ = 0x93;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xc;
    stack_word_7 = 0;
    stack_word_a = 7;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x8b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xef;
    stack_word_d = 0;
    stack_word_10 = 1;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035020;
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_16 = 5;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0x5e;
    stack_word_19 = 2;
    stack_coord_2 = coord_val_11;
    func_0x0000f40e();
    stack_word_5._1_1_ = 0x98;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xc;
    stack_word_7 = 0;
    stack_word_a = 7;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x9b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xaf;
    stack_word_d = 0;
    stack_word_10 = 1;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035020;
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_16 = 5;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0x99;
    stack_word_19 = 2;
    stack_coord_2 = coord_val_11;
    uRam00035038 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x9c;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xc;
    stack_word_7 = 0;
    stack_word_a = 7;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x9b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xd0;
    stack_word_d = 0;
    stack_word_10 = 1;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035020;
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_16 = 5;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0xe2;
    stack_word_19 = 2;
    stack_coord_2 = coord_val_11;
    uRam0003503c = func_0x0000f40e();
    stack_word_5._1_1_ = 0xa0;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xc;
    stack_word_7 = 0;
    stack_word_a = 7;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x9b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xf1;
    stack_word_d = 0;
    stack_word_10 = 1;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035020;
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_16 = 5;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0x2b;
    stack_word_19 = 3;
    stack_coord_2 = coord_val_11;
    uRam00035040 = func_0x0000f40e();
    stack_coord_2 = 0x249;
    stack_word_5._1_1_ = 0x14;
    stack_word_3 = 0;
    temp_char_val_6 = 1;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 9;
    stack_word_7 = 0;
    stack_word_a = 0xb;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 1;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x16;
    stack_word_d = 0;
    stack_word_10 = 0x10;
    stack_word_f = 0;
    stack_word_12 = 0x18;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x6c;
    stack_word_13 = 0;
    stack_word_16 = 0x17;
    stack_word_15._0_1_ = 0;
    stack_word_18 = char_code_8;
    stack_word_17 = word_val_2;
    stack_word_1a = 0xa4;
    stack_word_19 = 0x90;
    p_stack_word_1c = (undefined2 *)0x5;
    stack_word_1e = 0xb3;
    stack_word_22._2_2_ = 0x25;
    stack_word_22._0_2_ = 1;
    stack_word_28 = 2;
    stack_word_2a = 0xf40;
    stack_word_2c = 0x38f;
    stack_word_26 = uRam00035020;
    func_0x0000f40e();
    stack_coord_2 = 0x244;
    stack_word_5._1_1_ = 0x14;
    stack_word_3 = 0;
    temp_char_val_6 = 1;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 9;
    stack_word_7 = 0;
    stack_word_a = 0xb;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 1;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x16;
    stack_word_d = 0;
    stack_word_10 = 0x10;
    stack_word_f = 0;
    stack_word_12 = 0x18;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x6c;
    stack_word_13 = 0;
    stack_word_16 = 0x17;
    stack_word_15._0_1_ = 0;
    stack_word_18 = char_code_8;
    stack_word_17 = word_val_2;
    stack_word_1a = 0xad;
    stack_word_19 = 0x90;
    p_stack_word_1c = (undefined2 *)0x5;
    stack_word_1e = 0xb3;
    stack_word_22._2_2_ = 0x9a;
    stack_word_22._0_2_ = 1;
    stack_word_28 = 2;
    stack_word_2a = 0xf40;
    stack_word_2c = 0x3e3;
    stack_word_26 = uRam00035020;
    func_0x0000f40e();
    f16_falcon_04c5();
    f16_falcon_05f2();
    f16_falcon_088b();
    f16_falcon_156a();
    f16_falcon_1b24();
    stack_coord_2 = 0x407;
    f16_falcon_267e();
    p_char_cursor_3 = (code *)swi(0x3f);
    word_val_12 = (*p_char_cursor_3)();
    return word_val_12 & 0xffaf;
  }
  coord_val_14 = coord_val_11 + 3;
  word_val_10 = 0;
  if (word_val_12 == 0x3576) {
code_r0x00088e67:
    word_val_10 = word_val_10 ^ 0x35b9;
  }
  else {
    coord_val_14 = coord_val_11 + 4;
    if (word_val_12 != 0x34) {
      coord_val_14 = coord_val_11 + 6;
      if (word_val_12 == 0) {
        word_val_10 = 0x35b9;
        goto code_r0x00088e83;
      }
      coord_val_14 = coord_val_11 + 0xf;
      word_val_10 = word_val_12;
      goto code_r0x00088e67;
    }
    word_val_10 = 0x3636;
  }
  word_val_10 = word_val_10 ^ 0x38f;
code_r0x00088e83:
  out(*p_flags_val_16,CONCAT11((char)((uint)coord_val_14 >> 8) + *(char *)0x3602 + *(char *)0x3602 +
                        *(char *)0x3636 + *(char *)0x3602 + *(char *)0x3636 + *(char *)0x3602 +
                        *(char *)0x3636 + *(char *)0x3602 + *(char *)0x3636 + *(char *)0x3636 +
                        *(char *)0x3602,(char)coord_val_14));
  stack_word_5._0_1_ = 0x35;
  stack_word_5._1_1_ = 0xb9;
  stack_word_7 = 0x35;
  temp_char_val_6 = 0xb9;
  stack_word_9 = 0x35;
  stack_word_8 = 0xb9;
  *(uint *)(&stack_ptr_0001 + saved_reg_di) =
       *(uint *)(&stack_ptr_0001 + saved_reg_di) &
       (uint)(byte)((char)(word_val_10 ^ 0x3636) + (char)((word_val_10 ^ 0x3636) >> 8) * 'B');
  stack_word_d = 0x46;
  stack_word_c._0_1_ = 0x89;
  stack_word_11 = 0x49;
  stack_word_10 = 0x89;
  stack_word_13 = 0;
  stack_word_12 = 0x80;
  stack_word_15._0_1_ = 0x18;
  stack_word_15._1_1_ = 0x8f;
  stack_word_f = stack_word_c._1_1_;
  stack_word_e = stack_word_a;
  stack_word_5 = &stack_coord_2;
  word_val_18 = func_0x00015f34();
  stack_word_7 = (undefined1)((ulong)word_val_18 >> 0x10);
  temp_char_val_6 = (char)((ulong)word_val_18 >> 0x18);
  stack_word_9 = (undefined1)word_val_18;
  stack_word_8 = (undefined1)((ulong)word_val_18 >> 8);
  stack_word_c._1_1_ = 0;
  stack_word_a = 0;
  stack_word_d = 0;
  stack_word_c._0_1_ = 0;
  stack_word_13 = 0xe7;
  stack_word_12 = 0x15;
  stack_word_15._0_1_ = 0x2c;
  stack_word_15._1_1_ = 0x8f;
  stack_word_11 = stack_word_9;
  stack_word_10 = stack_word_8;
  stack_word_f = stack_word_7;
  stack_word_e = temp_char_val_6;
  func_0x0001898e();
  stack_word_c._1_1_ = stack_word_7;
  stack_word_a = temp_char_val_6;
  stack_word_d = stack_word_9;
  stack_word_c._0_1_ = stack_word_8;
  stack_word_f = 1;
  stack_word_e = 0;
  stack_word_11 = 0x40;
  stack_word_10 = 0x9c;
  stack_word_15 = *(int *)0x1850 + 0x4800;
  stack_word_13 = (undefined1)*(undefined2 *)0x1852;
  stack_word_12 = (undefined1)((uint)*(undefined2 *)0x1852 >> 8);
  stack_word_17 = 0x96;
  stack_word_16 = 0x18;
  stack_word_19 = 0x4e;
  stack_word_18 = 0x8f;
  func_0x000163ba();
  stack_word_c._1_1_ = stack_word_7;
  stack_word_a = temp_char_val_6;
  stack_word_d = stack_word_9;
  stack_word_c._0_1_ = stack_word_8;
  stack_word_f = 0x25;
  stack_word_e = 0x16;
  stack_word_11 = 0x5c;
  stack_word_10 = 0x8f;
  word_val_12 = func_0x00015e76();
  return word_val_12;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render composite ADV weapons loadout dialog interface (near implementation) (near at 8000:a1f1)
 *
 * Composite dialog renderer: redraws background plate, aircraft planform, pylon cards, and buttons.
 *
 * @param caller_context Caller execution segment context
 * @param p_render_params Pointer to dialog rendering parameter block
 * @return uint
 */

/* WARNING: Instruction at (ram,0x00088e79) overlaps instruction at (ram,0x00088e78)
    */
/* WARNING: Removing unreachable block (ram,0x00088e69) */

uint adv_render_composite_dialog_view_near(undefined2 caller_context,undefined2 *p_render_params)

{
  int *p_int_val_1;
  undefined1 word_val_2;
  code *p_char_cursor_3;
  undefined1 word_val_4;
  undefined1 word_val_5;
  undefined1 word_val_6;
  undefined1 word_val_7;
  char char_code_8;
  byte is_valid_9;
  uint word_val_10;
  int coord_val_11;
  uint word_val_12;
  int reg_cx_in;
  char char_code_13;
  int coord_val_14;
  undefined1 *p_flags_val_15;
  undefined2 saved_reg_si;
  undefined2 *p_flags_val_16;
  int saved_reg_di;
  undefined2 saved_reg_cs;
  undefined2 word_val_17;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  undefined4 word_val_18;
  undefined2 stack_word_be;
  int stack_coord_bc;
  int stack_coord_7c;
  undefined1 stack_word_buf_76 [46];
  char stack_char_buf_48 [28];
  undefined2 stack_word_2c;
  undefined2 stack_word_2a;
  undefined2 stack_word_28;
  undefined4 stack_word_26;
  undefined4 stack_word_22;
  undefined2 stack_word_1e;
  undefined2 *p_stack_word_1c;
  undefined1 stack_word_1a;
  undefined1 stack_word_19;
  undefined1 stack_word_18;
  undefined1 stack_word_17;
  undefined1 stack_word_16;
  undefined2 stack_word_15;
  undefined1 stack_word_13;
  undefined1 stack_word_12;
  undefined1 stack_word_11;
  undefined1 stack_word_10;
  undefined1 stack_word_f;
  undefined1 stack_word_e;
  undefined1 stack_word_d;
  undefined2 stack_word_c;
  undefined1 stack_word_a;
  undefined1 stack_word_9;
  undefined1 stack_word_8;
  undefined1 stack_word_7;
  char temp_char_val_6;
  undefined2 stack_word_5;
  undefined1 stack_word_3;
  
  stack_word_5._1_1_ = (undefined1)saved_reg_si;
  stack_word_3 = (undefined1)((uint)saved_reg_si >> 8);
  stack_word_8 = (undefined1)saved_reg_cs;
  stack_word_7 = (undefined1)((uint)saved_reg_cs >> 8);
  p_flags_val_16 = p_render_params;
  if (p_render_params == (undefined2 *)0x1) {
    temp_char_val_6 = 1;
    stack_word_5._0_1_ = 0;
    stack_word_a = 0xf;
    stack_word_9 = 0xa2;
    func_0x00006d08();
    temp_char_val_6 = 0xf2;
    stack_word_5._0_1_ = 3;
    saved_reg_cs = 0x3f2;
    stack_word_8 = 0x16;
    stack_word_7 = 0xa2;
    coord_val_11 = func_0x00006f63();
    if (coord_val_11 != 0) {
      p_flags_val_16 = (undefined2 *)0x5;
    }
  }
  else if (p_render_params != (undefined2 *)0x4) {
    temp_char_val_6 = 2;
    stack_word_5._0_1_ = 0;
    saved_reg_cs = 0x3f2;
    stack_word_a = 0x28;
    stack_word_9 = 0xa2;
    func_0x00006d08();
  }
  temp_char_val_6 = (char)saved_reg_cs;
  stack_word_5._0_1_ = (undefined1)((uint)saved_reg_cs >> 8);
  stack_word_8 = 0x2f;
  stack_word_7 = 0xa2;
  func_0x000044fa();
  temp_char_val_6 = 0xf2;
  stack_word_5._0_1_ = 3;
  stack_word_8 = 0x34;
  stack_word_7 = 0xa2;
  word_val_18 = func_0x0000afed();
  word_val_5 = stack_word_9;
  word_val_4 = stack_word_a;
  coord_val_11 = (int)((ulong)word_val_18 >> 0x10);
  word_val_12 = (uint)word_val_18;
  p_flags_val_15 = (undefined1 *)((int)p_flags_val_16 + -1);
  if ((undefined1 *)0x4 < p_flags_val_15) {
    uRam00034aec = 0;
    temp_char_val_6 = 1;
    stack_word_5._0_1_ = 0x24;
    stack_word_8 = 0xdf;
    stack_word_7 = 1;
    stack_word_a = 0x7f;
    stack_word_9 = 2;
    stack_word_c._0_1_ = 0;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0;
    stack_word_d = 0;
    stack_word_10 = 0xe3;
    stack_word_f = 9;
    word_val_17 = 0x718;
    stack_word_12 = 0x66;
    stack_word_11 = 0xa4;
    func_0x000073f1();
    while( true ) {
      temp_char_val_6 = 1;
      stack_word_5._0_1_ = 0;
      stack_word_8 = (undefined1)word_val_17;
      stack_word_7 = (undefined1)((uint)word_val_17 >> 8);
      stack_word_a = 0x72;
      stack_word_9 = 0xa4;
      coord_val_11 = func_0x000084bc();
      if (coord_val_11 == 0) break;
      temp_char_val_6 = 0x18;
      stack_word_5._0_1_ = 7;
      word_val_17 = 0x19a;
      stack_word_8 = 0x7d;
      stack_word_7 = 0xa4;
      func_0x00002938();
    }
    temp_char_val_6 = 0x18;
    stack_word_5._0_1_ = 7;
    stack_word_8 = 0x84;
    stack_word_7 = 0xa4;
    func_0x0000b247();
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x45;
    stack_word_7 = 0x1f;
    stack_word_a = 0x4e;
    stack_word_9 = 2;
    stack_word_c._0_1_ = 0x14;
    stack_word_c._1_1_ = 0;
    stack_word_e = 1;
    stack_word_d = 0;
    stack_word_10 = 9;
    stack_word_f = 0;
    stack_word_12 = 0x1d;
    stack_word_11 = 0;
    stack_word_15._1_1_ = (undefined1)uRam00034afc;
    stack_word_13 = (undefined1)((uint)uRam00034afc >> 8);
    stack_word_16 = (undefined1)uRam00034afa;
    stack_word_15._0_1_ = (undefined1)((uint)uRam00034afa >> 8);
    stack_word_18 = 0xe3;
    stack_word_17 = 9;
    stack_word_1a = 0xb6;
    stack_word_19 = 0xa4;
    func_0x0000f7e2();
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0;
    stack_word_7 = 0;
    stack_word_a = 9;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x1d;
    stack_word_c._1_1_ = 0;
    stack_word_e = (char)uRam00034b00;
    stack_word_d = (undefined1)((uint)uRam00034b00 >> 8);
    stack_word_10 = (undefined1)uRam00034afe;
    stack_word_f = (undefined1)((uint)uRam00034afe >> 8);
    stack_word_12 = 0x40;
    stack_word_11 = 0xf;
    stack_word_15._1_1_ = 0xdc;
    stack_word_13 = 0xa4;
    word_val_12 = func_0x0000f7e2();
    return word_val_12;
  }
  stack_word_a = (undefined1)saved_reg_ss;
  word_val_6 = stack_word_a;
  stack_word_9 = (undefined1)((uint)saved_reg_ss >> 8);
  stack_word_c._1_1_ = (undefined1)saved_reg_ds;
  word_val_2 = stack_word_c._1_1_;
  stack_word_a = (undefined1)((uint)saved_reg_ds >> 8);
  word_val_7 = stack_word_a;
  switch(p_flags_val_16) {
  case (undefined2 *)0x1:
    LOCK();
    word_val_2 = *(undefined1 *)p_flags_val_16;
    *(char *)p_flags_val_16 = (char)((uint)((int)p_flags_val_15 * 2) >> 8);
    UNLOCK();
    p_int_val_1 = (int *)(CONCAT11(word_val_2,(char)((int)p_flags_val_15 * 2)) + 0x34b3);
    *p_int_val_1 = *p_int_val_1 + 1;
    *(undefined2 *)(word_val_12 + 0x230 + coord_val_11 + reg_cx_in) = p_flags_val_16;
    *(undefined2 *)(stack_coord_bc + 0x230 + coord_val_11 + reg_cx_in) = 0xffff;
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0x80;
    stack_word_8 = 0xe9;
    stack_word_7 = 0xbd;
    stack_word_a = word_val_4;
    stack_word_9 = word_val_5;
    mission_saver_dff2();
    temp_char_val_6 = (char)p_render_params;
    stack_word_5._0_1_ = (undefined1)((uint)p_render_params >> 8);
    stack_word_8 = 0;
    stack_word_7 = 0x80;
    stack_word_a = 0xf1;
    stack_word_9 = 0xbd;
    mission_saver_c9ca();
    temp_char_val_6 = (char)stack_word_be;
    stack_word_5._0_1_ = (undefined1)((uint)stack_word_be >> 8);
    stack_word_8 = 0;
    stack_word_7 = 0x80;
    stack_word_a = 0xfd;
    stack_word_9 = 0xbd;
    mission_saver_c9ca();
    p_char_cursor_3 = (code *)swi(0x3f);
    is_valid_9 = (*p_char_cursor_3)();
    return CONCAT11(is_valid_9 / 0xe,is_valid_9 % 0xe);
  case (undefined2 *)0x3:
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xb;
    stack_word_7 = 0;
    stack_word_c = stack_word_buf_76;
    stack_word_e = 5;
    stack_word_d = 0;
    stack_word_10 = 0x26;
    stack_word_f = 0;
    stack_word_12 = 0x6c;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 1;
    stack_word_13 = 0;
    stack_word_16 = 0x1d;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)uRam0003425a;
    stack_word_17 = (undefined1)((uint)uRam0003425a >> 8);
    stack_word_1a = (undefined1)uRam00034258;
    stack_word_19 = (undefined1)((uint)uRam00034258 >> 8);
    p_stack_word_1c = (undefined2 *)0x8000;
    stack_word_1e = 0x26f5;
    stack_word_a = word_val_6;
    func_0x0000f7e2();
    word_val_12 = 0x34b3;
    if (iRam000354f6 == -1) {
      stack_coord_7c = 1;
    }
    else {
      if ((((iRam000354dc <= iRam000354d8) || (iRam000354e0 <= iRam000354dc)) ||
          (iRam000354da <= iRam000354d6)) || (iRam000354de <= iRam000354da)) {
        iRam0002124a = 1;
      }
      if (((iRam000354f4 <= iRam000354f6) || (iRam000354f2 <= iRam000354f4)) ||
         ((iRam000354f0 <= iRam000354f2 || (iRam000354ee <= iRam000354f0)))) {
        iRam0002124a = 1;
      }
      if (iRam0002124a == 0) {
        temp_char_val_6 = 0x40;
        stack_word_5._0_1_ = 0xf;
        stack_word_8 = 0xcc;
        stack_word_7 = 0x27;
        word_val_12 = modem_carrier_2e32();
      }
      else {
        temp_char_val_6 = 0;
        stack_word_5._0_1_ = 0;
        stack_word_8 = 0xb;
        stack_word_7 = 0;
        stack_word_c._0_1_ = 0xa7;
        stack_word_c._1_1_ = 0x73;
        stack_word_e = 5;
        stack_word_d = 0;
        stack_word_10 = 1;
        stack_word_f = 0;
        stack_word_12 = 9;
        stack_word_11 = 0;
        stack_word_15._1_1_ = 0xd6;
        stack_word_13 = 0;
        stack_word_16 = 0x18;
        stack_word_15._0_1_ = 0;
        stack_word_18 = 1;
        stack_word_17 = 0;
        stack_word_1a = 0x1d;
        stack_word_19 = 0;
        p_stack_word_1c = (undefined2 *)uRam0003427e;
        stack_word_1e = uRam0003427c;
        stack_word_22._2_2_ = 0xf40;
        stack_word_22._0_2_ = 0x280a;
        stack_word_a = word_val_2;
        stack_word_9 = word_val_7;
        func_0x0000f7e2();
        temp_char_val_6 = 0;
        stack_word_5._0_1_ = 0;
        stack_word_8 = 1;
        stack_word_7 = 0;
        stack_word_a = 9;
        stack_word_9 = 0;
        stack_word_c._0_1_ = 0x1d;
        stack_word_c._1_1_ = 0;
        stack_word_e = (char)uRam00034282;
        stack_word_d = (undefined1)((uint)uRam00034282 >> 8);
        stack_word_10 = (undefined1)uRam00034280;
        stack_word_f = (undefined1)((uint)uRam00034280 >> 8);
        stack_word_12 = 0x40;
        stack_word_11 = 0xf;
        stack_word_15._1_1_ = 0x31;
        stack_word_13 = 0x28;
        word_val_12 = func_0x0000f7e2();
      }
    }
    if (stack_coord_7c != 0) {
      temp_char_val_6 = 0;
      stack_word_5._0_1_ = 0;
      stack_word_8 = 0xb;
      stack_word_7 = 0;
      stack_word_c._0_1_ = 0xb6;
      stack_word_c._1_1_ = 0x74;
      stack_word_e = 5;
      stack_word_d = 0;
      stack_word_10 = 1;
      stack_word_f = 0;
      stack_word_12 = 9;
      stack_word_11 = 0;
      stack_word_15._1_1_ = 0xd6;
      stack_word_13 = 0;
      stack_word_16 = 0x1e;
      stack_word_15._0_1_ = 0;
      stack_word_18 = 1;
      stack_word_17 = 0;
      stack_word_1a = 0x1d;
      stack_word_19 = 0;
      p_stack_word_1c = (undefined2 *)uRam0003427e;
      stack_word_1e = uRam0003427c;
      stack_word_22._2_2_ = 0xf40;
      stack_word_22._0_2_ = 0x2d65;
      stack_word_a = word_val_2;
      stack_word_9 = word_val_7;
      func_0x0000f7e2();
      word_val_12 = 0;
      uRam00021244 = 0;
      uRam00021248 = 0;
    }
    return word_val_12;
  case (undefined2 *)0x4:
    *(undefined1 *)0x6c7 = 0;
    *(char *)(p_flags_val_16 + (int)p_flags_val_15) = *(char *)(p_flags_val_16 + (int)p_flags_val_15) + (char)word_val_18;
    *(char *)0x2ce8 = *(char *)0x2ce8 + (char)reg_cx_in;
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0x80;
    stack_word_8 = 0x92;
    stack_word_7 = 6;
    stack_word_a = word_val_4;
    stack_word_9 = word_val_5;
    word_val_12 = modem_carrier_069e();
    return word_val_12;
  case (undefined2 *)0x5:
    char_code_13 = (char)((ulong)word_val_18 >> 0x10);
    temp_char_val_6 = word_val_6;
    stack_word_5._0_1_ = stack_word_9;
    stack_char_buf_48[saved_reg_di] = stack_char_buf_48[saved_reg_di] + char_code_13;
    word_val_2 = (undefined1)stack_word_5;
    char_code_8 = temp_char_val_6;
    stack_word_5._0_1_ = (undefined1)((ulong)word_val_18 >> 0x18);
    stack_word_8 = 0xf4;
    stack_word_7 = 1;
    stack_word_a = 0x14;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x51;
    stack_word_f = 0;
    stack_word_12 = 0x17;
    stack_word_11 = 0;
    stack_word_15._1_1_ = temp_char_val_6;
    stack_word_13 = word_val_2;
    stack_word_16 = 0xe3;
    stack_word_15._0_1_ = 0x8f;
    stack_word_18 = 5;
    stack_word_17 = 0;
    stack_word_1a = 0x73;
    stack_word_19 = 1;
    p_stack_word_1c = (undefined2 *)0xc6;
    stack_word_1e = 1;
    stack_word_22._2_2_ = uRam00021682;
    stack_word_22._0_2_ = uRam00021680;
    stack_word_26._2_2_ = 2;
    stack_word_26._0_2_ = 0x8000;
    stack_word_28 = 0xf745;
    temp_char_val_6 = char_code_13;
    uRam00034fd0 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x16;
    stack_word_3 = 0;
    temp_char_val_6 = 0x45;
    stack_word_5._0_1_ = 0x1f;
    stack_word_8 = 0xea;
    stack_word_7 = 1;
    stack_word_a = 0x14;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x45;
    stack_word_f = 0;
    stack_word_12 = 0x17;
    stack_word_11 = 0;
    stack_word_15._1_1_ = char_code_8;
    stack_word_13 = word_val_2;
    stack_word_16 = 0xea;
    stack_word_15._0_1_ = 0x8f;
    stack_word_18 = 5;
    stack_word_17 = 0;
    stack_word_1a = 0xf7;
    stack_word_19 = 0;
    p_stack_word_1c = (undefined2 *)0x1bb;
    stack_word_1e = 1;
    stack_word_22._2_2_ = uRam00021682;
    stack_word_22._0_2_ = uRam00021680;
    stack_word_26._2_2_ = 3;
    stack_word_26._0_2_ = 0xf40;
    stack_word_28 = 0xf7ae;
    uRam00034fd4 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x16;
    stack_word_3 = 0;
    temp_char_val_6 = 0x45;
    stack_word_5._0_1_ = 0x1f;
    stack_word_8 = 0xef;
    stack_word_7 = 1;
    stack_word_a = 0x14;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x45;
    stack_word_f = 0;
    stack_word_12 = 0x17;
    stack_word_11 = 0;
    stack_word_15._1_1_ = char_code_8;
    stack_word_13 = word_val_2;
    stack_word_16 = 0xf5;
    stack_word_15._0_1_ = 0x8f;
    stack_word_18 = 5;
    stack_word_17 = 0;
    stack_word_1a = 0xf7;
    stack_word_19 = 0;
    p_stack_word_1c = (undefined2 *)0x203;
    stack_word_1e = 1;
    stack_word_22._2_2_ = uRam00021682;
    stack_word_22._0_2_ = uRam00021680;
    stack_word_26._2_2_ = 3;
    stack_word_26._0_2_ = 0xf40;
    stack_word_28 = 0xf818;
    uRam00034fd8 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x45;
    stack_word_3 = 0x1f;
    temp_char_val_6 = 0x35;
    stack_word_5._0_1_ = 2;
    stack_word_8 = 0x14;
    stack_word_7 = 0;
    stack_word_a = 0xb;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x16;
    stack_word_f = 1;
    stack_word_12 = 0xbb;
    stack_word_11 = 1;
    stack_word_15._1_1_ = 1;
    stack_word_13 = 0;
    stack_word_16 = (undefined1)uRam00021682;
    stack_word_15._0_1_ = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_18 = (undefined1)uRam00021680;
    stack_word_17 = (undefined1)((uint)uRam00021680 >> 8);
    stack_word_1a = 0x14;
    stack_word_19 = 0;
    p_stack_word_1c = (undefined2 *)0xf40;
    stack_word_1e = 0xf86c;
    uRam00034fdc = func_0x0000f40e();
    stack_word_5._1_1_ = 1;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x18;
    stack_word_7 = 1;
    stack_word_a = 0xe1;
    stack_word_9 = 1;
    stack_word_c._0_1_ = 1;
    stack_word_c._1_1_ = 0;
    stack_word_e = (char)uRam00021682;
    stack_word_d = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_10 = (undefined1)uRam00021680;
    stack_word_f = (undefined1)((uint)uRam00021680 >> 8);
    stack_word_12 = 5;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x40;
    stack_word_13 = 0xf;
    stack_word_16 = 0xb2;
    stack_word_15._0_1_ = 0xf8;
    uRam00034fe0 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x14;
    stack_word_3 = 0;
    temp_char_val_6 = 0xb;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x10;
    stack_word_7 = 0;
    stack_word_a = 0x18;
    stack_word_9 = 0;
    stack_word_c._0_1_ = char_code_8;
    stack_word_c._1_1_ = word_val_2;
    stack_word_e = 7;
    stack_word_d = 0x90;
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x29;
    stack_word_11 = 1;
    stack_word_15._1_1_ = 0xbb;
    stack_word_13 = 1;
    stack_word_16 = 1;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)uRam00021682;
    stack_word_17 = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_1a = (undefined1)uRam00021680;
    stack_word_19 = (undefined1)((uint)uRam00021680 >> 8);
    p_stack_word_1c = (undefined2 *)0x13;
    stack_word_1e = 0xf40;
    stack_word_22._2_2_ = 0xf90c;
    uRam00034fe4 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x14;
    stack_word_3 = 0;
    temp_char_val_6 = 0xb;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x10;
    stack_word_7 = 0;
    stack_word_a = 0x18;
    stack_word_9 = 0;
    stack_word_c._0_1_ = char_code_8;
    stack_word_c._1_1_ = word_val_2;
    stack_word_e = 0xb;
    stack_word_d = 0x90;
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x29;
    stack_word_11 = 1;
    stack_word_15._1_1_ = 0xd3;
    stack_word_13 = 1;
    stack_word_16 = 1;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)uRam00021682;
    stack_word_17 = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_1a = (undefined1)uRam00021680;
    stack_word_19 = (undefined1)((uint)uRam00021680 >> 8);
    p_stack_word_1c = (undefined2 *)0x13;
    stack_word_1e = 0xf40;
    stack_word_22._2_2_ = 0xf966;
    uRam00034fe8 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x14;
    stack_word_3 = 0;
    temp_char_val_6 = 0xb;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x10;
    stack_word_7 = 0;
    stack_word_a = 0x18;
    stack_word_9 = 0;
    stack_word_c._0_1_ = char_code_8;
    stack_word_c._1_1_ = word_val_2;
    stack_word_e = 0xf;
    stack_word_d = 0x90;
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x29;
    stack_word_11 = 1;
    stack_word_15._1_1_ = 0xeb;
    stack_word_13 = 1;
    stack_word_16 = 1;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)uRam00021682;
    stack_word_17 = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_1a = (undefined1)uRam00021680;
    stack_word_19 = (undefined1)((uint)uRam00021680 >> 8);
    p_stack_word_1c = (undefined2 *)0x13;
    stack_word_1e = 0xf40;
    stack_word_22._2_2_ = 0xf9c2;
    uRam00034fec = func_0x0000f40e();
    stack_word_5._1_1_ = 0x45;
    stack_word_3 = 0x1f;
    temp_char_val_6 = 0x21;
    stack_word_5._0_1_ = 2;
    stack_word_8 = 0x14;
    stack_word_7 = 0;
    stack_word_a = 0xb;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x54;
    stack_word_f = 1;
    stack_word_12 = 0xbb;
    stack_word_11 = 1;
    stack_word_15._1_1_ = 1;
    stack_word_13 = 0;
    stack_word_16 = (undefined1)uRam00021682;
    stack_word_15._0_1_ = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_18 = (undefined1)uRam00021680;
    stack_word_17 = (undefined1)((uint)uRam00021680 >> 8);
    stack_word_1a = 0x14;
    stack_word_19 = 0;
    p_stack_word_1c = (undefined2 *)0xf40;
    stack_word_1e = 0xfa16;
    uRam00034ff0 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x12;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x56;
    stack_word_7 = 1;
    stack_word_a = 0xda;
    stack_word_9 = 1;
    stack_word_c._0_1_ = 1;
    stack_word_c._1_1_ = 0;
    stack_word_e = (char)uRam00021682;
    stack_word_d = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_10 = (undefined1)uRam00021680;
    stack_word_f = (undefined1)((uint)uRam00021680 >> 8);
    stack_word_12 = 5;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x40;
    stack_word_13 = 0xf;
    stack_word_16 = 0x5c;
    stack_word_15._0_1_ = 0xfa;
    uRam00034ff4 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x16;
    stack_word_3 = 0;
    temp_char_val_6 = 0x45;
    stack_word_5._0_1_ = 0x1f;
    stack_word_8 = 0x17;
    stack_word_7 = 2;
    stack_word_a = 0x14;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x38;
    stack_word_f = 0;
    stack_word_12 = 0x17;
    stack_word_11 = 0;
    stack_word_15._1_1_ = char_code_8;
    stack_word_13 = word_val_2;
    stack_word_16 = 0x26;
    stack_word_15._0_1_ = 0x90;
    stack_word_18 = 5;
    stack_word_17 = 0;
    stack_word_1a = 0x73;
    stack_word_19 = 1;
    p_stack_word_1c = (undefined2 *)0x1bb;
    stack_word_1e = 1;
    stack_word_22._2_2_ = uRam00021682;
    stack_word_22._0_2_ = uRam00021680;
    stack_word_26._2_2_ = 3;
    stack_word_26._0_2_ = 0xf40;
    stack_word_28 = 0xfac5;
    uRam00034ff8 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x16;
    stack_word_3 = 0;
    temp_char_val_6 = 0x45;
    stack_word_5._0_1_ = 0x1f;
    stack_word_8 = 0x1c;
    stack_word_7 = 2;
    stack_word_a = 0x14;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x38;
    stack_word_f = 0;
    stack_word_12 = 0x17;
    stack_word_11 = 0;
    stack_word_15._1_1_ = char_code_8;
    stack_word_13 = word_val_2;
    stack_word_16 = 0x2a;
    stack_word_15._0_1_ = 0x90;
    stack_word_18 = 5;
    stack_word_17 = 0;
    stack_word_1a = 0x73;
    stack_word_19 = 1;
    p_stack_word_1c = (undefined2 *)0x1f6;
    stack_word_1e = 1;
    stack_word_22._2_2_ = uRam00021682;
    stack_word_22._0_2_ = uRam00021680;
    stack_word_26._2_2_ = 3;
    stack_word_26._0_2_ = 0xf40;
    stack_word_28 = 0xfb2f;
    uRam00034ffc = func_0x0000f40e();
    stack_word_5._1_1_ = 6;
    stack_word_3 = 0;
    temp_char_val_6 = 7;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x3e;
    stack_word_7 = 0;
    stack_word_a = 0x18;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0xc4;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x17;
    stack_word_d = 0;
    stack_word_10 = 0xbe;
    stack_word_f = 0;
    stack_word_12 = 0x62;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 1;
    stack_word_13 = 0;
    stack_word_16 = (undefined1)uRam00021682;
    stack_word_15._0_1_ = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_18 = (undefined1)uRam00021680;
    stack_word_17 = (undefined1)((uint)uRam00021680 >> 8);
    stack_word_1a = 7;
    stack_word_19 = 0;
    p_stack_word_1c = (undefined2 *)0xf40;
    stack_word_1e = 0xfb7f;
    uRam00035000 = func_0x0000f40e();
    stack_word_5._1_1_ = 5;
    stack_word_3 = 0;
    temp_char_val_6 = (char)((ulong)uRam00035000 >> 0x10);
    stack_word_5._0_1_ = (undefined1)((ulong)uRam00035000 >> 0x18);
    stack_word_8 = (undefined1)uRam00035000;
    stack_word_7 = (undefined1)((ulong)uRam00035000 >> 8);
    stack_word_a = 8;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x40;
    stack_word_c._1_1_ = 0xf;
    stack_word_e = 0xa7;
    stack_word_d = 0xfb;
    func_0x0000f40e();
    stack_word_5._1_1_ = 4;
    stack_word_3 = 0;
    temp_char_val_6 = 7;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x16;
    stack_word_7 = 0;
    stack_word_a = 0x57;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x1e;
    stack_word_c._1_1_ = 0;
    stack_word_e = (char)p_flags_val_16;
    word_val_4 = stack_word_e;
    stack_word_d = (undefined1)((uint)p_flags_val_16 >> 8);
    word_val_5 = stack_word_d;
    stack_word_10 = 2;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035000 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035000 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035000;
    stack_word_13 = (undefined1)((ulong)uRam00035000 >> 8);
    stack_word_16 = 0x18;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0xe6;
    stack_word_19 = 0xfb;
    func_0x0000f40e();
    stack_word_5._1_1_ = 4;
    stack_word_3 = 0;
    temp_char_val_6 = 7;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x16;
    stack_word_7 = 0;
    stack_word_a = 0x57;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x1e;
    stack_word_c._1_1_ = 0;
    stack_word_e = 99;
    stack_word_d = 0;
    stack_word_10 = 2;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035000 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035000 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035000;
    stack_word_13 = (undefined1)((ulong)uRam00035000 >> 8);
    stack_word_16 = 0x18;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0x27;
    stack_word_19 = 0xfc;
    func_0x0000f40e();
    stack_word_5._1_1_ = 0x16;
    stack_word_3 = 0;
    temp_char_val_6 = 0x45;
    stack_word_5._0_1_ = 0x1f;
    stack_word_8 = 0x3f;
    stack_word_7 = 2;
    stack_word_a = 0x14;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x51;
    stack_word_f = 0;
    stack_word_12 = 0x17;
    stack_word_11 = 0;
    stack_word_15._1_1_ = char_code_8;
    stack_word_13 = word_val_2;
    stack_word_16 = 0x38;
    stack_word_15._0_1_ = 0x90;
    stack_word_18 = 5;
    stack_word_17 = 0;
    stack_word_1a = 0x21;
    stack_word_19 = 0;
    p_stack_word_1c = (undefined2 *)0xd;
    stack_word_1e = 1;
    stack_word_26._2_2_ = 2;
    stack_word_26._0_2_ = 0xf40;
    stack_word_28 = 0xfc81;
    stack_word_22 = uRam00035000;
    func_0x0000f40e();
    stack_word_5._1_1_ = 0x16;
    stack_word_3 = 0;
    temp_char_val_6 = 0x45;
    stack_word_5._0_1_ = 0x1f;
    stack_word_8 = 0x3a;
    stack_word_7 = 2;
    stack_word_a = 0x14;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x10;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0x51;
    stack_word_f = 0;
    stack_word_12 = 0x17;
    stack_word_11 = 0;
    stack_word_15._1_1_ = char_code_8;
    stack_word_13 = word_val_2;
    stack_word_16 = 0x44;
    stack_word_15._0_1_ = 0x90;
    stack_word_18 = 5;
    stack_word_17 = 0;
    stack_word_1a = 0x21;
    stack_word_19 = 0;
    p_stack_word_1c = (undefined2 *)0x66;
    stack_word_1e = 1;
    stack_word_26._2_2_ = 2;
    stack_word_26._0_2_ = 0xf40;
    stack_word_28 = 0xfcdb;
    stack_word_22 = uRam00035000;
    func_0x0000f40e();
    stack_word_5._1_1_ = (undefined1)uRam00035000;
    stack_word_3 = (undefined1)((ulong)uRam00035000 >> 8);
    temp_char_val_6 = 0x40;
    stack_word_5._0_1_ = 0xf;
    stack_word_8 = 0xfe;
    stack_word_7 = 0xfc;
    func_0x0000f7e2();
    stack_word_5._1_1_ = 4;
    stack_word_3 = 0;
    temp_char_val_6 = 7;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x50;
    stack_word_7 = 0;
    stack_word_a = 0xa6;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 3;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x21;
    stack_word_d = 0;
    stack_word_10 = 0x82;
    stack_word_f = 0;
    stack_word_12 = 1;
    stack_word_11 = 0;
    stack_word_15._1_1_ = (undefined1)uRam00021682;
    stack_word_13 = (undefined1)((uint)uRam00021682 >> 8);
    stack_word_16 = (undefined1)uRam00021680;
    stack_word_15._0_1_ = (undefined1)((uint)uRam00021680 >> 8);
    stack_word_18 = 7;
    stack_word_17 = 0;
    stack_word_1a = 0x40;
    stack_word_19 = 0xf;
    p_stack_word_1c = (undefined2 *)0xfd3d;
    uRam00035004 = func_0x0000f40e();
    stack_word_5._1_1_ = 4;
    stack_word_3 = 0;
    temp_char_val_6 = 1;
    stack_word_5._0_1_ = 0;
    stack_word_8 = (undefined1)((ulong)uRam00035004 >> 0x10);
    stack_word_7 = (undefined1)((ulong)uRam00035004 >> 0x18);
    stack_word_a = (undefined1)uRam00035004;
    stack_word_9 = (undefined1)((ulong)uRam00035004 >> 8);
    stack_word_c._0_1_ = 5;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x40;
    stack_word_d = 0xf;
    stack_word_10 = 0x71;
    stack_word_f = 0xfd;
    uRam00035008 = func_0x0000f40e();
    stack_word_5._1_1_ = 9;
    stack_word_3 = 0;
    temp_char_val_6 = 0x10;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 4;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = (undefined1)((ulong)uRam00035004 >> 0x10);
    stack_word_c._1_1_ = (undefined1)((ulong)uRam00035004 >> 0x18);
    stack_word_e = (char)uRam00035004;
    stack_word_d = (undefined1)((ulong)uRam00035004 >> 8);
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x40;
    stack_word_11 = 0xf;
    stack_word_15._1_1_ = 0xb5;
    stack_word_13 = 0xfd;
    uRam0003500c = func_0x0000f40e();
    stack_word_5._1_1_ = 9;
    stack_word_3 = 0;
    temp_char_val_6 = 0x1c;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 4;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = (undefined1)((ulong)uRam00035004 >> 0x10);
    stack_word_c._1_1_ = (undefined1)((ulong)uRam00035004 >> 0x18);
    stack_word_e = (char)uRam00035004;
    stack_word_d = (undefined1)((ulong)uRam00035004 >> 8);
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x40;
    stack_word_11 = 0xf;
    stack_word_15._1_1_ = 0xf8;
    stack_word_13 = 0xfd;
    uRam00035010 = func_0x0000f40e();
    stack_word_5._1_1_ = 9;
    stack_word_3 = 0;
    temp_char_val_6 = 0x28;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 4;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = (undefined1)((ulong)uRam00035004 >> 0x10);
    stack_word_c._1_1_ = (undefined1)((ulong)uRam00035004 >> 0x18);
    stack_word_e = (char)uRam00035004;
    stack_word_d = (undefined1)((ulong)uRam00035004 >> 8);
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x40;
    stack_word_11 = 0xf;
    stack_word_15._1_1_ = 0x3c;
    stack_word_13 = 0xfe;
    uRam00035014 = func_0x0000f40e();
    stack_word_5._1_1_ = 9;
    stack_word_3 = 0;
    temp_char_val_6 = 0x34;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 4;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = (undefined1)((ulong)uRam00035004 >> 0x10);
    stack_word_c._1_1_ = (undefined1)((ulong)uRam00035004 >> 0x18);
    stack_word_e = (char)uRam00035004;
    stack_word_d = (undefined1)((ulong)uRam00035004 >> 8);
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x40;
    stack_word_11 = 0xf;
    stack_word_15._1_1_ = 0x7f;
    stack_word_13 = 0xfe;
    uRam00035018 = func_0x0000f40e();
    stack_word_5._1_1_ = 9;
    stack_word_3 = 0;
    temp_char_val_6 = 0x40;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 4;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = (undefined1)((ulong)uRam00035004 >> 0x10);
    stack_word_c._1_1_ = (undefined1)((ulong)uRam00035004 >> 0x18);
    stack_word_e = (char)uRam00035004;
    stack_word_d = (undefined1)((ulong)uRam00035004 >> 8);
    stack_word_10 = 5;
    stack_word_f = 0;
    stack_word_12 = 0x40;
    stack_word_11 = 0xf;
    stack_word_15._1_1_ = 0xc2;
    stack_word_13 = 0xfe;
    uRam0003501c = func_0x0000f40e();
    stack_word_5._1_1_ = 1;
    stack_word_3 = 0;
    stack_word_8 = 0;
    stack_word_7 = 0;
    stack_word_a = 9;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 1;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x1b;
    stack_word_d = 0;
    stack_word_10 = 0xd2;
    stack_word_f = 0;
    stack_word_12 = 0x2b;
    stack_word_11 = 1;
    stack_word_15._1_1_ = 9;
    stack_word_13 = 0;
    stack_word_16 = 0x42;
    stack_word_15._0_1_ = 1;
    stack_word_18 = 2;
    stack_word_17 = 0;
    stack_word_1a = (undefined1)uRam00021682;
    stack_word_19 = (undefined1)((uint)uRam00021682 >> 8);
    p_stack_word_1c = (undefined2 *)uRam00021680;
    stack_word_1e = 0x18;
    stack_word_22._2_2_ = 0xf40;
    stack_word_22._0_2_ = 0xff16;
    temp_char_val_6 = word_val_4;
    stack_word_5._0_1_ = word_val_5;
    uRam00035020 = func_0x0000f40e();
    stack_word_5._1_1_ = (undefined1)saved_reg_di;
    word_val_6 = stack_word_5._1_1_;
    stack_word_3 = (undefined1)((uint)saved_reg_di >> 8);
    word_val_7 = stack_word_3;
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 9;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x1b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0xef;
    stack_word_f = 0;
    stack_word_12 = 0xc;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x1e;
    stack_word_13 = 0;
    stack_word_16 = 2;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_17 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_1a = (undefined1)uRam00035020;
    stack_word_19 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_1e = 0xf40;
    stack_word_22._2_2_ = 0xff5c;
    p_stack_word_1c = p_flags_val_16;
    uRam00035024 = func_0x0000f40e();
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 9;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x1b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0xef;
    stack_word_f = 0;
    stack_word_12 = 0xc;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x1e;
    stack_word_13 = 0;
    stack_word_16 = 2;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_17 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_1a = (undefined1)uRam00035020;
    stack_word_19 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_1e = 0xf40;
    stack_word_22._2_2_ = 0xffac;
    p_stack_word_1c = p_flags_val_16;
    stack_word_5._1_1_ = word_val_6;
    stack_word_3 = word_val_7;
    uRam00035028 = func_0x0000f40e();
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 9;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x1b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0xef;
    stack_word_f = 0;
    stack_word_12 = 0xc;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x1e;
    stack_word_13 = 0;
    stack_word_16 = 2;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_17 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_1a = (undefined1)uRam00035020;
    stack_word_19 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_1e = 0xf40;
    stack_word_22._2_2_ = 0xfffc;
    p_stack_word_1c = p_flags_val_16;
    stack_word_5._1_1_ = word_val_6;
    stack_word_3 = word_val_7;
    uRam0003502c = func_0x0000f40e();
    temp_char_val_6 = 0;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 9;
    stack_word_7 = 0;
    stack_word_a = 1;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x1b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x18;
    stack_word_d = 0;
    stack_word_10 = 0xef;
    stack_word_f = 0;
    stack_word_12 = 0xc;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x1e;
    stack_word_13 = 0;
    stack_word_16 = 2;
    stack_word_15._0_1_ = 0;
    stack_word_18 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_17 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_1a = (undefined1)uRam00035020;
    stack_word_19 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_1e = 0xf40;
    stack_word_22._2_2_ = 0x4c;
    p_stack_word_1c = p_flags_val_16;
    stack_word_5._1_1_ = word_val_6;
    stack_word_3 = word_val_7;
    uRam00035030 = func_0x0000f40e();
    temp_char_val_6 = 1;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0x1b;
    stack_word_7 = 0;
    stack_word_a = 0x5b;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0xef;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x28;
    stack_word_d = 0;
    stack_word_10 = 0x1e;
    stack_word_f = 0;
    stack_word_12 = 2;
    stack_word_11 = 0;
    stack_word_15._1_1_ = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_16 = (undefined1)uRam00035020;
    stack_word_15._0_1_ = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_1a = 0x40;
    stack_word_19 = 0xf;
    p_stack_word_1c = (undefined2 *)0x99;
    stack_word_18 = word_val_4;
    stack_word_17 = word_val_5;
    stack_word_5._1_1_ = word_val_6;
    stack_word_3 = word_val_7;
    func_0x0000f40e();
    stack_word_5._1_1_ = 0x1b;
    stack_word_3 = 0;
    temp_char_val_6 = 4;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 7;
    stack_word_7 = 0;
    stack_word_a = 0x25;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0xe7;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x87;
    stack_word_d = 0;
    stack_word_10 = 0x22;
    stack_word_f = 0;
    stack_word_12 = 2;
    stack_word_11 = 0;
    stack_word_15._1_1_ = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_16 = (undefined1)uRam00035020;
    stack_word_15._0_1_ = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_18 = 0x18;
    stack_word_17 = 0;
    stack_word_1a = 0x40;
    stack_word_19 = 0xf;
    p_stack_word_1c = (undefined2 *)0xde;
    func_0x0000f40e();
    stack_word_5._1_1_ = 0x1b;
    stack_word_3 = 0;
    temp_char_val_6 = 4;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 7;
    stack_word_7 = 0;
    stack_word_a = 0x16;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x72;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xb0;
    stack_word_d = 0;
    stack_word_10 = 0x22;
    stack_word_f = 0;
    stack_word_12 = 2;
    stack_word_11 = 0;
    stack_word_15._1_1_ = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_16 = (undefined1)uRam00035020;
    stack_word_15._0_1_ = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_18 = 0x18;
    stack_word_17 = 0;
    stack_word_1a = 0x40;
    stack_word_19 = 0xf;
    p_stack_word_1c = (undefined2 *)0x120;
    func_0x0000f40e();
    stack_word_5._1_1_ = 0x1b;
    stack_word_3 = 0;
    temp_char_val_6 = 4;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 7;
    stack_word_7 = 0;
    stack_word_a = 0x16;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x72;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xb0;
    stack_word_d = 0;
    stack_word_10 = 0x97;
    stack_word_f = 0;
    stack_word_12 = 2;
    stack_word_11 = 0;
    stack_word_15._1_1_ = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_16 = (undefined1)uRam00035020;
    stack_word_15._0_1_ = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_18 = 0x18;
    stack_word_17 = 0;
    stack_word_1a = 0x40;
    stack_word_19 = 0xf;
    p_stack_word_1c = (undefined2 *)0x163;
    func_0x0000f40e();
    stack_word_5._1_1_ = 0x88;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xc;
    stack_word_7 = 0;
    stack_word_a = 7;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x9b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x28;
    stack_word_d = 0;
    stack_word_10 = 1;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035020;
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_16 = 5;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0x9f;
    stack_word_19 = 1;
    uRam00035034 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x89;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xc;
    stack_word_7 = 0;
    stack_word_a = 7;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x8b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xae;
    stack_word_d = 0;
    stack_word_10 = 1;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035020;
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_16 = 5;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0xe8;
    stack_word_19 = 1;
    func_0x0000f40e();
    stack_word_5._1_1_ = 0x8d;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xc;
    stack_word_7 = 0;
    stack_word_a = 7;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x8b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xc9;
    stack_word_d = 0;
    stack_word_10 = 1;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035020;
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_16 = 5;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0x23;
    stack_word_19 = 2;
    func_0x0000f40e();
    stack_word_5._1_1_ = 0x93;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xc;
    stack_word_7 = 0;
    stack_word_a = 7;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x8b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xef;
    stack_word_d = 0;
    stack_word_10 = 1;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035020;
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_16 = 5;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0x5e;
    stack_word_19 = 2;
    func_0x0000f40e();
    stack_word_5._1_1_ = 0x98;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xc;
    stack_word_7 = 0;
    stack_word_a = 7;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x9b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xaf;
    stack_word_d = 0;
    stack_word_10 = 1;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035020;
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_16 = 5;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0x99;
    stack_word_19 = 2;
    uRam00035038 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x9c;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xc;
    stack_word_7 = 0;
    stack_word_a = 7;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x9b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xd0;
    stack_word_d = 0;
    stack_word_10 = 1;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035020;
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_16 = 5;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0xe2;
    stack_word_19 = 2;
    uRam0003503c = func_0x0000f40e();
    stack_word_5._1_1_ = 0xa0;
    stack_word_3 = 0x90;
    temp_char_val_6 = 5;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 0xc;
    stack_word_7 = 0;
    stack_word_a = 7;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 0x9b;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0xf1;
    stack_word_d = 0;
    stack_word_10 = 1;
    stack_word_f = 0;
    stack_word_12 = (undefined1)((ulong)uRam00035020 >> 0x10);
    stack_word_11 = (undefined1)((ulong)uRam00035020 >> 0x18);
    stack_word_15._1_1_ = (undefined1)uRam00035020;
    stack_word_13 = (undefined1)((ulong)uRam00035020 >> 8);
    stack_word_16 = 5;
    stack_word_15._0_1_ = 0;
    stack_word_18 = 0x40;
    stack_word_17 = 0xf;
    stack_word_1a = 0x2b;
    stack_word_19 = 3;
    uRam00035040 = func_0x0000f40e();
    stack_word_5._1_1_ = 0x14;
    stack_word_3 = 0;
    temp_char_val_6 = 1;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 9;
    stack_word_7 = 0;
    stack_word_a = 0xb;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 1;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x16;
    stack_word_d = 0;
    stack_word_10 = 0x10;
    stack_word_f = 0;
    stack_word_12 = 0x18;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x6c;
    stack_word_13 = 0;
    stack_word_16 = 0x17;
    stack_word_15._0_1_ = 0;
    stack_word_18 = char_code_8;
    stack_word_17 = word_val_2;
    stack_word_1a = 0xa4;
    stack_word_19 = 0x90;
    p_stack_word_1c = (undefined2 *)0x5;
    stack_word_1e = 0xb3;
    stack_word_22._2_2_ = 0x25;
    stack_word_22._0_2_ = 1;
    stack_word_28 = 2;
    stack_word_2a = 0xf40;
    stack_word_2c = 0x38f;
    stack_word_26 = uRam00035020;
    func_0x0000f40e();
    stack_word_5._1_1_ = 0x14;
    stack_word_3 = 0;
    temp_char_val_6 = 1;
    stack_word_5._0_1_ = 0;
    stack_word_8 = 9;
    stack_word_7 = 0;
    stack_word_a = 0xb;
    stack_word_9 = 0;
    stack_word_c._0_1_ = 1;
    stack_word_c._1_1_ = 0;
    stack_word_e = 0x16;
    stack_word_d = 0;
    stack_word_10 = 0x10;
    stack_word_f = 0;
    stack_word_12 = 0x18;
    stack_word_11 = 0;
    stack_word_15._1_1_ = 0x6c;
    stack_word_13 = 0;
    stack_word_16 = 0x17;
    stack_word_15._0_1_ = 0;
    stack_word_18 = char_code_8;
    stack_word_17 = word_val_2;
    stack_word_1a = 0xad;
    stack_word_19 = 0x90;
    p_stack_word_1c = (undefined2 *)0x5;
    stack_word_1e = 0xb3;
    stack_word_22._2_2_ = 0x9a;
    stack_word_22._0_2_ = 1;
    stack_word_28 = 2;
    stack_word_2a = 0xf40;
    stack_word_2c = 0x3e3;
    stack_word_26 = uRam00035020;
    func_0x0000f40e();
    f16_falcon_04c5();
    f16_falcon_05f2();
    f16_falcon_088b();
    f16_falcon_156a();
    f16_falcon_1b24();
    f16_falcon_267e();
    p_char_cursor_3 = (code *)swi(0x3f);
    word_val_12 = (*p_char_cursor_3)();
    return word_val_12 & 0xffaf;
  }
  coord_val_14 = coord_val_11 + 3;
  word_val_10 = 0;
  if (word_val_12 == 0x3576) {
code_r0x00088e67:
    word_val_10 = word_val_10 ^ 0x35b9;
  }
  else {
    coord_val_14 = coord_val_11 + 4;
    if (word_val_12 != 0x34) {
      coord_val_14 = coord_val_11 + 6;
      if (word_val_12 == 0) {
        word_val_10 = 0x35b9;
        goto code_r0x00088e83;
      }
      coord_val_14 = coord_val_11 + 0xf;
      word_val_10 = word_val_12;
      goto code_r0x00088e67;
    }
    word_val_10 = 0x3636;
  }
  word_val_10 = word_val_10 ^ 0x38f;
code_r0x00088e83:
  out(*p_flags_val_16,CONCAT11((char)((uint)coord_val_14 >> 8) + *(char *)0x3602 + *(char *)0x3602 +
                        *(char *)0x3636 + *(char *)0x3602 + *(char *)0x3636 + *(char *)0x3602 +
                        *(char *)0x3636 + *(char *)0x3602 + *(char *)0x3636 + *(char *)0x3636 +
                        *(char *)0x3602,(char)coord_val_14));
  stack_word_5._0_1_ = 0x35;
  stack_word_5._1_1_ = 0xb9;
  stack_word_7 = 0x35;
  temp_char_val_6 = 0xb9;
  stack_word_9 = 0x35;
  stack_word_8 = 0xb9;
  *(uint *)(&stack_ptr_0001 + saved_reg_di) =
       *(uint *)(&stack_ptr_0001 + saved_reg_di) &
       (uint)(byte)((char)(word_val_10 ^ 0x3636) + (char)((word_val_10 ^ 0x3636) >> 8) * 'B');
  stack_word_d = 0x46;
  stack_word_c._0_1_ = 0x89;
  stack_word_11 = 0x49;
  stack_word_10 = 0x89;
  stack_word_13 = 0;
  stack_word_12 = 0x80;
  stack_word_15._0_1_ = 0x18;
  stack_word_15._1_1_ = 0x8f;
  stack_word_f = stack_word_c._1_1_;
  stack_word_e = stack_word_a;
  stack_word_5 = &stack_ptr_fffe;
  word_val_18 = func_0x00015f34();
  stack_word_7 = (undefined1)((ulong)word_val_18 >> 0x10);
  temp_char_val_6 = (char)((ulong)word_val_18 >> 0x18);
  stack_word_9 = (undefined1)word_val_18;
  stack_word_8 = (undefined1)((ulong)word_val_18 >> 8);
  stack_word_c._1_1_ = 0;
  stack_word_a = 0;
  stack_word_d = 0;
  stack_word_c._0_1_ = 0;
  stack_word_13 = 0xe7;
  stack_word_12 = 0x15;
  stack_word_15._0_1_ = 0x2c;
  stack_word_15._1_1_ = 0x8f;
  stack_word_11 = stack_word_9;
  stack_word_10 = stack_word_8;
  stack_word_f = stack_word_7;
  stack_word_e = temp_char_val_6;
  func_0x0001898e();
  stack_word_c._1_1_ = stack_word_7;
  stack_word_a = temp_char_val_6;
  stack_word_d = stack_word_9;
  stack_word_c._0_1_ = stack_word_8;
  stack_word_f = 1;
  stack_word_e = 0;
  stack_word_11 = 0x40;
  stack_word_10 = 0x9c;
  stack_word_15 = *(int *)0x1850 + 0x4800;
  stack_word_13 = (undefined1)*(undefined2 *)0x1852;
  stack_word_12 = (undefined1)((uint)*(undefined2 *)0x1852 >> 8);
  stack_word_17 = 0x96;
  stack_word_16 = 0x18;
  stack_word_19 = 0x4e;
  stack_word_18 = 0x8f;
  func_0x000163ba();
  stack_word_c._1_1_ = stack_word_7;
  stack_word_a = temp_char_val_6;
  stack_word_d = stack_word_9;
  stack_word_c._0_1_ = stack_word_8;
  stack_word_f = 0x25;
  stack_word_e = 0x16;
  stack_word_11 = 0x5c;
  stack_word_10 = 0x8f;
  word_val_12 = func_0x00015e76();
  return word_val_12;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle ADV weapons dialog keyboard shortcuts (far export) (far at 8000:a4ee)
 *
 * Processes hotkeys (Enter, Esc, arrow keys, function keys) for rapid weapons selection.
 *
 * @param caller_context Caller execution segment context
 * @param p_key_event Far pointer to keyboard event structure
 * @return void
 */

void adv_handle_dialog_keyboard_input(undefined2 caller_context,int *p_key_event)

{
  char char_code_1;
  code *p_char_cursor_2;
  int saved_reg_bp;
  int coord_val_3;
  undefined2 saved_reg_ds;
  
  coord_val_3 = saved_reg_bp + 1;
  if (*p_key_event == 5) {
    func_0x0000afed();
    char_code_1 = *(char *)((int)*(undefined4 *)0xd32e + 3);
    func_0x0000d54a(0x9e3,1);
    func_0x0000d54a(0xb38,char_code_1 + -0x30);
    p_char_cursor_2 = (code *)swi(0x3f);
    (*p_char_cursor_2)(coord_val_3);
    p_char_cursor_2 = (code *)swi(0x3f);
    (*p_char_cursor_2)();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Handle ADV weapons dialog keyboard shortcuts (near implementation) (near at 8000:a4ef)
 *
 * Processes hotkeys (Enter, Esc, arrow keys, function keys) for rapid weapons selection.
 *
 * @param caller_context Caller execution segment context
 * @param p_key_event Far pointer to keyboard event structure
 * @return void
 */

void adv_handle_dialog_keyboard_input_near(undefined2 caller_context,int *p_key_event)

{
  char char_code_1;
  code *p_char_cursor_2;
  undefined2 saved_reg_ds;
  
  if (*p_key_event == 5) {
    func_0x0000afed();
    char_code_1 = *(char *)((int)*(undefined4 *)0xd32e + 3);
    func_0x0000d54a(0x9e3,1);
    func_0x0000d54a(0xb38,char_code_1 + -0x30);
    p_char_cursor_2 = (code *)swi(0x3f);
    (*p_char_cursor_2)();
    p_char_cursor_2 = (code *)swi(0x3f);
    (*p_char_cursor_2)();
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Play armament sound effect for missile mounting or ejection (far export) (far at 8000:a530)
 *
 * Triggers sound effect when a missile is mounted onto a rail or removed from aircraft.
 *
 * @param void
 * @return void
 */

void adv_play_weapon_mount_sound(void)

{
  int saved_reg_bp;
  int coord_val_1;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ds;
  int stack_coord_68;
  undefined1 stack_word_buf_66 [100];
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  if ((0x4b < iRam00035178) && (iRam00034ae2 < 0xe)) {
    flightplan_2afe();
    saved_reg_cs = 0xf40;
    func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20,stack_word_buf_66);
    iRam00034ae2 = iRam00034ae2 + 1;
  }
  for (stack_coord_68 = 0; stack_coord_68 < 8; stack_coord_68 = stack_coord_68 + 1) {
    if ((*(int *)(stack_coord_68 * 6 + -0x3344) != -1) && (0x28 < *(int *)(stack_coord_68 * 6 + -0x3340))) {
      for (coord_val_1 = 0; coord_val_1 < 0x10; coord_val_1 = coord_val_1 + 1) {
        if ((((iRam0003517a != coord_val_1) && (*(int *)(coord_val_1 * 0x74 + 2) != 0)) &&
            (*(int *)(coord_val_1 * 0x74) == 1)) &&
           ((*(int *)(coord_val_1 * 0x74 + 8) == *(int *)(stack_coord_68 * 6 + -0x3344) &&
            (*(int *)(coord_val_1 * 0x74 + 10) == *(int *)(stack_coord_68 * 6 + -0x3342))))) {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
          saved_reg_cs = 0x1696;
          if (iRam00034ae6 < 0xc) {
            saved_reg_cs = 0xf40;
            func_0x0000f7e2(0x1696,uRam00034b1a,uRam00034b1c,0x20,stack_word_buf_66);
            iRam00034ae6 = iRam00034ae6 + 1;
          }
        }
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Play armament sound effect for missile mounting or ejection (near implementation) (near at 8000:a531)
 *
 * Triggers sound effect when a missile is mounted onto a rail or removed from aircraft.
 *
 * @param void
 * @return void
 */

void adv_play_weapon_mount_sound_near(void)

{
  int coord_val_1;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ds;
  int stack_coord_68;
  undefined1 stack_word_buf_66 [100];
  
  if ((0x4b < iRam00035178) && (iRam00034ae2 < 0xe)) {
    flightplan_2afe();
    saved_reg_cs = 0xf40;
    func_0x0000f7e2(0x1696,uRam00034b12,uRam00034b14,0x20,stack_word_buf_66);
    iRam00034ae2 = iRam00034ae2 + 1;
  }
  for (stack_coord_68 = 0; stack_coord_68 < 8; stack_coord_68 = stack_coord_68 + 1) {
    if ((*(int *)(stack_coord_68 * 6 + -0x3344) != -1) && (0x28 < *(int *)(stack_coord_68 * 6 + -0x3340))) {
      for (coord_val_1 = 0; coord_val_1 < 0x10; coord_val_1 = coord_val_1 + 1) {
        if ((((iRam0003517a != coord_val_1) && (*(int *)(coord_val_1 * 0x74 + 2) != 0)) &&
            (*(int *)(coord_val_1 * 0x74) == 1)) &&
           ((*(int *)(coord_val_1 * 0x74 + 8) == *(int *)(stack_coord_68 * 6 + -0x3344) &&
            (*(int *)(coord_val_1 * 0x74 + 10) == *(int *)(stack_coord_68 * 6 + -0x3342))))) {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
          saved_reg_cs = 0x1696;
          if (iRam00034ae6 < 0xc) {
            saved_reg_cs = 0xf40;
            func_0x0000f7e2(0x1696,uRam00034b1a,uRam00034b1c,0x20,stack_word_buf_66);
            iRam00034ae6 = iRam00034ae6 + 1;
          }
        }
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format and print ADV combat air patrol mission summary report (far export) (far at 8000:a70c)
 *
 * Formats printable summary of aircraft intercept configuration, missile loadouts, and fuel limits.
 *
 * @param caller_context Caller execution segment context
 * @param report_format Requested report output format
 * @return void
 */

void adv_format_cap_mission_summary(undefined2 caller_context,int report_format)

{
  int coord_val_1;
  int saved_reg_bp;
  int coord_val_2;
  undefined2 saved_reg_cs;
  undefined2 word_val_3;
  undefined2 word_val_4;
  undefined2 saved_reg_ds;
  int stack_coord_68;
  undefined1 stack_word_buf_66 [100];
  int stack_coord_2;
  
  stack_coord_2 = saved_reg_bp + 1;
  for (stack_coord_68 = 0; stack_coord_68 < 8; stack_coord_68 = stack_coord_68 + 1) {
    if ((*(int *)(stack_coord_68 * 6 + -0x3344) != -1) && (0x28 < *(int *)(stack_coord_68 * 6 + -0x3340))) {
      for (coord_val_2 = 0; coord_val_2 < 0x10; coord_val_2 = coord_val_2 + 1) {
        if ((((iRam0003517a != coord_val_2) && (*(int *)(coord_val_2 * 0x74 + 2) == 0)) &&
            (*(int *)(coord_val_2 * 0x74) == 1)) &&
           ((*(int *)(coord_val_2 * 0x74 + 8) == *(int *)(stack_coord_68 * 6 + -0x3344) &&
            (*(int *)(coord_val_2 * 0x74 + 10) == *(int *)(stack_coord_68 * 6 + -0x3342))))) {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
          saved_reg_cs = 0x1696;
          if (iRam00034ae8 < 0xe) {
            saved_reg_cs = 0xf40;
            func_0x0000f7e2(0x1696,uRam00034b16,uRam00034b18,0x20,stack_word_buf_66);
            iRam00034ae8 = iRam00034ae8 + 1;
          }
        }
      }
    }
  }
  iRam000342cc = 0;
  for (coord_val_2 = 0; word_val_3 = saved_reg_cs, coord_val_1 = iRam000342cc, coord_val_2 < report_format; coord_val_2 = coord_val_2 + 1) {
    word_val_3 = 0x18ce;
    report_format = func_0x00018ce4(saved_reg_cs);
    report_format = report_format % 0x10;
    if ((((int *)(report_format * 0x74))[1] == 0) && (coord_val_1 = report_format, *(int *)(report_format * 0x74) == 1))
    break;
    saved_reg_cs = word_val_3;
  }
  iRam000342cc = coord_val_1;
  word_val_4 = word_val_3;
  if (iRam000342cc != 0) {
    word_val_4 = 0x1696;
    flightplan_2afe(word_val_3,stack_word_buf_66);
    if (iRam00034ae8 < 0xe) {
      word_val_4 = 0xf40;
      func_0x0000f7e2(0x1696,uRam00034b16,uRam00034b18,0x20,stack_word_buf_66);
      iRam00034ae8 = iRam00034ae8 + 1;
    }
  }
  if (iRam000342cc == iRam0001ff0e) {
    adv_close_loadout_dialog_window(word_val_4,0x8d5a);
    iRam0001ff0e = 0;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format and print ADV combat air patrol mission summary report (near implementation) (near at 8000:a70d)
 *
 * Formats printable summary of aircraft intercept configuration, missile loadouts, and fuel limits.
 *
 * @param caller_context Caller execution segment context
 * @param report_format Requested report output format
 * @return void
 */

void adv_format_cap_mission_summary_near(undefined2 caller_context,int report_format)

{
  int coord_val_1;
  int coord_val_2;
  undefined2 saved_reg_cs;
  undefined2 word_val_3;
  undefined2 word_val_4;
  undefined2 saved_reg_ds;
  int stack_coord_68;
  undefined1 stack_word_buf_66 [100];
  
  for (stack_coord_68 = 0; stack_coord_68 < 8; stack_coord_68 = stack_coord_68 + 1) {
    if ((*(int *)(stack_coord_68 * 6 + -0x3344) != -1) && (0x28 < *(int *)(stack_coord_68 * 6 + -0x3340))) {
      for (coord_val_2 = 0; coord_val_2 < 0x10; coord_val_2 = coord_val_2 + 1) {
        if ((((iRam0003517a != coord_val_2) && (*(int *)(coord_val_2 * 0x74 + 2) == 0)) &&
            (*(int *)(coord_val_2 * 0x74) == 1)) &&
           ((*(int *)(coord_val_2 * 0x74 + 8) == *(int *)(stack_coord_68 * 6 + -0x3344) &&
            (*(int *)(coord_val_2 * 0x74 + 10) == *(int *)(stack_coord_68 * 6 + -0x3342))))) {
          flightplan_2afe(saved_reg_cs,stack_word_buf_66);
          saved_reg_cs = 0x1696;
          if (iRam00034ae8 < 0xe) {
            saved_reg_cs = 0xf40;
            func_0x0000f7e2(0x1696,uRam00034b16,uRam00034b18,0x20,stack_word_buf_66);
            iRam00034ae8 = iRam00034ae8 + 1;
          }
        }
      }
    }
  }
  iRam000342cc = 0;
  for (coord_val_2 = 0; word_val_3 = saved_reg_cs, coord_val_1 = iRam000342cc, coord_val_2 < report_format; coord_val_2 = coord_val_2 + 1) {
    word_val_3 = 0x18ce;
    report_format = func_0x00018ce4(saved_reg_cs);
    report_format = report_format % 0x10;
    if ((((int *)(report_format * 0x74))[1] == 0) && (coord_val_1 = report_format, *(int *)(report_format * 0x74) == 1))
    break;
    saved_reg_cs = word_val_3;
  }
  iRam000342cc = coord_val_1;
  word_val_4 = word_val_3;
  if (iRam000342cc != 0) {
    word_val_4 = 0x1696;
    flightplan_2afe(word_val_3,stack_word_buf_66);
    if (iRam00034ae8 < 0xe) {
      word_val_4 = 0xf40;
      func_0x0000f7e2(0x1696,uRam00034b16,uRam00034b18,0x20,stack_word_buf_66);
      iRam00034ae8 = iRam00034ae8 + 1;
    }
  }
  if (iRam000342cc == iRam0001ff0e) {
    adv_close_loadout_dialog_window(word_val_4,0x8d5a);
    iRam0001ff0e = 0;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Finalize ADV interceptor configuration and release to squadron roster (far export) (far at 8000:a965)
 *
 * Marks aircraft CAP-ready, updates squadron maintenance board, and closes dialog.
 *
 * @param void
 * @return void
 */

void adv_finalize_and_release_aircraft(void)

{
  uint *p_flags_val_1;
  char *p_char_cursor_2;
  uint word_val_3;
  int coord_val_4;
  int coord_val_5;
  undefined2 word_val_6;
  uint word_val_7;
  code *p_char_cursor_8;
  char char_code_9;
  int *p_int_val_10;
  int coord_val_11;
  int saved_reg_bp;
  int *p_int_val_12;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  int stack_coord_2;
  
  p_int_val_12 = &stack_coord_2;
  stack_coord_2 = saved_reg_bp + 1;
  while (p_int_val_12[-0x43] < 4) {
    p_int_val_12[-0x42] = *(undefined2 *)(p_int_val_12[-0x43] * 10 + -0x423e);
    while (p_int_val_12[-0x42] < *(int *)(p_int_val_12[-0x43] * 10 + -0x423c)) {
      if ((p_int_val_12[-0x43] != 0) || (p_int_val_12[-0x42] != iRam000408f2)) {
        p_int_val_12[-0x41] = 1;
        while (p_int_val_12[-0x41] < *(int *)(p_int_val_12[-0x42] * 2 + -0x262e)) {
          p_int_val_10 = (int *)(p_int_val_12[-0x42] * 0x7c0 + -0x4218 + p_int_val_12[-0x41] * 0x7c);
          if ((*p_int_val_10 == 3) && (p_int_val_10[0x13] == 8)) {
            coord_val_4 = p_int_val_10[1];
            p_int_val_12[-0x46] = p_int_val_10[2];
            p_int_val_12[-0x45] = p_int_val_10[3];
            p_int_val_12[-0x44] = p_int_val_10[4];
            p_int_val_12[-0x40] = 0xffff;
            p_int_val_12[-0x3f] = 0;
            while (p_int_val_12[-0x3f] < 0x10) {
              p_int_val_10 = (int *)(p_int_val_12[-0x3f] * 0x74);
              coord_val_5 = *p_int_val_10;
              p_int_val_12[-5] = 0x200e;
              if (((coord_val_5 != 0) && (p_int_val_10[4] == coord_val_4)) && (p_int_val_10[5] == p_int_val_12[-0x46])) {
                if (p_int_val_10[0x11] == 0) {
                  coord_val_5 = p_int_val_12[-0x41];
                  coord_val_11 = p_int_val_12[-0x42] * 0x7c0 + -0x4218;
                  p_int_val_12[-2] = coord_val_11;
                  p_int_val_12[-1] = 0x34b3;
                  coord_val_11 = coord_val_11 + coord_val_5 * 0x7c;
                  word_val_6 = *(undefined2 *)(coord_val_11 + 0x52);
                  p_int_val_12[-0x3d] = *(undefined2 *)(coord_val_11 + 0x54);
                  p_int_val_12[-0x3e] = word_val_6;
                  coord_val_11 = p_int_val_12[-2] + (p_int_val_12[-0x41] + -1) * 0x7c;
                  coord_val_5 = *(int *)(coord_val_11 + 0x54);
                  word_val_7 = *(uint *)(coord_val_11 + 0x52);
                  p_flags_val_1 = (uint *)(p_int_val_12 + -0x3e);
                  word_val_3 = *p_flags_val_1;
                  *p_flags_val_1 = *p_flags_val_1 - word_val_7;
                  p_int_val_12[-0x3d] = (p_int_val_12[-0x3d] - coord_val_5) - (uint)(word_val_3 < word_val_7);
                  p_int_val_12[-0x3c] = 0;
                  p_int_val_12[-0x3b] = 0;
                  if ((((*(int *)(p_int_val_12[-0x3f] * 0x74 + 0xc) / 0x100 == p_int_val_12[-0x45] / 0x100) &&
                       (-2 < p_int_val_12[-0x3d])) &&
                      (((uint)p_int_val_12[-0x3d] < 0x8000 || (0xfc18 < (uint)p_int_val_12[-0x3e])))) &&
                     ((p_int_val_12[-0x3d] < 1 && ((p_int_val_12[-0x3d] < 0 || ((uint)p_int_val_12[-0x3e] < 1000)))
                      ))) {
                    p_int_val_12[-0x40] = p_int_val_12[-0x3f];
                  }
                }
                else {
                  p_int_val_12[-0x3e] = 0;
                  p_int_val_12[-0x3d] = 0;
                  coord_val_5 = p_int_val_12[-0x41];
                  coord_val_11 = p_int_val_12[-0x42] * 0x7c0 + -0x4218;
                  p_int_val_12[-4] = 0x34b3;
                  p_int_val_12[-3] = coord_val_11;
                  coord_val_11 = coord_val_11 + coord_val_5 * 0x7c;
                  word_val_6 = *(undefined2 *)(coord_val_11 + 0x56);
                  p_int_val_12[-0x3b] = *(undefined2 *)(coord_val_11 + 0x58);
                  p_int_val_12[-0x3c] = word_val_6;
                  coord_val_11 = p_int_val_12[-3] + (p_int_val_12[-0x41] + -1) * 0x7c;
                  coord_val_5 = *(int *)(coord_val_11 + 0x58);
                  word_val_7 = *(uint *)(coord_val_11 + 0x56);
                  p_flags_val_1 = (uint *)(p_int_val_12 + -0x3c);
                  word_val_3 = *p_flags_val_1;
                  *p_flags_val_1 = *p_flags_val_1 - word_val_7;
                  p_int_val_12[-0x3b] = (p_int_val_12[-0x3b] - coord_val_5) - (uint)(word_val_3 < word_val_7);
                  if (((((p_int_val_10[7] / 0x100 == p_int_val_12[-0x44] / 0x100) && (-2 < p_int_val_12[-0x3b])) &&
                       (((uint)p_int_val_12[-0x3b] < 0x8000 || (0xfc18 < (uint)p_int_val_12[-0x3c])))) &&
                      (p_int_val_12[-0x3b] < 1)) &&
                     ((p_int_val_12[-0x3b] < 0 || ((uint)p_int_val_12[-0x3c] < 1000)))) {
                    p_int_val_12[-0x40] = p_int_val_12[-0x3f];
                  }
                }
              }
              p_int_val_12[-0x3f] = p_int_val_12[-0x3f] + 1;
            }
            if (p_int_val_12[-0x40] != -1) {
              if (iRam000342ce == -1) {
                iRam000342ce = p_int_val_12[-0x40];
              }
              else if (iRam000342d0 == -1) {
                iRam000342d0 = p_int_val_12[-0x40];
              }
              else if (iRam000342d2 == -1) {
                iRam000342d2 = p_int_val_12[-0x40];
              }
              flightplan_2afe(saved_reg_cs,p_int_val_12 + -0x3a);
              p_char_cursor_8 = (code *)swi(0x3f);
              char_code_9 = (*p_char_cursor_8)(p_int_val_12 + -0x3a);
              p_int_val_12 = (int *)*p_int_val_12;
              p_char_cursor_2 = (char *)((int)p_int_val_12 + coord_val_4 + 0x6c4);
              *p_char_cursor_2 = *p_char_cursor_2 + char_code_9;
              saved_reg_cs = 0x1696;
            }
          }
          p_int_val_12[-0x41] = p_int_val_12[-0x41] + 1;
        }
      }
      p_int_val_12[-0x42] = p_int_val_12[-0x42] + 1;
    }
    p_int_val_12[-0x43] = p_int_val_12[-0x43] + 1;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Finalize ADV interceptor configuration and release to squadron roster (near implementation) (near at 8000:a966)
 *
 * Marks aircraft CAP-ready, updates squadron maintenance board, and closes dialog.
 *
 * @param void
 * @return void
 */

void adv_finalize_and_release_aircraft_near(void)

{
  uint *p_flags_val_1;
  char *p_char_cursor_2;
  uint word_val_3;
  int coord_val_4;
  int coord_val_5;
  undefined2 word_val_6;
  uint word_val_7;
  code *p_char_cursor_8;
  char char_code_9;
  int *p_int_val_10;
  int coord_val_11;
  undefined2 *p_flags_val_12;
  undefined2 saved_reg_cs;
  undefined2 saved_reg_ss;
  undefined2 saved_reg_ds;
  
  p_flags_val_12 = (undefined2 *)&stack_ptr_fffe;
  while ((int)p_flags_val_12[-0x43] < 4) {
    p_flags_val_12[-0x42] = *(undefined2 *)(p_flags_val_12[-0x43] * 10 + -0x423e);
    while ((int)p_flags_val_12[-0x42] < *(int *)(p_flags_val_12[-0x43] * 10 + -0x423c)) {
      if ((p_flags_val_12[-0x43] != 0) || (p_flags_val_12[-0x42] != iRam000408f2)) {
        p_flags_val_12[-0x41] = 1;
        while ((int)p_flags_val_12[-0x41] < *(int *)(p_flags_val_12[-0x42] * 2 + -0x262e)) {
          p_int_val_10 = (int *)(p_flags_val_12[-0x42] * 0x7c0 + -0x4218 + p_flags_val_12[-0x41] * 0x7c);
          if ((*p_int_val_10 == 3) && (p_int_val_10[0x13] == 8)) {
            coord_val_4 = p_int_val_10[1];
            p_flags_val_12[-0x46] = p_int_val_10[2];
            p_flags_val_12[-0x45] = p_int_val_10[3];
            p_flags_val_12[-0x44] = p_int_val_10[4];
            p_flags_val_12[-0x40] = 0xffff;
            p_flags_val_12[-0x3f] = 0;
            while ((int)p_flags_val_12[-0x3f] < 0x10) {
              p_int_val_10 = (int *)(p_flags_val_12[-0x3f] * 0x74);
              coord_val_5 = *p_int_val_10;
              p_flags_val_12[-5] = 0x200e;
              if (((coord_val_5 != 0) && (p_int_val_10[4] == coord_val_4)) && (p_int_val_10[5] == p_flags_val_12[-0x46])) {
                if (p_int_val_10[0x11] == 0) {
                  coord_val_5 = p_flags_val_12[-0x41];
                  coord_val_11 = p_flags_val_12[-0x42] * 0x7c0 + -0x4218;
                  p_flags_val_12[-2] = coord_val_11;
                  p_flags_val_12[-1] = 0x34b3;
                  coord_val_11 = coord_val_11 + coord_val_5 * 0x7c;
                  word_val_6 = *(undefined2 *)(coord_val_11 + 0x52);
                  p_flags_val_12[-0x3d] = *(undefined2 *)(coord_val_11 + 0x54);
                  p_flags_val_12[-0x3e] = word_val_6;
                  coord_val_11 = p_flags_val_12[-2] + (p_flags_val_12[-0x41] + -1) * 0x7c;
                  coord_val_5 = *(int *)(coord_val_11 + 0x54);
                  word_val_7 = *(uint *)(coord_val_11 + 0x52);
                  p_flags_val_1 = p_flags_val_12 + -0x3e;
                  word_val_3 = *p_flags_val_1;
                  *p_flags_val_1 = *p_flags_val_1 - word_val_7;
                  p_flags_val_12[-0x3d] = (p_flags_val_12[-0x3d] - coord_val_5) - (uint)(word_val_3 < word_val_7);
                  p_flags_val_12[-0x3c] = 0;
                  p_flags_val_12[-0x3b] = 0;
                  if ((((*(int *)(p_flags_val_12[-0x3f] * 0x74 + 0xc) / 0x100 ==
                         (int)p_flags_val_12[-0x45] / 0x100) && (-2 < (int)p_flags_val_12[-0x3d])) &&
                      (((uint)p_flags_val_12[-0x3d] < 0x8000 || (0xfc18 < (uint)p_flags_val_12[-0x3e])))) &&
                     (((int)p_flags_val_12[-0x3d] < 1 &&
                      (((int)p_flags_val_12[-0x3d] < 0 || ((uint)p_flags_val_12[-0x3e] < 1000)))))) {
                    p_flags_val_12[-0x40] = p_flags_val_12[-0x3f];
                  }
                }
                else {
                  p_flags_val_12[-0x3e] = 0;
                  p_flags_val_12[-0x3d] = 0;
                  coord_val_5 = p_flags_val_12[-0x41];
                  coord_val_11 = p_flags_val_12[-0x42] * 0x7c0 + -0x4218;
                  p_flags_val_12[-4] = 0x34b3;
                  p_flags_val_12[-3] = coord_val_11;
                  coord_val_11 = coord_val_11 + coord_val_5 * 0x7c;
                  word_val_6 = *(undefined2 *)(coord_val_11 + 0x56);
                  p_flags_val_12[-0x3b] = *(undefined2 *)(coord_val_11 + 0x58);
                  p_flags_val_12[-0x3c] = word_val_6;
                  coord_val_11 = p_flags_val_12[-3] + (p_flags_val_12[-0x41] + -1) * 0x7c;
                  coord_val_5 = *(int *)(coord_val_11 + 0x58);
                  word_val_7 = *(uint *)(coord_val_11 + 0x56);
                  p_flags_val_1 = p_flags_val_12 + -0x3c;
                  word_val_3 = *p_flags_val_1;
                  *p_flags_val_1 = *p_flags_val_1 - word_val_7;
                  p_flags_val_12[-0x3b] = (p_flags_val_12[-0x3b] - coord_val_5) - (uint)(word_val_3 < word_val_7);
                  if (((((p_int_val_10[7] / 0x100 == (int)p_flags_val_12[-0x44] / 0x100) &&
                        (-2 < (int)p_flags_val_12[-0x3b])) &&
                       (((uint)p_flags_val_12[-0x3b] < 0x8000 || (0xfc18 < (uint)p_flags_val_12[-0x3c])))) &&
                      ((int)p_flags_val_12[-0x3b] < 1)) &&
                     (((int)p_flags_val_12[-0x3b] < 0 || ((uint)p_flags_val_12[-0x3c] < 1000)))) {
                    p_flags_val_12[-0x40] = p_flags_val_12[-0x3f];
                  }
                }
              }
              p_flags_val_12[-0x3f] = p_flags_val_12[-0x3f] + 1;
            }
            if (p_flags_val_12[-0x40] != -1) {
              if (iRam000342ce == -1) {
                iRam000342ce = p_flags_val_12[-0x40];
              }
              else if (iRam000342d0 == -1) {
                iRam000342d0 = p_flags_val_12[-0x40];
              }
              else if (iRam000342d2 == -1) {
                iRam000342d2 = p_flags_val_12[-0x40];
              }
              flightplan_2afe(saved_reg_cs,p_flags_val_12 + -0x3a);
              p_char_cursor_8 = (code *)swi(0x3f);
              char_code_9 = (*p_char_cursor_8)(p_flags_val_12 + -0x3a);
              p_flags_val_12 = (undefined2 *)*p_flags_val_12;
              p_char_cursor_2 = (char *)((int)p_flags_val_12 + coord_val_4 + 0x6c4);
              *p_char_cursor_2 = *p_char_cursor_2 + char_code_9;
              saved_reg_cs = 0x1696;
            }
          }
          p_flags_val_12[-0x41] = p_flags_val_12[-0x41] + 1;
        }
      }
      p_flags_val_12[-0x42] = p_flags_val_12[-0x42] + 1;
    }
    p_flags_val_12[-0x43] = p_flags_val_12[-0x43] + 1;
  }
  return;
}



// -------------------------------------------------------------
