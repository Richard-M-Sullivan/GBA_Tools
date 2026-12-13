#ifndef BRIC_PALETTE_REGISTRY
#define BRIC_PALETTE_REGISTRY

#include "BRIC/BRIC_palette.h"

typedef struct {
    BRIC_Color *start;
    BRIC_Color *end;
    BRIC_Color *free;
} BRIC_PalRegistry;

// initialize the registry 
void BRIC_pr_init(BRIC_PalRegistry *pr, void *addr_start);

void BRIC_pr_add(BRIC_PalRegistry *pr,
                 BRIC_Palette *entry);

void BRIC_pr_remove(BRIC_PalRegistry *pr,
                    BRIC_Palette *entry);

void BRIC_pr_update(BRIC_PalRegistry *pr,
                    BRIC_Palette *oldPalette,
                    BRIC_Palette *newPalette);

#endif
