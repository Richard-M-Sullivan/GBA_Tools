.PHONY: test
.PHONY: clean

CC := gcc
TEST_CFLAGS := -std=c99 -Wall -Wextra -g -fsanitize=address,undefined \
	-Iinclude -Ithird-party/unity

test:
	mkdir -p build/bin
	$(CC) $(TEST_CFLAGS) -o build/bin/all_tests test/all_tests.c
	./build/bin/all_tests

clean:
	rm -rf build

