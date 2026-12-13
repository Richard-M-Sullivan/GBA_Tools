#include "tonc.h"

#include "BRIC/BRIC_palette_registry.h"

void BRIC_pr_init(BRIC_PalRegistry *pr, void *addr_start) {
   pr->start = (BRIC_Color*)addr_start; 
   pr->free = pr->start;
   pr->end = pr->start;
}

void BRIC_pr_add(
    BRIC_PalRegistry *pr,
    BRIC_Palette *palette )
{
    // if there is an existing free slot not at the end,
    // try to add the palette to the free slot
    if (pr->free != pr->end)
    {
        //_pr_try_add_to_free_slot

        // traverse free slots until there is a large enough space
        // if there is still extra space insert a free color
        // copy palette contents to memory
        // update palette struct
        // update free to point to new free color or next free color or end if no free colors left
        
        return;
    }

    // if the free space is at the end
    // or the free space can't be added to,
    // then add the palette to the end.

    
    // if the palette will not fit, mark it as bad and return
    if (pr->end - pr->start + palette->len > 256){
        palette->start = -1;
        return;
    }

    // copy the contents to memory
    memcpy16(pr->end, palette->paletteArr, palette->len);

    // update the struct
    palette->start = pr->end - pr->start;

    // update end and free to be together
    pr->end += palette->len;
    pr->free = pr->end;

    return;
}


void BRIC_pr_remove(
    BRIC_PalRegistry *pr,
    BRIC_Palette *palette )
{

}

void BRIC_pr_update(
    BRIC_PalRegistry *pr,
    BRIC_Palette *oldPalette,
    BRIC_Palette *newPalette )
{

}
