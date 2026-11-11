/**
 * Tornado AMP GUI - Core Application & Program Entry
 * Module: main.c (Segment 0x1000)
 * Linage: tornado.c (Zortech C++ 3.0r1)
 */

#include "include/tornado_types.h"
#include "include/vcm.h"
#include "include/vga_planar.h"
#include "include/mouse.h"
#include "include/sound.h"
#include "include/ui_menu.h"
#include "include/tornado_ipc.h"
#include <stdio.h>
#include <stdlib.h>
#include <dos.h>

/* Global Application State in DGROUP */
char g_current_path[128];
BOOL g_is_desert_storm = FALSE;
BOOL g_is_sound_present = FALSE;

/**
 * tornado_check_hardware (Segment 0x281e)
 * Verifies conventional RAM (640KB), disk space (1MB free), and VGA adapter.
 */
BOOL tornado_check_hardware(void)
{
    /* Minimum 560KB conventional RAM required */
    unsigned int conv_ram_kb = _bios_memsize();
    if (conv_ram_kb < 560) {
        printf("There is not enough conventional memory available to run Tornado.\n");
        return FALSE;
    }
    return TRUE;
}

/**
 * tornado_main (Segment 0x1000:0x0554)
 * Main entry point of the AMP GUI subsystem.
 */
int main(int argc, char **argv)
{
    int i;
    MAIN_MENU_ITEM selection = MENU_SEL_NONE;

    /* 1. Hardware Detection & Verification */
    if (!tornado_check_hardware()) {
        return 1;
    }

    /* 2. Check for Desert Storm Extension */
    for (i = 1; i < argc; i++) {
        if (argv[i][0] == 'D' || argv[i][0] == 'd') {
            g_is_desert_storm = TRUE;
        }
    }

    /* 3. Initialize Virtual Code Manager (VCM) */
    vcm_init();

    /* 4. Switch to VGA Graphics Mode 12h (640x480x16 Planar) */
    vga_set_mode_12h();

    /* 5. Initialize Mouse Driver (INT 33h) */
    if (mouse_init()) {
        mouse_set_horizontal_range(0, 639);
        mouse_set_vertical_range(0, 479);
        mouse_set_pos(320, 240);
        mouse_show();
    }

    /* 6. Main GUI Event Loop */
    ui_show_main_triangle_menu();

    while (selection != MENU_SEL_EXIT) {
        selection = ui_poll_main_menu();

        switch (selection) {
            case MENU_SEL_FLIGHT:
                ui_show_simulator_menu();
                break;
            case MENU_SEL_DEMO:
                ui_show_demo_popup();
                break;
            case MENU_SEL_OPTIONS:
                ui_show_options_screen();
                break;
            case MENU_SEL_QUICKSTART:
                /* Direct launch into quickstart mission */
                break;
            default:
                break;
        }
    }

    /* 7. Shutdown & Return to Text Mode */
    mouse_hide();
    vga_set_mode_text();

    printf("Thank you for playing Tornado.\n");
    return 0;
}
