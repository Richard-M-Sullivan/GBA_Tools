#ifndef BRIC_PALETTE_H
#define BRIC_PALETTE_H

#define BRIC_HIGH_COLOR_BIT 0x8000
#define BRIC_MAX_COLOR_VAL 0b11111
#define BRIC_COLOR_SIZE 5

typedef short BRIC_Color;

typedef struct {
    BRIC_Color *paletteArr;
    short len;
    short start;
} BRIC_Palette;

static const BRIC_Palette BRIC_new_Palette = {
    .paletteArr = 0,
    .len = 0,
    .start = -1
};

// Returns a 15 bit color in a 16 bit variable
// red, green, and blue take a value between 0 and 31
// If bad input, bit 16 will be 1
BRIC_Color BRIC_rgbToColor (
    unsigned short red,
    unsigned short green,
    unsigned short blue
);

#endif
