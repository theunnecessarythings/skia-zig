#include "skia/c/skia.h"

#include <SDL2/SDL.h>
#include <SDL2/SDL_opengl.h>

#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

enum {
    SKC_COLOR_TYPE_RGBA_8888 = 4,
    SKC_SURFACE_ORIGIN_BOTTOM_LEFT = 1,
    SKC_PAINT_STYLE_STROKE = 1,
    SKC_CLIP_OP_INTERSECT = 1,
    SKC_TEXT_ENCODING_UTF8 = 0,
    SKC_TEXT_ALIGN_LEFT = 0
};

typedef struct demo_state_t {
    SDL_Window* window;
    SDL_GLContext gl_context;
    skc_gr_direct_context_t* direct_context;
    skc_gr_recording_context_t* recording_context;
    skc_paint_t* paint;
    skc_font_t* font;
    skc_image_t* checker;
    int width;
    int height;
} demo_state_t;

static void* sdl_gl_get_proc(void* user_context, const char* name) {
    (void)user_context;
    return (void*)SDL_GL_GetProcAddress(name);
}

static skc_image_t* make_checker_image(void) {
    enum { W = 64, H = 64 };
    uint32_t pixels[W * H];
    for (int y = 0; y < H; ++y) {
        for (int x = 0; x < W; ++x) {
            const int even = ((x / 8) + (y / 8)) & 1;
            pixels[y * W + x] = even ? 0xFF4FA4FFu : 0xFF102030u;
        }
    }
    skc_image_info_t info = skc_image_info_make_n32_premul(W, H);
    return skc_image_make_raster_from_pixmap_copy(&info, pixels, (size_t)(W * 4));
}

static void draw_feature_scene(demo_state_t* s, skc_canvas_t* canvas, float t_seconds) {
    skc_canvas_clear(canvas, 0xFF0E141B);

    skc_paint_set_anti_alias(s->paint, true);
    skc_paint_set_style(s->paint, 0);
    skc_paint_set_color(s->paint, 0xFF182635);
    skc_rect_t panel = skc_rect_make_xywh(24.0f, 24.0f, (float)s->width - 48.0f, (float)s->height - 48.0f);
    skc_canvas_draw_rect(canvas, &panel, s->paint);

    skc_rect_t clip = skc_rect_make_xywh(40.0f, 40.0f, (float)s->width - 80.0f, (float)s->height - 80.0f);
    skc_canvas_clip_rect(canvas, &clip, SKC_CLIP_OP_INTERSECT, true);

    skc_path_builder_t* builder = skc_path_builder_create();
    if (builder) {
        const float cx = (float)s->width * 0.5f;
        const float cy = (float)s->height * 0.5f;
        const float radius = (float)(90.0 + 30.0 * SDL_sinf(t_seconds * 1.2f));
        skc_path_builder_move_to(builder, cx, cy - radius);
        for (int i = 1; i < 6; ++i) {
            const float a = (float)i * 4.1887903f;
            const float x = cx + radius * SDL_sinf(a);
            const float y = cy - radius * SDL_cosf(a);
            skc_path_builder_line_to(builder, x, y);
        }
        skc_path_builder_close(builder);

        skc_path_t* star = skc_path_builder_detach(builder);
        skc_path_builder_destroy(builder);

        if (star) {
            skc_paint_set_color(s->paint, 0xFF31D27C);
            skc_paint_set_style(s->paint, 0);
            skc_canvas_draw_path(canvas, star, s->paint);

            skc_paint_set_style(s->paint, SKC_PAINT_STYLE_STROKE);
            skc_paint_set_stroke_width(s->paint, 3.0f);
            skc_paint_set_color(s->paint, 0xFFE6FF78);
            skc_canvas_draw_path(canvas, star, s->paint);
            skc_path_destroy(star);
        }
    }

    if (s->checker) {
        skc_rect_t src = skc_rect_make_xywh(0.0f, 0.0f, 64.0f, 64.0f);
        skc_rect_t dst = skc_rect_make_xywh(56.0f, (float)s->height - 184.0f, 128.0f, 128.0f);
        skc_paint_set_style(s->paint, 0);
        skc_canvas_draw_image_rect(canvas, s->checker, &src, &dst, s->paint);
    }

    skc_picture_recorder_t* recorder = skc_picture_recorder_create();
    if (recorder) {
        skc_rect_t cull = skc_rect_make_xywh(0.0f, 0.0f, 240.0f, 120.0f);
        skc_canvas_t* rc = skc_picture_recorder_begin(recorder, &cull);
        if (rc) {
            skc_paint_set_style(s->paint, 0);
            skc_paint_set_color(s->paint, 0xFF2A5FFF);
            skc_rect_t rr = skc_rect_make_xywh(0.0f, 0.0f, 220.0f, 80.0f);
            skc_canvas_draw_rect(rc, &rr, s->paint);
            skc_canvas_destroy(rc);
        }
        skc_picture_t* pic = skc_picture_recorder_finish_picture(recorder);
        if (pic) {
            skc_canvas_save(canvas);
            skc_canvas_translate(canvas, (float)s->width - 280.0f, 56.0f);
            skc_canvas_rotate(canvas, 6.0f * SDL_sinf(t_seconds));
            skc_picture_playback(pic, canvas);
            skc_canvas_restore(canvas);
            skc_picture_unref(pic);
        }
        skc_picture_recorder_destroy(recorder);
    }

    if (s->font) {
        skc_paint_set_style(s->paint, 0);
        skc_paint_set_color(s->paint, 0xFFFFFFFFu);
        skc_text_utils_draw_string(canvas,
                                   "Skia C API + SDL2 + OpenGL",
                                   56.0f,
                                   78.0f,
                                   s->font,
                                   s->paint,
                                   SKC_TEXT_ALIGN_LEFT);
        skc_paint_set_color(s->paint, 0xFF89A6C0u);
        skc_text_utils_draw(canvas,
                            "rect/path/image/text/picture/matrix/clip",
                            40,
                            SKC_TEXT_ENCODING_UTF8,
                            56.0f,
                            106.0f,
                            s->font,
                            s->paint,
                            SKC_TEXT_ALIGN_LEFT);
    }
}

