.PHONY: all test clean install

NAME := bric
LIB := build/lib/lib$(NAME).a
INSTALL_DEST ?= /usr/local

CC := arm-none-eabi-gcc
CFLAGS := -std=c99 -Wall -Wextra -g\
          -mcpu=arm7tdmi -mtune=arm7tdmi\
          -mthumb -mthumb-interwork\
          -O2 -Iinclude -I/opt/devkitpro/libtonc/include

TEST_CC := gcc
TEST_CFLAGS := -std=c99 -Wall -Wextra -g -O0 -fsanitize=address,undefined -Iinclude -Imock -Ithird-party/unity

AR := arm-none-eabi-ar
ARFLAGS := -rcs

SRC := $(wildcard src/*/*.c)
OBJ := $(patsubst src/%.c,build/obj/%.o,$(SRC))

all: $(LIB)

$(LIB): $(OBJ)
	@mkdir -p $(@D)
	$(AR) $(ARFLAGS) $@ $^

build/obj/%.o: src/%.c
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -c $< -o $@

test:
	mkdir -p build/bin
	$(TEST_CC) $(TEST_CFLAGS) -o build/bin/all_tests test/all_tests.c
	./build/bin/all_tests

clean:
	rm -rf build

install: $(LIB)
	mkdir -p $(INSTALL_DEST)/lib $(INSTALL_DEST)/include
	install -m644 $(LIB) $(INSTALL_DEST)/lib/
	cp -r include/. $(INSTALL_DEST)/include/
	
