#ifndef TORNADO_TYPES_H
#define TORNADO_TYPES_H

#include <stdint.h>
#include <stdbool.h>

/* Standard 16-bit x86 MS-DOS types */
typedef uint8_t   BYTE;
typedef uint16_t  WORD;
typedef uint32_t  DWORD;
typedef int16_t   SHORT;
typedef int32_t   LONG;
typedef int16_t   BOOL;

/* Ghidra decompilation compatibility types */
typedef uint8_t   undefined1;
typedef uint16_t  undefined2;
typedef uint32_t  undefined4;
typedef uint64_t  undefined8;
typedef uint8_t   byte;
#ifndef _UINT_DEFINED
typedef unsigned int uint;
#define _UINT_DEFINED
#endif
#ifndef _ULONG_DEFINED
typedef unsigned long ulong;
#define _ULONG_DEFINED
#endif
typedef void (*code)(void);

#ifndef TRUE
#define TRUE  1
#define FALSE 0
#endif

#ifndef NULL
#define NULL ((void*)0)
#endif

/* Screen Coordinates and Rectangle Primitives */
typedef struct {
    int16_t x;
    int16_t y;
} Point2D;

typedef struct {
    int16_t left;
    int16_t top;
    int16_t right;
    int16_t bottom;
} Rect16;

/* 24-Hour Military Time */
typedef struct {
    uint8_t hours;
    uint8_t minutes;
    uint8_t seconds;
} MilitaryTime;

/* Mouse Event Structure (8 bytes per event in 1024-entry ring buffer) */
typedef struct MouseEvent {
    uint16_t button_state;   /* Bitmask: bit 0 = Left button down, bit 1 = Right button down */
    int16_t  x;              /* Mouse cursor X coordinate */
    int16_t  y;              /* Mouse cursor Y coordinate */
    uint16_t event_flags;    /* INT 33h event flags (motion, press, release) */
} MouseEvent;

#endif /* TORNADO_TYPES_H */
