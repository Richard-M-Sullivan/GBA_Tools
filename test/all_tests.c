#include "../third-party/unity/unity.c"

// Library source code //

#include "../src/palette_registry/palette_registry.c"

// Test code //

#include "palette_registry/palette_registry_tests.c"

void setUp(void) {}
void tearDown(void) {}

int main()
{
    UNITY_BEGIN();
    
    RUN_TEST(test_palette_registry_test);

    return UNITY_END();
}
