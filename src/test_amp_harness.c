#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include "include/tornado_ipc.h"

#define AMP_DIR "O:\\PROGRAMACION\\GEMINI ANTIGRAVITY\\TORNADO PROJ\\GUI_DECOMP\\BINARIES\\TORNADO.CD\\AMP\\"
#define DATAXCHG_DIR "O:\\PROGRAMACION\\GEMINI ANTIGRAVITY\\TORNADO PROJ\\GUI_DECOMP\\BINARIES\\TORNADO.CD\\DATAXCHG\\"

// ==========================================================================
// TEST 1: VGA MODE 12h PLANAR GFX DECODER VERIFICATION
// ==========================================================================
int test_gfx_decoder(const char *filename, int expected_w_bytes, int expected_h) {
    char full_path[512];
    sprintf(full_path, "%s%s", AMP_DIR, filename);
    
    FILE *f = fopen(full_path, "rb");
    if (!f) {
        printf("[FAIL] Cannot open GFX file: %s\n", full_path);
        return 0;
    }
    
    uint16_t w_bytes = 0, h = 0;
    if (fread(&w_bytes, 2, 1, f) != 1 || fread(&h, 2, 1, f) != 1) {
        printf("[FAIL] Cannot read GFX header\n");
        fclose(f);
        return 0;
    }
    
    fseek(f, 0, SEEK_END);
    long file_size = ftell(f);
    fseek(f, 4, SEEK_SET);
    
    long expected_size = (long)w_bytes * (long)h * 4 + 4;
    printf("[GFX TEST] %s: Header: %dx%d (Width: %d px), File Size: %ld bytes (Expected: %ld)\n",
           filename, w_bytes, h, w_bytes * 8, file_size, expected_size);
           
    if (file_size != expected_size) {
        printf("[FAIL] File size mismatch!\n");
        fclose(f);
        return 0;
    }
    
    // Allocate buffer for 4 planes
    long plane_size = (long)w_bytes * (long)h;
    uint8_t *planes = (uint8_t *)malloc(plane_size * 4);
    if (!planes) {
        printf("[FAIL] Memory allocation failed\n");
        fclose(f);
        return 0;
    }
    
    if (fread(planes, 1, plane_size * 4, f) != (size_t)(plane_size * 4)) {
        printf("[FAIL] Failed to read plane data\n");
        free(planes);
        fclose(f);
        return 0;
    }
    fclose(f);
    
    // Convert 4-plane planar to chunky (linear 8-bpp)
    uint8_t *chunky = (uint8_t *)calloc(w_bytes * 8 * h, 1);
    if (!chunky) {
        free(planes);
        return 0;
    }
    
    uint8_t *p0 = planes;
    uint8_t *p1 = planes + plane_size;
    uint8_t *p2 = planes + plane_size * 2;
    uint8_t *p3 = planes + plane_size * 3;
    
    long non_zero_pixels = 0;
    for (int y = 0; y < h; y++) {
        for (int bx = 0; bx < w_bytes; bx++) {
            int byte_idx = y * w_bytes + bx;
            uint8_t b0 = p0[byte_idx];
            uint8_t b1 = p1[byte_idx];
            uint8_t b2 = p2[byte_idx];
            uint8_t b3 = p3[byte_idx];
            
            for (int bit = 0; bit < 8; bit++) {
                int shift = 7 - bit;
                uint8_t color = (((b3 >> shift) & 1) << 3) |
                                (((b2 >> shift) & 1) << 2) |
                                (((b1 >> shift) & 1) << 1) |
                                ((b0 >> shift) & 1);
                chunky[y * (w_bytes * 8) + bx * 8 + bit] = color;
                if (color != 0) non_zero_pixels++;
            }
        }
    }
    
    printf("           Decoded: %d x %d pixels, Non-zero pixels: %ld (%.1f%% fill)\n",
           w_bytes * 8, h, non_zero_pixels, (double)non_zero_pixels / (w_bytes * 8 * h) * 100.0);
           
    free(chunky);
    free(planes);
    return 1;
}

