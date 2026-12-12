#include "../third-party/unity/unity.c"

// Mock Tonc source code //
#include"../mock/tonc.c"

// Library source code //

#include "../src/palette_registry/palette_registry.c"
#include "../src/palette_registry/palette.c"

// Test code //

#include "palette_registry/palette_registry_tests.c"
#include "palette_registry/palette_tests.c"

void setUp(void) {}
void tearDown(void) {}

int main()
{
    UNITY_BEGIN();
    // palette tests
    RUN_TEST(test_color_create);
    RUN_TEST(test_color_create_bad);
        
    // palette registry tests
    RUN_TEST(test_palette_registry_init_start);
    RUN_TEST(test_palette_registry_add);
    RUN_TEST(test_palette_registry_add_full);
    RUN_TEST(test_palette_registry_add_empty_space);
    RUN_TEST(test_palette_registry_add_not_empty);
    RUN_TEST(test_palette_registry_remove);
    RUN_TEST(test_palette_registry_remove_empty);
    RUN_TEST(test_palette_registry_remove_remove_not_exist);
    RUN_TEST(test_palette_registry_remove_remove_twice);
    RUN_TEST(test_palette_registry_update);
    RUN_TEST(test_palette_registry_update_wrong_pal_size);
    RUN_TEST(test_palette_registry_update_deleted_pal);

    return UNITY_END();
}
