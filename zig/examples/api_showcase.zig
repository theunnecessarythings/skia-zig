const std = @import("std");
const skia = @import("skia");

pub fn main() !void {
    skia.graphicsInit();

    var surface = skia.Surface.makeRasterN32Premul(320, 240) orelse return error.MakeSurfaceFailed;
    defer surface.deinit();

    var canvas = surface.canvas() orelse return error.GetCanvasFailed;
    defer canvas.deinit();

    var paint = skia.Paint.init() orelse return error.MakePaintFailed;
    defer paint.deinit();

    paint.setAntiAlias(true);
    paint.setColor(0xFF1E2A36);
    paint.setDither(true);
    paint.setAlphaF(0.95);
    paint.setStyle(.fill);

    canvas.clear(0xFF0E141B);
    var panel = skia.Rect.xywh(20, 20, 280, 200);
    canvas.drawRect(&panel, &paint);

    var rec = skia.SaveLayerRec.init(&panel, &paint, null, null, 0);
    _ = canvas.saveLayer(&rec);
    defer canvas.restore();

    var pb = skia.PathBuilder.init() orelse return error.MakePathBuilderFailed;
    defer pb.deinit();
    pb.moveTo(64, 60);
    pb.conicTo(120, 22, 170, 60, 0.6);
    pb.cubicTo(220, 98, 206, 170, 140, 170);
    pb.lineTo(78, 170);
    pb.close();
    var path = pb.detach() orelse return error.MakePathFailed;
    defer path.deinit();

    paint.setColor(0xFF4CC2FF);
    canvas.drawPath(&path, &paint);

    paint.setStyle(.stroke);
    paint.setStrokeWidth(2.0);
    paint.setColor(0xFFE6FF78);
    canvas.drawPath(&path, &paint);

    if (skia.Shader.makeColor(0xFF31D27C)) |shader_val| {
        var shader = shader_val;
        defer shader.deinit();
        paint.setShader(&shader);
        if (skia.Flattenable.fromShader(&shader)) |flat_val| {
            var flat = flat_val;
            defer flat.deinit();
            const ty = flat.flattenableType();
            if (flat.serialize()) |data_val| {
                var data = data_val;
                defer data.deinit();
                if (skia.Flattenable.deserialize(ty, data.bytes())) |flat2_val| {
                    var flat2 = flat2_val;
                    defer flat2.deinit();
                    _ = flat2.flattenableType();
                }
            }
        }
        paint.setShader(null);
    }

    var m = skia.Matrix.rotate(18);
    _ = m.mapRectToQuad(&panel);
    _ = m.preservesRightAngles();

    var small_info = skia.ImageInfo.n32Premul(8, 8);
    var small_pixels: [8 * 8 * 4]u8 = [_]u8{0x90} ** (8 * 8 * 4);
    _ = surface.writePixels(&small_info, small_pixels[0..], 8 * 4, 12, 12);
    _ = surface.peekPixels();
    _ = surface.imageInfo();
    _ = surface.props();

    var f = skia.Font.init() orelse return error.MakeFontFailed;
    defer f.deinit();
    f.setSize(20);
    _ = f.countText("Skia Zig", .SKC_TEXT_ENCODING_UTF8);
    const unicodes = [_]i32{ 'S', 'k', 'i', 'a' };
    var glyphs: [unicodes.len]u16 = undefined;
    f.unicharsToGlyphs(unicodes[0..], glyphs[0..]);

    var plane_flags = [4]u32{ 1, 2, 4, 8 };
    var plane_idx: [4]i32 = undefined;
    var chan_idx: [4]i32 = undefined;
    skia.yuvaInfoGetYuvaLocations(
        0,
        &plane_flags,
        &plane_idx,
        &chan_idx,
    );
}
