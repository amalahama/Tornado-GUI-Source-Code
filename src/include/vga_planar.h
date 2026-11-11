#ifndef VGA_PLANAR_H
#define VGA_PLANAR_H

#include "tornado_types.h"

/* VGA Mode 12h Hardware Constants */
#define VGA_SCREEN_WIDTH        640
#define VGA_SCREEN_HEIGHT       480
#define VGA_BYTES_PER_LINE      (VGA_SCREEN_WIDTH / 8)  /* 80 bytes */
#define VGA_PLANES              4                       /* Plane 0=Blue, 1=Green, 2=Red, 3=Intensity */
#define VGA_PLANE_SIZE          (VGA_BYTES_PER_LINE * VGA_SCREEN_HEIGHT) /* 38,400 bytes */
#define VGA_FRAMEBUFFER_SEG     0xA000

/* VGA I/O Ports */
#define VGA_SEQ_INDEX           0x03C4
#define VGA_SEQ_DATA            0x03C5
#define VGA_GC_INDEX            0x03CE
#define VGA_GC_DATA             0x03CF
#define VGA_DAC_WRITE_INDEX     0x03C8
#define VGA_DAC_DATA            0x03C9

#pragma pack(push, 1)

/**
 * Tornado GFX Picture Header (4 bytes)
 * Followed by 4 planes of uncompressed bitplane bitmap data:
 * Plane 0 (B), Plane 1 (G), Plane 2 (R), Plane 3 (I)
 */
typedef struct {
    uint16_t width;             /* Image width in pixels (multiple of 8) */
    uint16_t height;            /* Image height in scanlines */
} GFX_HEADER;

typedef struct {
    GFX_HEADER header;
    uint8_t *plane_data[VGA_PLANES]; /* Pointers to 4 planar buffers */
} GFX_PICTURE;

typedef struct {
    uint8_t r;                  /* 6-bit DAC Red (0..63) */
    uint8_t g;                  /* 6-bit DAC Green (0..63) */
    uint8_t b;                  /* 6-bit DAC Blue (0..63) */
} VGA_COLOR_RGB;

#pragma pack(pop)

/* Function Prototypes */
void vga_set_mode_12h(void);
void vga_set_mode_text(void);
void vga_set_palette(const VGA_COLOR_RGB *palette, int count);
void vga_fade_palette(const VGA_COLOR_RGB *target, int steps);
int  vga_load_gfx_picture(const char *filename, GFX_PICTURE *pic);
void vga_free_gfx_picture(GFX_PICTURE *pic);
void vga_draw_picture(const GFX_PICTURE *pic, int dest_x, int dest_y);
void vga_clear_screen(uint8_t color);

#endif /* VGA_PLANAR_H */
