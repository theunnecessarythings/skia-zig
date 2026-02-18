const std = @import("std");

pub fn build(b: *std.Build) void {
    const target = b.standardTargetOptions(.{});
    const optimize = b.standardOptimizeOption(.{});

    const capi_build = b.addSystemCommand(&.{ "make", "build" });
    capi_build.setCwd(b.path("."));

    const skia_mod = b.addModule("skia", .{
        .root_source_file = b.path("zig/src/skia.zig"),
        .target = target,
        .optimize = optimize,
    });
    skia_mod.addIncludePath(b.path("include"));

    const check_tests = b.addTest(.{
        .root_module = b.createModule(.{
            .root_source_file = b.path("zig/src/skia.zig"),
            .target = target,
            .optimize = optimize,
        }),
    });
    check_tests.root_module.addIncludePath(b.path("include"));
    check_tests.linkLibC();
    check_tests.linkLibCpp();
    check_tests.root_module.linkSystemLibrary("skia", .{});
    check_tests.link_gc_sections = true;
    check_tests.addObjectFile(b.path("build/libskiac.a"));
    check_tests.step.dependOn(&capi_build.step);

    const semantic_smoke = b.addExecutable(.{
        .name = "skia_semantic_smoke",
        .root_module = b.createModule(.{
            .root_source_file = b.path("zig/src/semantic_smoke.zig"),
            .target = target,
            .optimize = optimize,
        }),
    });
    semantic_smoke.root_module.addIncludePath(b.path("include"));
    semantic_smoke.linkLibC();
    semantic_smoke.linkLibCpp();
    semantic_smoke.root_module.linkSystemLibrary("skia", .{});
    semantic_smoke.link_gc_sections = true;
    semantic_smoke.addObjectFile(b.path("build/libskiac.a"));
    semantic_smoke.step.dependOn(&capi_build.step);

    const check = b.step("check", "Type-check Zig module");
    check.dependOn(&check_tests.step);
    check.dependOn(&semantic_smoke.step);

    const sdl_demo = b.addExecutable(.{
        .name = "zig_sdl_ganesh_gl",
        .root_module = b.createModule(.{
            .root_source_file = b.path("zig/examples/sdl_ganesh_gl.zig"),
            .target = target,
            .optimize = optimize,
        }),
    });
    sdl_demo.root_module.addImport("skia", skia_mod);
    sdl_demo.linkLibC();
    sdl_demo.linkLibCpp();
    sdl_demo.root_module.linkSystemLibrary("skia", .{});
    sdl_demo.root_module.linkSystemLibrary("SDL2", .{});
    sdl_demo.root_module.linkSystemLibrary("GL", .{});
    sdl_demo.link_gc_sections = true;
    sdl_demo.addObjectFile(b.path("build/libskiac.a"));
    sdl_demo.step.dependOn(&capi_build.step);

    const build_sdl_demo = b.step("example-sdl-gl", "Build Zig SDL2 + Ganesh OpenGL example");
    build_sdl_demo.dependOn(&sdl_demo.step);

    const run_sdl_demo = b.addRunArtifact(sdl_demo);
    run_sdl_demo.step.dependOn(&capi_build.step);
    const run_sdl_demo_step = b.step("run-sdl-gl", "Run Zig SDL2 + Ganesh OpenGL example");
    run_sdl_demo_step.dependOn(&run_sdl_demo.step);

    const sdl_vk_demo = b.addExecutable(.{
        .name = "zig_sdl_ganesh_vk",
        .root_module = b.createModule(.{
            .root_source_file = b.path("zig/examples/sdl_ganesh_vk.zig"),
            .target = target,
            .optimize = optimize,
        }),
    });
    sdl_vk_demo.root_module.addImport("skia", skia_mod);
    sdl_vk_demo.linkLibC();
    sdl_vk_demo.linkLibCpp();
    sdl_vk_demo.root_module.linkSystemLibrary("skia", .{});
    sdl_vk_demo.root_module.linkSystemLibrary("SDL2", .{});
    sdl_vk_demo.root_module.linkSystemLibrary("vulkan", .{});
    sdl_vk_demo.link_gc_sections = true;
    sdl_vk_demo.addObjectFile(b.path("build/libskiac.a"));
    sdl_vk_demo.step.dependOn(&capi_build.step);

    const build_sdl_vk_demo = b.step("example-sdl-vk", "Build Zig SDL2 + Vulkan example scaffold");
    build_sdl_vk_demo.dependOn(&sdl_vk_demo.step);

    const run_sdl_vk_demo = b.addRunArtifact(sdl_vk_demo);
    run_sdl_vk_demo.step.dependOn(&capi_build.step);
    const run_sdl_vk_demo_step = b.step("run-sdl-vk", "Run Zig SDL2 + Vulkan example scaffold");
    run_sdl_vk_demo_step.dependOn(&run_sdl_vk_demo.step);

    const api_showcase = b.addExecutable(.{
        .name = "zig_api_showcase",
        .root_module = b.createModule(.{
            .root_source_file = b.path("zig/examples/api_showcase.zig"),
            .target = target,
            .optimize = optimize,
        }),
    });
    api_showcase.root_module.addImport("skia", skia_mod);
    api_showcase.linkLibC();
    api_showcase.linkLibCpp();
    api_showcase.root_module.linkSystemLibrary("skia", .{});
    api_showcase.link_gc_sections = true;
    api_showcase.addObjectFile(b.path("build/libskiac.a"));
    api_showcase.step.dependOn(&capi_build.step);

    const build_api_showcase = b.step("example-api-showcase", "Build Zig API showcase example");
    build_api_showcase.dependOn(&api_showcase.step);

    const run_api_showcase = b.addRunArtifact(api_showcase);
    run_api_showcase.step.dependOn(&capi_build.step);
    const run_api_showcase_step = b.step("run-api-showcase", "Run Zig API showcase example");
    run_api_showcase_step.dependOn(&run_api_showcase.step);
}
