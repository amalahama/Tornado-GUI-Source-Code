#ifndef SOUND_H
#define SOUND_H

#include "tornado_types.h"

/* Sound Hardware Devices */
typedef enum {
    SOUND_DEV_NONE = 0,
    SOUND_DEV_PC_SPEAKER,
    SOUND_DEV_ADLIB,
    SOUND_DEV_SOUND_BLASTER,
    SOUND_DEV_ROLAND_MT32
} SOUND_DEVICE;

/* Sound Driver Configuration */
typedef struct {
    SOUND_DEVICE device;
    uint16_t     io_port;      /* e.g. 0x220 for SB, 0x388 for AdLib */
    uint8_t      irq;          /* e.g. IRQ 5 or 7 */
    uint8_t      dma;          /* e.g. DMA 1 */
    BOOL         music_enabled;
    BOOL         sfx_enabled;
} SOUND_CONFIG;

/* Function Prototypes */
BOOL sound_init(const SOUND_CONFIG *config);
void sound_shutdown(void);
void sound_play_sample(uint16_t sample_id, uint8_t volume);
void sound_stop_all(void);
void sound_set_master_volume(uint8_t volume);

#endif /* SOUND_H */
