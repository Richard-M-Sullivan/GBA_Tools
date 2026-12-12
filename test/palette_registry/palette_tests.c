#include "BRIC/BRIC_palette.h"

// Creating a color from rgb
static void test_color_create(void)
{
    BRIC_Color color;

    unsigned short red_bits  = (unsigned short) 0b0000000000011111;
    unsigned short green_bits  = (unsigned short) 0b0000001111100000;
    unsigned short blue_bits = (unsigned short) 0b0111110000000000;
    unsigned short all_bits = red_bits + green_bits + blue_bits;

    color = BRIC_rgbToColor(31 , 0 , 0 );
    TEST_ASSERT_EQUAL_INT16(red_bits, color);

    color = BRIC_rgbToColor(0 , 31, 0 );
    TEST_ASSERT_EQUAL_INT16(green_bits, color);

    color = BRIC_rgbToColor(0 , 0 , 31 );
    TEST_ASSERT_EQUAL_INT16(blue_bits, color);

    color = BRIC_rgbToColor(31, 31, 31);
    TEST_ASSERT_EQUAL_INT16(all_bits, color);

    color = BRIC_rgbToColor(0 , 0 , 0 );
    TEST_ASSERT_EQUAL_INT16(0, color);
}

// Creating a color from rgb - color channel number too big
static void test_color_create_bad(void)
{
    BRIC_Color color = BRIC_rgbToColor(32,27,5);
    TEST_ASSERT_BIT_HIGH(16, color);
}

