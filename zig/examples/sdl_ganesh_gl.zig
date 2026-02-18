const std = @import("std");
const skia = @import("skia");
const scene = @import("demo_scene.zig");

const c = @cImport({
    @cInclude("SDL2/SDL.h");
    @cInclude("SDL2/SDL_opengl.h");
});

const SKC_COLOR_TYPE_RGBA_8888: i32 = @intCast(skia.c_api.SKC_COLOR_TYPE_RGBA_8888);
const SKC_SURFACE_ORIGIN_BOTTOM_LEFT: i32 = 1;

fn sdlGlGetProc(_: ?*anyopaque, name: [*c]const u8) callconv(.c) ?*anyopaque {
    return @ptrCast(c.SDL_GL_GetProcAddress(name));
}

pub fn main() !void {
    const ver = skia.version();
    std.debug.print(
        "skia-zig version: {s} ({}.{}.{})\n",
        .{ std.mem.span(skia.versionStringZ()), ver.major, ver.minor, ver.patch },
    );

    if (c.SDL_Init(c.SDL_INIT_VIDEO | c.SDL_INIT_TIMER) != 0) {
        std.debug.print("SDL_Init failed: {s}\n", .{c.SDL_GetError()});
        return error.SdlInitFailed;
    }
    defer c.SDL_Quit();

    _ = c.SDL_GL_SetAttribute(c.SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    _ = c.SDL_GL_SetAttribute(c.SDL_GL_CONTEXT_MINOR_VERSION, 3);
    _ = c.SDL_GL_SetAttribute(c.SDL_GL_CONTEXT_PROFILE_MASK, c.SDL_GL_CONTEXT_PROFILE_CORE);
    _ = c.SDL_GL_SetAttribute(c.SDL_GL_DOUBLEBUFFER, 1);
    _ = c.SDL_GL_SetAttribute(c.SDL_GL_STENCIL_SIZE, 8);

    const window = c.SDL_CreateWindow(
        "skia-zig SDL OpenGL Demo",
        c.SDL_WINDOWPOS_CENTERED,
        c.SDL_WINDOWPOS_CENTERED,
        1280,
        720,
        c.SDL_WINDOW_OPENGL | c.SDL_WINDOW_RESIZABLE | c.SDL_WINDOW_ALLOW_HIGHDPI,
    ) orelse {
        std.debug.print("SDL_CreateWindow failed: {s}\n", .{c.SDL_GetError()});
        return error.CreateWindowFailed;
    };
    defer c.SDL_DestroyWindow(window);

    const gl_ctx = c.SDL_GL_CreateContext(window) orelse {
        std.debug.print("SDL_GL_CreateContext failed: {s}\n", .{c.SDL_GetError()});
        return error.CreateGlContextFailed;
    };
    defer c.SDL_GL_DeleteContext(gl_ctx);

    _ = c.SDL_GL_MakeCurrent(window, gl_ctx);
    _ = c.SDL_GL_SetSwapInterval(1);

    var direct_ctx: ?skia.GrDirectContext = null;
    if (skia.GrGlInterface.makeAssembledInterface(null, sdlGlGetProc)) |gl_iface_val| {
        var gl_iface = gl_iface_val;
        defer gl_iface.deinit();
        if (gl_iface.validate()) {
            direct_ctx = skia.GrDirectContext.makeGlWithInterface(&gl_iface);
        }
    }
    if (direct_ctx == null) {
        direct_ctx = skia.GrDirectContext.makeGl();
    }
    if (direct_ctx == null) {
        std.debug.print("GrDirectContext.makeGl failed\n", .{});
        return error.MakeDirectContextFailed;
    }
    var gr_ctx = direct_ctx.?;
    defer gr_ctx.deinit();

    const rec_ctx_opt = skia.GrRecordingContext.fromDirectContext(&gr_ctx);
    if (rec_ctx_opt == null) {
        std.debug.print("GrRecordingContext.fromDirectContext failed\n", .{});
        return error.MakeRecordingContextFailed;
    }
    var rec_ctx = rec_ctx_opt.?;
    defer rec_ctx.deinit();

    var paint = (skia.Paint.init() orelse return error.CreatePaintFailed);
    defer paint.deinit();

    var checker = scene.makeCheckerImage();
    defer {
        if (checker) |*img| img.deinit();
    }

    const t0 = c.SDL_GetPerformanceCounter();
    var running = true;
    while (running) {
        var e: c.SDL_Event = undefined;
        while (c.SDL_PollEvent(&e) != 0) {
            if (e.type == c.SDL_QUIT) running = false;
            if (e.type == c.SDL_KEYDOWN and e.key.keysym.sym == c.SDLK_ESCAPE) running = false;
        }

        var width: c_int = 0;
        var height: c_int = 0;
        c.SDL_GL_GetDrawableSize(window, &width, &height);
        if (width <= 0 or height <= 0) {
            c.SDL_Delay(16);
            continue;
        }

        c.glViewport(0, 0, width, height);

        var stencil_bits: c_int = 8;
        c.glGetIntegerv(c.GL_STENCIL_BITS, &stencil_bits);
        const fb_info = skia.GrGlFramebufferInfo{
            .fbo_id = 0,
            .format = c.GL_RGBA8,
            .is_protected = false,
        };

        var rt = skia.GrBackendRenderTarget.init() orelse return error.CreateRenderTargetFailed;
        defer rt.deinit();
        rt.makeGl(width, height, 0, stencil_bits, &fb_info);

        var surface = skia.Surface.ganeshWrapBackendRenderTarget(
            &rec_ctx,
            &rt,
            SKC_SURFACE_ORIGIN_BOTTOM_LEFT,
            SKC_COLOR_TYPE_RGBA_8888,
            null,
            null,
            null,
            null,
        ) orelse return error.WrapRenderTargetFailed;
        defer surface.deinit();

        var canvas = surface.canvas() orelse return error.GetCanvasFailed;
        defer canvas.deinit();

        const now = c.SDL_GetPerformanceCounter();
        const dt = @as(f32, @floatCast(@as(f64, @floatFromInt(now - t0)) / @as(f64, @floatFromInt(c.SDL_GetPerformanceFrequency()))));
        scene.draw(&canvas, &paint, if (checker) |*img| img else null, width, height, dt);

        surface.ganeshFlushAndSubmit();
        c.SDL_GL_SwapWindow(window);
    }
}
