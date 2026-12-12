#include "BRIC/BRIC_palette_registry.h"

static void test_palette_registry_init_start(void)
{
    int test=1;
    
    BRIC_PalRegistry pr;
    BRIC_pr_init(&pr,&test);

    TEST_ASSERT_EQUAL_INT(&test, pr.buff_start);
}

static void test_palette_registry_add()
{
    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_add_full()
{
    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_add_empty_space()
{
    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_add_not_empty()
{
    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_remove()
{
    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_remove_empty()
{
    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_remove_remove_not_exist()
{
    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_remove_remove_twice()
{
    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_update()
{
    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_update_wrong_pal_size()
{
    TEST_ASSERT_EQUAL_INT(1, 2);
}

static void test_palette_registry_update_deleted_pal()
{
    TEST_ASSERT_EQUAL_INT(1, 2);
}

