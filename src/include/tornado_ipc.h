#ifndef TORNADO_IPC_H
#define TORNADO_IPC_H

#include <stdint.h>

#ifdef _MSC_VER
#pragma pack(push, 1)
#else
#pragma pack(push, 1)
#endif

// ==========================================================================
// TORNADO CONSTANTS (from MAINDATA.INC)
// ==========================================================================

// Tornado Aircraft Types
#define IDS_TORNADO         0   // Interdictor Strike
#define ADV_TORNADO         2   // Air Defence Variant
#define ECR_TORNADO         4   // Electronic Combat & Reconnaissance

// Control Devices
#define CTRL_DEV_KBD1       0   // Keyboard (self-centring)
#define CTRL_DEV_KBD2       2   // Keyboard
#define CTRL_DEV_JOY1       4   // Single Joystick
#define CTRL_DEV_JOY2       6   // Dual Joysticks

// Sound Cards
#define SND_NULL            0   // No sound
#define SND_SPEAKER         2   // PC Speaker
#define SND_SBLASTER        4   // Sound Blaster
#define SND_ADLIB           6   // AdLib FM
#define SND_ROLAND          8   // Roland MT-32 / LAPC-1

// Sound Options
#define SOUND_OPT_OFF       0
#define SOUND_OPT_ON        1
#define SOUND_OPT_ENG       2

// Weapon Types (ExtStores indices)
#define EXT_GPB1000         0   // 1000lb General Purpose Bomb
#define EXT_RET1000         1   // 1000lb Retarded Bomb
#define EXT_LGB1000         2   // 1000lb Laser Guided Bomb
#define EXT_BL755           3   // BL755 Cluster Bomb
#define EXT_JP233           4   // JP233 Airfield Denial
#define EXT_ALARM           5   // ALARM Anti-Radiation Missile
#define EXT_SIDEWINDER      6   // AIM-9L Sidewinder
#define EXT_SKYFLASH        7   // Skyflash (ADV only)
#define EXT_BOZ100          8   // BOZ-107 Chaff/Flare Pod
#define EXT_SKYSHADOW       9   // Skyshadow ECM Pod
#define EXT_DROPTANK        10  // 1500L / 2250L Drop Tank
#define NUM_EXT_STORES      11

// Weapon Arming Modes
#define ARM_OFF             0
#define ARM_MANUAL          2
#define ARM_LAYDOWN         4
#define ARM_LOFT            6
#define ARM_LGB             8
#define ARM_JP233           10
#define ARM_ALARM_DIR       12
#define ARM_ALARM_IND       14

// Waypoint Attributes
#define WP_TYPE_FLYOVER     0x01    // 1 = Target (fly over), 0 = Turning point (turn early)
#define WP_LINK_BACK        0x02    // 1 = Link back
#define WP_HERE_LABEL       0x04    // 1 = Label here
#define WP_TF_MODE          0x08    // 1 = Terrain Follow, 0 = Altitude hold
#define WP_ILS_MODE         0x10    // 1 = ILS Glide Slope
#define WP_COORD_TIME       0x20    // 1 = Calc speed for arrival time, 0 = Fixed speed
#define WP_BREAK_LAND       0x40    // 1 = Break to land
#define WP_VALID            0x80    // 1 = Valid waypoint, 0 = Inactive

#define NUM_WP_LONG         16
#define NUM_WP_SHORT        9
#define NUM_PACKAGES        3
#define NUM_AIRFIELDS       4

// ==========================================================================
// DATA STRUCTURES
// ==========================================================================

// Waypoint Definition (16 bytes, TYPE WAYPOINT)
typedef struct {
    char     wp_id;         // Identifier: 'A', 'B', 'X', 'Y', etc.
    uint8_t  wp_attr;       // Attributes (WP_* bitmask)
    int16_t  wp_xsec;       // Sector X on map (0..31)
    int16_t  wp_ysec;       // Sector Y on map (0..31)
    int16_t  wp_xft;        // Fine coordinates within sector (feet)
    int16_t  wp_yft;
    int16_t  wp_zft;        // Altitude or clearance (feet)
    int16_t  wp_time;       // Speed (ft/sec * 8) or Arrival time (seconds)
    uint8_t  wp_action;     // Action at waypoint
    uint8_t  wp_package;    // Weapon package: b3..b0: mode, b7..b4: count
} Waypoint;

