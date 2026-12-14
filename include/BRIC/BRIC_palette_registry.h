#ifndef BRIC_PALETTE_REGISTRY
#define BRIC_PALETTE_REGISTRY

#include "BRIC/BRIC_palette.h"

typedef struct {
    BRIC_Color *start;
    BRIC_Color *end;
    BRIC_Color *free;
} BRIC_PalRegistry;

typedef short _BRIC_FreeColor;

// initialize the registry 
void BRIC_pr_init(BRIC_PalRegistry *pr, void *addr_start);

void BRIC_pr_add(BRIC_PalRegistry *pr,
                 BRIC_Palette *entry);

void BRIC_pr_remove(BRIC_PalRegistry *pr,
                    BRIC_Palette *entry);

void BRIC_pr_update(BRIC_PalRegistry *pr,
                    BRIC_Palette *oldPalette,
                    BRIC_Palette *newPalette);

_BRIC_FreeColor _BRIC_new_FreeColor(short size, short next);

#endif
