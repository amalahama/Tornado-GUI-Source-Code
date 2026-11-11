/**
 * Tornado AMP GUI - Triangular Main Menu & Dispatcher
 * Module: ui_menu.c (Segment 0x119a)
 *
 * Implements the interactive inverted triangular menu (FLIGHT, DEMO, QUICKSTART, OPTIONS, EXIT).
 */

#include "include/ui_menu.h"
#include "include/vga_planar.h"
#include "include/mouse.h"
#include <stdio.h>
#include <dos.h>

static GFX_PICTURE g_main_screen;
static BOOL g_main_screen_loaded = FALSE;

/**
 * ui_show_main_triangle_menu (Segment 0x119a:0x0020)
 * Loads MAIN.GFX and draws the primary inverted triangular menu interface.
 */
void ui_show_main_triangle_menu(void)
{
    if (!g_main_screen_loaded) {
        if (vga_load_gfx_picture("MAIN.GFX", &g_main_screen) == 0) {
            g_main_screen_loaded = TRUE;
        }
    }

    if (g_main_screen_loaded) {
        mouse_hide();
        vga_draw_picture(&g_main_screen, 0, 0);
        mouse_show();
    }
}

/**
 * ui_poll_main_menu (Segment 0x119a:0x0150)
 * Polls mouse coordinates and button clicks to determine user selection.
 */
MAIN_MENU_ITEM ui_poll_main_menu(void)
{
    int16_t mx, my;
    uint16_t buttons;

    buttons = mouse_get_status(&mx, &my);

    /* Check left mouse click */
    if (buttons & MOUSE_BTN_LEFT) {
        /* Options button: (x: 580..635, y: 430..452) */
        if (mx >= 580 && mx <= 635 && my >= 430 && my <= 452) {
            return MENU_SEL_OPTIONS;
        }

        /* Exit button: (x: 580..635, y: 455..478) */
        if (mx >= 580 && mx <= 635 && my >= 455 && my <= 478) {
            return MENU_SEL_EXIT;
        }

        /* Flight inverted triangle: (x: 100..540, y: 60..340) */
        if (my >= 60 && my <= 340 && mx >= (100 + (my - 60) * 44 / 56) && mx <= (540 - (my - 60) * 44 / 56)) {
            return MENU_SEL_FLIGHT;
        }

        /* DEMO box: (x: 40..280, y: 350..470) */
        if (mx >= 40 && mx <= 280 && my >= 350 && my <= 470) {
            return MENU_SEL_DEMO;
        }

        /* QUICKSTART box: (x: 710..950 in virtual / 450..620 in 640x480) */
        if (mx >= 450 && mx <= 620 && my >= 350 && my <= 470) {
            return MENU_SEL_QUICKSTART;
        }
    }

    return MENU_SEL_NONE;
}

/**
 * ui_show_demo_popup (Segment 0x119a:0x0340)
 * Shows the DEMO popup dialog with "Flight" and "Review" options.
 */
void ui_show_demo_popup(void)
{
    /* Draws the popup dialog over the DEMO window */
}
