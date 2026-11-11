#ifndef UI_MENU_H
#define UI_MENU_H

#include "tornado_types.h"

/* UI Event Codes */
typedef enum {
    UI_EVT_NONE = 0,
    UI_EVT_MOUSE_MOVE,
    UI_EVT_LBUTTON_DOWN,
    UI_EVT_LBUTTON_UP,
    UI_EVT_RBUTTON_DOWN,
    UI_EVT_RBUTTON_UP,
    UI_EVT_KEY_PRESS
} UI_EVENT_TYPE;

typedef struct {
    UI_EVENT_TYPE type;
    int16_t mouse_x;
    int16_t mouse_y;
    uint16_t key_code;
} UI_EVENT;

/* Main Triangular Menu Selections */
typedef enum {
    MENU_SEL_NONE = 0,
    MENU_SEL_FLIGHT,
    MENU_SEL_DEMO,
    MENU_SEL_QUICKSTART,
    MENU_SEL_OPTIONS,
    MENU_SEL_EXIT
} MAIN_MENU_ITEM;

/* Simulator Submenu Selections */
typedef enum {
    SIM_SUB_NONE = 0,
    SIM_SUB_SIMULATOR,
    SIM_SUB_TRAINING,
    SIM_SUB_COMBAT,
    SIM_SUB_PREFERENCES,
    SIM_SUB_LOG
} SIM_SUBMENU_ITEM;

/* Situation Options Toggles */
typedef struct {
    uint8_t  mission_id;         /* 1 to 20 */
    BOOL     weapons_unlimited;  /* False=Limited, True=Unlimited */
    BOOL     fuel_unlimited;     /* False=Limited, True=Unlimited */
    BOOL     gloc_enabled;       /* False=None, True=Possible */
    BOOL     weight_actual;      /* False=Minimum, True=Actual */
    BOOL     collisions_bounce;  /* False=Explode, True=Bounce */
    BOOL     enemy_active;       /* False=Inactive, True=Active */
    MilitaryTime start_time;     /* e.g. 12:30:00 */
} SITUATION_CONFIG;

/* Function Prototypes */
void ui_init(void);
void ui_show_main_triangle_menu(void);
MAIN_MENU_ITEM ui_poll_main_menu(void);
void ui_show_simulator_menu(void);
void ui_show_situation_screen(const SITUATION_CONFIG *config);
void ui_show_options_screen(void);
void ui_show_demo_popup(void);
void ui_draw_button(int16_t x, int16_t y, int16_t w, int16_t h, const char *text, BOOL pressed);

#endif /* UI_MENU_H */
