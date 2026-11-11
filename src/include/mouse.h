#ifndef MOUSE_H
#define MOUSE_H

#include "tornado_types.h"

/* Mouse Button Flags (Standard) */
#define MOUSE_BTN_LEFT    0x0001
#define MOUSE_BTN_RIGHT   0x0002
#define MOUSE_BTN_MIDDLE  0x0004

/* Global Mouse Status Variables (located in DGROUP) */
extern int16_t g_mouse_present;       /* 0xc368: Non-zero if mouse driver active */
extern int16_t g_mouse_swap_buttons;  /* 0xc36a: Non-zero if left-handed layout enabled */

/* Function Prototypes (Segment 0x28d5) */
BOOL mouse_init(void);
void mouse_show(void);
void mouse_hide(void);
uint16_t mouse_get_status(int16_t *out_x, int16_t *out_y);
void mouse_set_pos(int16_t x, int16_t y);
void mouse_set_horizontal_range(int16_t min_x, int16_t max_x);
void mouse_set_vertical_range(int16_t min_y, int16_t max_y);
void mouse_set_cursor_shape(int16_t hot_x, int16_t hot_y, const uint16_t *mask_data);

#endif /* MOUSE_H */
