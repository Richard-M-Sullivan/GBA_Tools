#include "../third-party/unity/unity.c"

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

    return UNITY_END();
}
