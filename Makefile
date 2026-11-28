
# ==========================================
# Mini SHI - Platform Library
# ==========================================

CC      = gcc
AR      = ar

CFLAGS  = -Wall -Wextra -std=c11
INCLUDES = -Iinclude

SRC_DIR   = src
TEST_DIR  = tests
BUILD_DIR = build

LIB_NAME = libplatform.a
LIB      = $(BUILD_DIR)/$(LIB_NAME)

TEST_EXEC = $(BUILD_DIR)/test_engine.exe

# Source and object files
SOURCES = $(SRC_DIR)/Engine.c
OBJECTS = $(BUILD_DIR)/Engine.o

TEST_SOURCE = $(TEST_DIR)/test_engine.c

.PHONY: all build test clean help

all: build

# Build static library
build: $(LIB)

$(LIB): $(OBJECTS)
	$(AR) rcs $@ $^

# Compile source into object file
$(BUILD_DIR)/Engine.o: $(SRC_DIR)/Engine.c include/Engine.h
	mkdir -p $(BUILD_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

# Build and execute unit test
test: $(TEST_EXEC)
	./$(TEST_EXEC)

$(TEST_EXEC): $(SOURCES) $(TEST_SOURCE) include/Engine.h
	mkdir -p $(BUILD_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) $(SOURCES) $(TEST_SOURCE) -o $@

# Remove generated files
clean:
	rm -rf $(BUILD_DIR)

help:
	@echo "Available targets:"
	@echo "  make build - Build static library"
	@echo "  make test  - Build and run unit tests"
	@echo "  make clean - Remove build directory"
	@echo "  make help  - Show help"