static bool init_demo(demo_state_t* s) {
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
    SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);
    SDL_GL_SetAttribute(SDL_GL_STENCIL_SIZE, 8);

    s->window = SDL_CreateWindow("skia-zig SDL OpenGL Demo",
                                 SDL_WINDOWPOS_CENTERED,
                                 SDL_WINDOWPOS_CENTERED,
                                 1280,
                                 720,
                                 SDL_WINDOW_OPENGL | SDL_WINDOW_RESIZABLE | SDL_WINDOW_ALLOW_HIGHDPI);
    if (!s->window) {
        fprintf(stderr, "SDL_CreateWindow failed: %s\n", SDL_GetError());
        return false;
    }

    s->gl_context = SDL_GL_CreateContext(s->window);
    if (!s->gl_context) {
        fprintf(stderr, "SDL_GL_CreateContext failed: %s\n", SDL_GetError());
        return false;
    }

    SDL_GL_MakeCurrent(s->window, s->gl_context);
    SDL_GL_SetSwapInterval(1);

    skc_gr_gl_interface_t* gl_iface = skc_gr_gl_make_assembled_interface(NULL, sdl_gl_get_proc);
    if (gl_iface && skc_gr_gl_interface_validate(gl_iface)) {
        s->direct_context = skc_gr_direct_context_make_gl_with_interface(gl_iface);
    }
    if (gl_iface) {
        skc_gr_gl_interface_unref(gl_iface);
    }
    if (!s->direct_context) {
        s->direct_context = skc_gr_direct_context_make_gl();
    }
    if (!s->direct_context) {
        fprintf(stderr, "skc_gr_direct_context_make_gl failed.\n");
        return false;
    }
    s->recording_context = skc_gr_recording_context_from_direct_context(s->direct_context);
    if (!s->recording_context) {
        fprintf(stderr, "skc_gr_recording_context_from_direct_context failed.\n");
        return false;
    }

    s->paint = skc_paint_create();
    s->font = skc_font_create();
    s->checker = make_checker_image();
    if (!s->paint || !s->font || !s->checker) {
        fprintf(stderr, "Failed to create paint/font/image resources.\n");
        return false;
    }
    skc_font_set_size(s->font, 22.0f);
    return true;
}

