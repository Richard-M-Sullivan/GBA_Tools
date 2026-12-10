#include "BRIC/BRIC_palette.h"

BRIC_Color BRIC_rgbToColor(
    unsigned short red  ,
    unsigned short green,
    unsigned short blue )
{
    if (
        red   > BRIC_MAX_COLOR_VAL ||
        green > BRIC_MAX_COLOR_VAL ||
        blue  > BRIC_MAX_COLOR_VAL
    ) {
        return BRIC_HIGH_COLOR_BIT;
    }

    blue <<= BRIC_COLOR_SIZE * 2;
    green <<= BRIC_COLOR_SIZE;

    return blue+green+red;
}
