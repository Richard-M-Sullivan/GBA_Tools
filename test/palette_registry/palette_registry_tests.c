#include "BRIC/BRIC_palette_registry.h"

static void test_palette_registry_init_start(void)
{
    int test=1;
    
    BRIC_pal_registry pr;
    BRIC_pr_init(&pr,&test);

    TEST_ASSERT_EQUAL_INT(&test, pr.buff_start);
}

