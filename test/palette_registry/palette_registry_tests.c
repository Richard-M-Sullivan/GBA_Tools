#include "BRIC/BRIC_palette_registry.h"

static void test_palette_registry_init_start(void)
{
    int test=1;
    
    BRIC_PalRegistry pr;
    BRIC_pr_init(&pr,&test);

    TEST_ASSERT_EQUAL_INT(&test, pr.start);
}

static void test_palette_registry_add()
{
    short mock_vram[256] = {0};

    BRIC_PalRegistry pr;
    BRIC_pr_init(&pr, &mock_vram[0]);

    BRIC_Palette three_colors = {
        (BRIC_Color[]){
            BRIC_rgbToColor(1,1,1),
            BRIC_rgbToColor(2,2,2),
            BRIC_rgbToColor(3,3,3),
        },
        3,
        -1
    };

    BRIC_Palette four_colors = {
        (BRIC_Color[]){
            BRIC_rgbToColor(1,1,1),
            BRIC_rgbToColor(2,2,2),
            BRIC_rgbToColor(3,3,3),
            BRIC_rgbToColor(4,4,4),
        },
        4,
        -1
    };

    BRIC_pr_add(&pr,&three_colors);
    BRIC_pr_add(&pr,&four_colors);

    BRIC_pr_add(&pr,&three_colors);
    BRIC_pr_add(&pr,&four_colors);
    TEST_ASSERT_EQUAL_INT(four_colors.len, pr.end - &mock_vram[four_colors.start]);
}

static void test_palette_registry_add_full()
{
    short mock_vram[256] = {0};

    BRIC_PalRegistry pr;
    BRIC_pr_init(&pr, &mock_vram[0]);

    BRIC_Palette four_colors = {
        (BRIC_Color[]){
            BRIC_rgbToColor(1,1,1),
            BRIC_rgbToColor(2,2,2),
            BRIC_rgbToColor(3,3,3),
            BRIC_rgbToColor(4,4,4),
        },
        4,
        -1
    };

    for (int i=0; i < 256/4; i++) {
        BRIC_pr_add(&pr, &four_colors);
    }

    TEST_ASSERT_EQUAL_INT(mock_vram[255], BRIC_rgbToColor(4,4,4));
    TEST_ASSERT_EQUAL_INT(256-four_colors.len,four_colors.start);

    BRIC_pr_add(&pr, &four_colors);
    TEST_ASSERT_EQUAL(-1,four_colors.start);

}

static void test_palette_registry_add_empty_space()
{
    short mock_vram[256] = {0};

    BRIC_PalRegistry pr;
    BRIC_pr_init(&pr, &mock_vram[0]);

    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_add_not_empty()
{
    short mock_vram[256] = {0};

    BRIC_PalRegistry pr;
    BRIC_pr_init(&pr, &mock_vram[0]);

    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_remove()
{
    short mock_vram[256] = {0};

    BRIC_PalRegistry pr;
    BRIC_pr_init(&pr, &mock_vram[0]);

    BRIC_Palette four_colors = {
        (BRIC_Color[]){
            BRIC_rgbToColor(1,1,1),
            BRIC_rgbToColor(2,2,2),
            BRIC_rgbToColor(3,3,3),
            BRIC_rgbToColor(4,4,4),
        },
        4,
        -1
    };

    BRIC_pr_remove(&pr, &four_colors);

    TEST_ASSERT_EQUAL_INT(-1, four_colors.start);
}

static void test_palette_registry_remove_empty()
{
    short mock_vram[256] = {0};

    BRIC_PalRegistry pr;
    BRIC_pr_init(&pr, &mock_vram[0]);

    

    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_remove_remove_not_exist()
{
    short mock_vram[256] = {0};

    BRIC_PalRegistry pr;
    BRIC_pr_init(&pr, &mock_vram[0]);

    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_remove_remove_twice()
{
    short mock_vram[256] = {0};

    BRIC_PalRegistry pr;
    BRIC_pr_init(&pr, &mock_vram[0]);

    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_update()
{
    short mock_vram[256] = {0};

    BRIC_PalRegistry pr;
    BRIC_pr_init(&pr, &mock_vram[0]);

    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_update_wrong_pal_size()
{
    short mock_vram[256] = {0};

    BRIC_PalRegistry pr;
    BRIC_pr_init(&pr, &mock_vram[0]);

    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_update_deleted_pal()
{
    short mock_vram[256] = {0};

    BRIC_PalRegistry pr;
    BRIC_pr_init(&pr, &mock_vram[0]);

    TEST_ASSERT_EQUAL_INT(1, 2);
}