static void cleanup_demo(demo_state_t* s) {
    if (s->checker) {
        skc_image_unref(s->checker);
    }
    if (s->font) {
        skc_font_destroy(s->font);
    }
    if (s->paint) {
        skc_paint_destroy(s->paint);
    }
    if (s->recording_context) {
        skc_gr_recording_context_destroy(s->recording_context);
    }
    if (s->direct_context) {
        skc_gr_direct_context_destroy(s->direct_context);
    }
    if (s->gl_context) {
        SDL_GL_DeleteContext(s->gl_context);
    }
    if (s->window) {
        SDL_DestroyWindow(s->window);
    }
}

int main(void) {
    printf("skia-zig version: %s (%d.%d.%d)\n",
           skc_version_string(),
           skc_version_major(),
           skc_version_minor(),
           skc_version_patch());

    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_TIMER) != 0) {
        fprintf(stderr, "SDL_Init failed: %s\n", SDL_GetError());
        return 1;
    }

    demo_state_t s = {0};
    if (!init_demo(&s)) {
        cleanup_demo(&s);
        SDL_Quit();
        return 2;
    }

    uint64_t t0 = SDL_GetPerformanceCounter();
    bool running = true;
    while (running) {
        SDL_Event e;
        while (SDL_PollEvent(&e)) {
            if (e.type == SDL_QUIT) {
                running = false;
            }
            if (e.type == SDL_KEYDOWN && e.key.keysym.sym == SDLK_ESCAPE) {
                running = false;
            }
        }

        SDL_GL_GetDrawableSize(s.window, &s.width, &s.height);
        if (s.width <= 0 || s.height <= 0) {
            SDL_Delay(16);
            continue;
        }

        glViewport(0, 0, s.width, s.height);

        GLint stencil_bits = 8;
        glGetIntegerv(GL_STENCIL_BITS, &stencil_bits);
        skc_gr_gl_framebuffer_info_t fb_info = {
                .fbo_id = 0u,
                .format = (uint32_t)GL_RGBA8,
                .is_protected = false,
        };
        skc_gr_backend_render_target_t* rt = skc_gr_backend_render_target_create();
        if (!rt) {
            fprintf(stderr, "skc_gr_backend_render_target_create failed.\n");
            break;
        }
        skc_gr_backend_render_target_make_gl(rt, s.width, s.height, 0, (int32_t)stencil_bits, &fb_info);

        skc_surface_t* surface = skc_surface_ganesh_wrap_backend_render_target(s.recording_context,
                                                                                rt,
                                                                                SKC_SURFACE_ORIGIN_BOTTOM_LEFT,
                                                                                SKC_COLOR_TYPE_RGBA_8888,
                                                                                NULL,
                                                                                NULL,
                                                                                NULL,
                                                                                NULL);
        skc_gr_backend_render_target_destroy(rt);
        if (!surface) {
            fprintf(stderr, "skc_surface_ganesh_wrap_backend_render_target failed.\n");
            break;
        }

        skc_canvas_t* canvas = skc_surface_get_canvas(surface);
        if (!canvas) {
            fprintf(stderr, "skc_surface_get_canvas failed.\n");
            skc_surface_unref(surface);
            break;
        }

        const uint64_t now = SDL_GetPerformanceCounter();
        const double dt = (double)(now - t0) / (double)SDL_GetPerformanceFrequency();
        draw_feature_scene(&s, canvas, (float)dt);

        skc_canvas_destroy(canvas);
        skc_surface_ganesh_flush_and_submit(surface);
        skc_surface_unref(surface);

        SDL_GL_SwapWindow(s.window);
    }

    cleanup_demo(&s);
    SDL_Quit();
    return 0;
}
