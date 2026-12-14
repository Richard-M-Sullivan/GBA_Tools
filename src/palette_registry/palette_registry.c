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
    // if the palette is negative do nothing
    if (palette->start < 0 || palette->len < 1) {
        return;
    }

    // if the palette is outside of what has been allocated do nothing
    if (palette->start >= 256) {
        palette->start = -1;
        return;
    }

    // if the palette does not fit do nothing
    if (palette->start + palette->len > 256) {
        return;
    }

    // zero out the memory located at that location
    memset16(pr->start + palette->start, 0, palette->len);

    // if the palette is at the end, then remove and set the end
    if (pr->start + palette->start + palette->len == pr->end) {
        pr->end = pr->start + palette->start;
    }

        // check the last empty palette. If at the end remove
            // if removed loop and check the last empty palette


    // if the palette is before the end,
    // figure out where too insert an empty color
    // insert the empty color in the color chain


}

void BRIC_pr_update(
    BRIC_PalRegistry *pr,
    BRIC_Palette *oldPalette,
    BRIC_Palette *newPalette )
{

}

_BRIC_FreeColor _BRIC_new_FreeColor(short size, short next) {
    return (_BRIC_FreeColor)(((size << 8) + (next & 0x00ff)) | 0x8000);
}

short _BRIC_FreeColor_get_size(_BRIC_FreeColor free) {
    return (free - 0x8000) >> 8;
}

short _BRIC_FreeColor_get_next(_BRIC_FreeColor free) {
    return (free & 0x00ff);
}