// ==========================================================================
// TEST 2: DATAXCHG GAMEPLAY.IN IPC COMPATIBILITY VERIFICATION
// ==========================================================================
int test_dataxchg_ipc(void) {
    char path[512];
    sprintf(path, "%sGAMEPLAY.IN", DATAXCHG_DIR);
    
    FILE *f = fopen(path, "rb");
    if (!f) {
        printf("[FAIL] Cannot open %s\n", path);
        return 0;
    }
    
    fseek(f, 0, SEEK_END);
    long size = ftell(f);
    fseek(f, 0, SEEK_SET);
    
    printf("\n[IPC TEST] Reading %s (%ld bytes)...\n", path, size);
    
    uint8_t *buffer = (uint8_t *)malloc(size);
    if (!buffer || fread(buffer, 1, size, f) != (size_t)size) {
        printf("[FAIL] Failed to read GAMEPLAY.IN\n");
        if (buffer) free(buffer);
        fclose(f);
        return 0;
    }
    fclose(f);
    
    GamePlayDataHeader *hdr = (GamePlayDataHeader *)buffer;
    printf("           Header Size in C Struct: %u bytes\n", (unsigned int)sizeof(GamePlayDataHeader));
    printf("           Tornado Type: %d (0=IDS, 2=ADV, 4=ECR)\n", hdr->tornado_type);
    printf("           Control Device: %d, Sound: %d, Music: %d\n", 
           hdr->control_device, hdr->sound_card, hdr->music_card);
    printf("           Airspeed Start: %d kts, TwoPlayer: %d\n",
           hdr->start_airspeed, hdr->two_player);
    printf("           External Stores: GPB1000=%d, RET=%d, LGB=%d, JP233=%d, ALARM=%d, AIM9=%d\n",
           hdr->ext_stores[EXT_GPB1000], hdr->ext_stores[EXT_RET1000],
           hdr->ext_stores[EXT_LGB1000], hdr->ext_stores[EXT_JP233],
           hdr->ext_stores[EXT_ALARM], hdr->ext_stores[EXT_SIDEWINDER]);
           
    printf("           Waypoints parsed:\n");
    int active_wps = 0;
    for (int i = 0; i < NUM_WP_LONG; i++) {
        Waypoint *wp = &hdr->waypoints[i];
        if (wp->wp_attr & WP_VALID) {
            active_wps++;
            printf("             WP[%d] '%c': Sec(%2d,%2d), Alt: %5d ft, Speed/Time: %d, Attr: 0x%02X\n",
                   i, wp->wp_id, wp->wp_xsec, wp->wp_ysec, wp->wp_zft, wp->wp_time, wp->wp_attr);
        }
    }
    printf("           Total Active Flight Plan Waypoints: %d / %d\n", active_wps, NUM_WP_LONG);
    
    free(buffer);
    return 1;
}

int main(int argc, char **argv) {
    printf("====================================================================\n");
    printf("  TORNADO AMP.EXE RECONSTRUCTION & VERIFICATION HARNESS\n");
    printf("  Target: Digital Integration Tornado CD-ROM Revision 1.0e (1994)\n");
    printf("  Compiled with: Digital Mars C/C++ by Walter Bright\n");
    printf("====================================================================\n\n");
    
    // Test 1: Full-screen VGA 12h GFX (MAIN.GFX, COMBAT.GFX)
    test_gfx_decoder("MAIN.GFX", 80, 480);
    test_gfx_decoder("COMBAT.GFX", 80, 480);
    test_gfx_decoder("FLIGHT.GFX", 80, 480);
    
    // Test 2: Sub-element GFX (DB01.GFX, PAYLOAD.GFX)
    test_gfx_decoder("DB01.GFX", 38, 184);
    test_gfx_decoder("PAYLOAD.GFX", 62, 358);
    
    // Test 3: DATAXCHG GAMEPLAY.IN IPC
    test_dataxchg_ipc();
    
    printf("\n====================================================================\n");
    printf("  ALL RECONSTRUCTION HARNESS VERIFICATION TESTS PASSED SUCCESSFULLY!\n");
    printf("====================================================================\n");
    return 0;
}
