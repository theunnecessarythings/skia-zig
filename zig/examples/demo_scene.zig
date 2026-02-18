const std = @import("std");
const skia = @import("skia");

pub fn makeCheckerImage() ?skia.Image {
    const w = 64;
    const h = 64;
    var pixels: [w * h]u32 = undefined;
    var y: usize = 0;
    while (y < h) : (y += 1) {
        var x: usize = 0;
        while (x < w) : (x += 1) {
            const even = (((x / 8) + (y / 8)) & 1) == 1;
            pixels[y * w + x] = if (even) 0xFF4FA4FF else 0xFF102030;
        }
    }
    const info = skia.ImageInfo.n32Premul(w, h);
    const bytes = std.mem.sliceAsBytes(pixels[0..]);
    return skia.Image.makeRasterFromPixmapCopy(&info, bytes, w * 4);
}

pub fn draw(
    canvas: *skia.Canvas,
    paint: *skia.Paint,
    checker: ?*const skia.Image,
    width: i32,
    height: i32,
    t_seconds: f32,
) void {
    canvas.clear(0xFF0E141B);

    paint.setAntiAlias(true);
    paint.setStyle(0);
    paint.setColor(0xFF182635);
    var panel = skia.Rect.xywh(24.0, 24.0, @as(f32, @floatFromInt(width - 48)), @as(f32, @floatFromInt(height - 48)));
    canvas.drawRect(&panel, paint);

    var clip = skia.Rect.xywh(40.0, 40.0, @as(f32, @floatFromInt(width - 80)), @as(f32, @floatFromInt(height - 80)));
    canvas.clipRect(&clip, 1, true);

    if (skia.PathBuilder.init()) |pb_val| {
        var pb = pb_val;
        defer pb.deinit();

        const cx = @as(f32, @floatFromInt(width)) * 0.5;
        const cy = @as(f32, @floatFromInt(height)) * 0.5;
        const radius = @as(f32, 90.0) + @as(f32, 30.0) * @sin(t_seconds * 1.2);

        pb.moveTo(cx, cy - radius);
        var i: i32 = 1;
        while (i < 6) : (i += 1) {
            const a = @as(f32, @floatFromInt(i)) * 4.1887903;
            const x = cx + radius * @sin(a);
            const y = cy - radius * @cos(a);
            pb.lineTo(x, y);
        }
        pb.close();

        if (pb.detach()) |path_val| {
            var path = path_val;
            defer path.deinit();

            paint.setColor(0xFF31D27C);
            paint.setStyle(0);
            canvas.drawPath(&path, paint);

            paint.setStyle(1);
            paint.setStrokeWidth(3.0);
            paint.setColor(0xFFE6FF78);
            canvas.drawPath(&path, paint);
        }
    }

    if (checker) |img| {
        var src = skia.Rect.xywh(0.0, 0.0, 64.0, 64.0);
        var dst = skia.Rect.xywh(56.0, @as(f32, @floatFromInt(height)) - 184.0, 128.0, 128.0);
        paint.setStyle(0);
        canvas.drawImageRect(img, &src, &dst, paint);

        var nine_center = skia.IRect.xywh(16, 16, 32, 32);
        var nine_dst = skia.Rect.xywh(208.0, @as(f32, @floatFromInt(height)) - 184.0, 168.0, 128.0);
        canvas.drawImageNine(img, &nine_center, &nine_dst, @intCast(skia.c_api.SKC_FILTER_MODE_LINEAR), paint);

        var xforms = [_]skia.RSXform{
            skia.RSXform.fromRadians(1.0, t_seconds * 0.8, 470.0, @as(f32, @floatFromInt(height)) - 120.0, 32.0, 32.0),
            skia.RSXform.fromRadians(0.85, -t_seconds, 560.0, @as(f32, @floatFromInt(height)) - 122.0, 32.0, 32.0),
        };
        var tex = [_]skia.Rect{
            skia.Rect.xywh(0.0, 0.0, 64.0, 64.0),
            skia.Rect.xywh(0.0, 0.0, 64.0, 64.0),
        };
        var sampling = skia.SamplingOptions.init(
            @intCast(skia.c_api.SKC_FILTER_MODE_LINEAR),
            @intCast(skia.c_api.SKC_MIPMAP_MODE_NONE),
        );
        canvas.drawAtlas(
            img,
            xforms[0..],
            tex[0..],
            null,
            @intCast(skia.c_api.SKC_BLEND_MODE_SRC_OVER),
            &sampling,
            null,
            paint,
        );
    }
}
