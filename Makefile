CC ?= cc
CXX ?= c++
AR ?= ar
CFLAGS ?= -std=c11 -O2 -Wall -Wextra -Wpedantic
CXXFLAGS ?= -std=c++17 -O2 -Wall -Wextra -Wpedantic
SKIA_CFLAGS ?= -I$(ROOT)

ROOT := $(abspath ..)
CAPI_DIR := $(abspath .)
INCLUDE_DIR := $(CAPI_DIR)/include
SRC_DIR := $(CAPI_DIR)/src
BUILD_DIR := $(CAPI_DIR)/build

LIB := $(BUILD_DIR)/libskiac.a
OBJS := $(BUILD_DIR)/common.o $(BUILD_DIR)/core.o

.PHONY: all build clean smoke-examples

all: build

build: $(LIB)

$(LIB): $(OBJS)
	@mkdir -p $(BUILD_DIR)
	$(AR) rcs $@ $^

$(BUILD_DIR)/common.o: $(SRC_DIR)/common.c
	@mkdir -p $(BUILD_DIR)
	$(CC) $(CFLAGS) -I$(INCLUDE_DIR) -c $< -o $@

$(BUILD_DIR)/core.o: $(SRC_DIR)/core.cpp
	@mkdir -p $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) $(SKIA_CFLAGS) -I$(INCLUDE_DIR) -c $< -o $@

smoke-examples:
	$(CC) $(CFLAGS) $(SKIA_CFLAGS) -I$(INCLUDE_DIR) -fsyntax-only $(CAPI_DIR)/examples/smoke_core.c
	$(CC) $(CFLAGS) $(SKIA_CFLAGS) -I$(INCLUDE_DIR) -fsyntax-only $(CAPI_DIR)/examples/smoke_gpu.c
	$(CC) $(CFLAGS) $(SKIA_CFLAGS) -I$(INCLUDE_DIR) -fsyntax-only $(CAPI_DIR)/examples/smoke_precompile.c
	$(CC) $(CFLAGS) $(SKIA_CFLAGS) -I$(INCLUDE_DIR) -fsyntax-only $(CAPI_DIR)/examples/smoke_mesh.c

clean:
	rm -rf $(BUILD_DIR)
