#include "tonc.h"

#include "BRIC/BRIC_palette_registry.h"

void BRIC_pr_init(BRIC_PalRegistry *pr, void *addr_start) {
   pr->buff_start = (BRIC_Color*)addr_start; 
   pr->free = pr->buff_start;
   test();
}

void BRIC_pr_add(
    BRIC_PalRegistry *pr,
    BRIC_PalEntry *entry )
{

}

void BRIC_pr_remove(
    BRIC_PalRegistry *pr,
    BRIC_PalEntry *entry )
{

}

void BRIC_pr_update(
    BRIC_PalRegistry *pr,
    BRIC_PalEntry *oldEntry,
    BRIC_PalEntry *newEntry )
{

}
