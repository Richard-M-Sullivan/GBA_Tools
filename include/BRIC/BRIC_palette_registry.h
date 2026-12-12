#ifndef BRIC_PALETTE_REGISTRY
#define BRIC_PALETTE_REGISTRY

#include "BRIC/BRIC_palette.h"

typedef struct {
    BRIC_Color *buff_start;
    BRIC_Color *free;
} BRIC_PalRegistry;

typedef struct {
    BRIC_Color *start;
    short len;
    BRIC_Palette *palette;    
} BRIC_PalEntry;


// initialize the registry 
void BRIC_pr_init(BRIC_PalRegistry *pr, void *addr_start);

void BRIC_pr_add(BRIC_PalRegistry *pr,
                 BRIC_PalEntry *entry);

void BRIC_pr_remove(BRIC_PalRegistry *pr,
                    BRIC_PalEntry *entry);

void BRIC_pr_update(BRIC_PalRegistry *pr,
                    BRIC_PalEntry *oldEntry,
                    BRIC_PalEntry *newEntry);

#endif
