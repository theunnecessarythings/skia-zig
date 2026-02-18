const std = @import("std");
const skia = @import("skia.zig");

fn runtimeGate() bool {
    return std.time.nanoTimestamp() == std.math.minInt(i128);
}

fn touchFn(comptime F: anytype) void {
    const fn_ty = @TypeOf(F);
    const fn_info = @typeInfo(fn_ty).@"fn";

    if (fn_info.is_generic or fn_info.is_var_args) return;
    inline for (fn_info.params) |p| {
        if (p.type == null) return;
    }

    var args: std.meta.ArgsTuple(fn_ty) = undefined;
    inline for (fn_info.params, 0..) |p, i| {
        args[i] = @as(p.type.?, undefined);
    }

    if (runtimeGate()) {
        const Ret = fn_info.return_type orelse void;
        if (Ret == void) {
            @call(.auto, F, args);
        } else if (@typeInfo(Ret) == .error_union) {
            _ = @call(.auto, F, args) catch {};
        } else {
            _ = @call(.auto, F, args);
        }
    }
}

fn touchType(comptime T: type, comptime depth: u8) void {
    if (depth == 0) return;

    switch (@typeInfo(T)) {
        .@"struct" => |s| {
            inline for (s.decls) |d| {
                const decl = @field(T, d.name);
                const decl_ty = @TypeOf(decl);
                switch (@typeInfo(decl_ty)) {
                    .@"fn" => touchFn(decl),
                    .type => {
                        const starts_upper = d.name.len != 0 and d.name[0] >= 'A' and d.name[0] <= 'Z';
                        if (!starts_upper) continue;
                        const child = decl;
                        switch (@typeInfo(child)) {
                            .@"struct", .@"union", .@"enum", .@"opaque" => touchType(child, depth - 1),
                            else => {},
                        }
                    },
                    else => {},
                }
            }
        },
        else => {},
    }
}

pub fn main() void {
    @setEvalBranchQuota(200_000);
    touchType(skia, 3);
}
