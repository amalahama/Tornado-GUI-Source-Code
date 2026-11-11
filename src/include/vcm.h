#ifndef VCM_H
#define VCM_H

#include "tornado_types.h"

/* Zortech / Digital Mars Virtual Code Manager (VCM) Structures */

#pragma pack(push, 1)

/**
 * VSEG Table Entry (16 bytes per overlay segment)
 * Located in root executable at segment 0x2471 (file offset 0x027470)
 */
typedef struct {
    uint32_t file_offset;    /* Absolute byte offset of VSEG within AMP.EXE */
    uint32_t code_size;      /* Size of raw machine code bytes in segment */
    uint16_t flags;          /* Status flags: 0x0001 = loaded, 0x0002 = resident */
    uint16_t resident_seg;   /* Real-mode paragraph segment when loaded into heap */
    uint16_t lru_counter;    /* LRU aging counter for page eviction */
    uint16_t reserved;       /* Alignment / reserved padding */
} VSEG_ENTRY;

/**
 * Overlay Relocation Record
 * Follows immediately after the code block of each VSEG on disk
 */
typedef struct {
    uint16_t reloc_count;    /* Number of 16-bit word offset relocations */
    uint16_t offsets[1];     /* Offsets within the VSEG code where base segment is patched */
} VSEG_RELOCS;

#pragma pack(pop)

/* Function prototypes for VCM runtime */
void vcm_init(void);
uint16_t vcm_load_segment(uint16_t vseg_index);
void vcm_unload_segment(uint16_t vseg_index);
void vcm_relocate(uint16_t target_seg, const uint16_t *offsets, uint16_t count);

#endif /* VCM_H */