// Airfield Definition (TYPE AIRFIELD)
typedef struct {
    int16_t  af_xsec;       // Sector X (-1 = unused)
    int16_t  af_ysec;       // Sector Y (-1 = unused)
    uint8_t  af_status;     // 0 = Green, 1 = Amber, 2 = Red
    uint8_t  af_ils_status; // ILS status flags
    int16_t  af_rng;        // Range (NM * 10)
    int16_t  af_brg;        // Bearing
    int16_t  af_eta;        // Time (seconds)
    int16_t  af_rng_lo;     // Range feet lo
    int16_t  af_rng_hi;     // Range feet hi
    int16_t  af_ils_ptr;    // Pointer to ILS data block
} Airfield;

// Weapons Package Definition (TYPE PACKAGE)
typedef struct {
    char     pack_wp_id;    // Assigned waypoint ('-', 'X', 'Y', 'Z')
    int16_t  pack_weap_type;// Weapon type index
    int16_t  pack_weap_num; // Weapon quantity
    int16_t  pack_weap_mode;// Arming mode (ARM_*)
} WeaponPackage;

// 24-Hour Clock (TYPE CLOCK)
typedef struct {
    int16_t  hours;         // -1 = read real-time clock
    int16_t  mins;
    int16_t  secs;
    int16_t  hundredths;
} Clock24;

// Full GAMEPLAY.IN Data Structure (Header block of GAMEPLAY.IN)
typedef struct {
    uint16_t      data_datum;       // Offset of data start
    uint16_t      tornado_type;     // IDS, ADV, ECR
    uint16_t      control_device;   // KBD, JOY1, JOY2
    uint16_t      sound_card;       // Sound card
    uint16_t      music_card;       // Music card
    uint16_t      red_warnings;     // Critical system warning flags
    uint16_t      amb_warnings;     // Amber advisory warning flags
    uint16_t      start_airspeed;   // Airborne start airspeed (200..800 kts)
    uint32_t      time_limit;       // Mission time limit (secs * 100)
    uint16_t      a_pilot_skill;    // Allied pilot AI skill (0..32767)
    uint16_t      e_pilot_skill;    // Enemy pilot AI skill (0..32767)
    uint16_t      xwind_vmax;       // Crosswind velocity (ft/sec * 8)
    uint16_t      xwind_dir;        // Crosswind direction (0..511)
    
    // Flags
    uint8_t       explore_mode;
    uint8_t       preview_mode;
    uint8_t       demo_mode;
    uint8_t       no_collisions;
    uint8_t       die_flag;
    uint8_t       landing;
    uint8_t       infinite_weapons;
    uint8_t       infinite_fuel;
    uint8_t       infinite_gforce;
    uint8_t       iron_work;
    uint8_t       two_player;
    uint8_t       comms_device;
    uint8_t       baud_rate;
    uint8_t       sound_option;
    uint8_t       destroyed;
    uint8_t       ejected;
    uint8_t       start_airborne;
    uint8_t       auto_track;
    uint8_t       damaged_l_eng;
    uint8_t       damaged_r_eng;
    uint8_t       fix_min_weight;
    uint8_t       no_fire;
    uint8_t       global_timeout;
    uint8_t       hit_object_num;
    
    Clock24       clock;
    int16_t       ext_stores[NUM_EXT_STORES];
    WeaponPackage packages[NUM_PACKAGES];
    
    uint16_t      start_waypoint;
    Waypoint      waypoints[NUM_WP_LONG];
    Airfield      airfields[NUM_AIRFIELDS];
} GamePlayDataHeader;

#pragma pack(pop)

#endif // TORNADO_IPC_H
