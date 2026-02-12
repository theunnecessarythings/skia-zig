CC ?= cc
CXX ?= c++
AR ?= ar
CFLAGS ?= -std=c11 -O2 -Wall -Wextra -Wpedantic
CXXFLAGS ?= -std=c++17 -O2 -Wall -Wextra -Wpedantic
SKIA_CFLAGS ?= -I$(ROOT)
SKIA_LIBS ?=
SDL2_CFLAGS ?= $(shell pkg-config --cflags sdl2 2>/dev/null)
SDL2_LIBS ?= $(shell pkg-config --libs sdl2 2>/dev/null)
GL_LIBS ?= -lGL
SKC_FEATURE_CXXFLAGS ?= -ffunction-sections -fdata-sections -fno-rtti
SKC_FEATURE_LDFLAGS ?= -Wl,--gc-sections

ROOT := $(abspath ..)
CAPI_DIR := $(abspath .)
INCLUDE_DIR := $(CAPI_DIR)/include
SRC_DIR := $(CAPI_DIR)/src
BUILD_DIR := $(CAPI_DIR)/build

LIB := $(BUILD_DIR)/libskiac.a
OBJS := $(BUILD_DIR)/common.o $(BUILD_DIR)/core.o
SDL_GL_EXAMPLE_OBJ := $(BUILD_DIR)/sdl_ganesh_gl.o
SDL_GL_EXAMPLE_BIN := $(BUILD_DIR)/sdl_ganesh_gl

.PHONY: all build clean smoke-examples example-sdl-gl run-example-sdl-gl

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
	$(CXX) $(CXXFLAGS) $(SKC_FEATURE_CXXFLAGS) $(SKIA_CFLAGS) -I$(INCLUDE_DIR) -c $< -o $@

smoke-examples:
	$(CC) $(CFLAGS) $(SKIA_CFLAGS) -I$(INCLUDE_DIR) -fsyntax-only $(CAPI_DIR)/examples/smoke_core.c
	$(CC) $(CFLAGS) $(SKIA_CFLAGS) -I$(INCLUDE_DIR) -fsyntax-only $(CAPI_DIR)/examples/smoke_gpu.c
	$(CC) $(CFLAGS) $(SKIA_CFLAGS) -I$(INCLUDE_DIR) -fsyntax-only $(CAPI_DIR)/examples/smoke_precompile.c
	$(CC) $(CFLAGS) $(SKIA_CFLAGS) -I$(INCLUDE_DIR) -fsyntax-only $(CAPI_DIR)/examples/smoke_mesh.c

$(SDL_GL_EXAMPLE_OBJ): $(CAPI_DIR)/examples/sdl_ganesh_gl.c $(LIB)
	@mkdir -p $(BUILD_DIR)
	$(CC) $(CFLAGS) $(SKIA_CFLAGS) $(SDL2_CFLAGS) -I$(INCLUDE_DIR) -c $< -o $@

$(SDL_GL_EXAMPLE_BIN): $(SDL_GL_EXAMPLE_OBJ) $(LIB)
	$(CXX) $(CXXFLAGS) $(SKC_FEATURE_CXXFLAGS) -o $@ $^ $(SDL2_LIBS) $(GL_LIBS) $(SKC_FEATURE_LDFLAGS) $(SKIA_LIBS)

example-sdl-gl: $(SDL_GL_EXAMPLE_BIN)

run-example-sdl-gl: $(SDL_GL_EXAMPLE_BIN)
	$(SDL_GL_EXAMPLE_BIN)

clean:
	rm -rf $(BUILD_DIR)
