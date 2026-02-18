const std = @import("std");
const raw = @import("raw.zig").c;

pub const c_api = raw;
pub const Color = u32;
pub const PMColor = u32;
pub const AlphaType = enum(i32) {
    SKC_ALPHA_TYPE_UNKNOWN = raw.SKC_ALPHA_TYPE_UNKNOWN,
    SKC_ALPHA_TYPE_OPAQUE = raw.SKC_ALPHA_TYPE_OPAQUE,
    SKC_ALPHA_TYPE_PREMUL = raw.SKC_ALPHA_TYPE_PREMUL,
    SKC_ALPHA_TYPE_UNPREMUL = raw.SKC_ALPHA_TYPE_UNPREMUL,
};
pub const ColorType = enum(i32) {
    SKC_COLOR_TYPE_UNKNOWN = raw.SKC_COLOR_TYPE_UNKNOWN,
    SKC_COLOR_TYPE_ALPHA_8 = raw.SKC_COLOR_TYPE_ALPHA_8,
    SKC_COLOR_TYPE_RGB_565 = raw.SKC_COLOR_TYPE_RGB_565,
    SKC_COLOR_TYPE_ARGB_4444 = raw.SKC_COLOR_TYPE_ARGB_4444,
    SKC_COLOR_TYPE_RGBA_8888 = raw.SKC_COLOR_TYPE_RGBA_8888,
    SKC_COLOR_TYPE_RGB_888X = raw.SKC_COLOR_TYPE_RGB_888X,
    SKC_COLOR_TYPE_BGRA_8888 = raw.SKC_COLOR_TYPE_BGRA_8888,
    SKC_COLOR_TYPE_RGBA_1010102 = raw.SKC_COLOR_TYPE_RGBA_1010102,
    SKC_COLOR_TYPE_BGRA_1010102 = raw.SKC_COLOR_TYPE_BGRA_1010102,
    SKC_COLOR_TYPE_RGB_101010X = raw.SKC_COLOR_TYPE_RGB_101010X,
    SKC_COLOR_TYPE_BGR_101010X = raw.SKC_COLOR_TYPE_BGR_101010X,
    SKC_COLOR_TYPE_BGR_101010X_XR = raw.SKC_COLOR_TYPE_BGR_101010X_XR,
    SKC_COLOR_TYPE_BGRA_10101010_XR = raw.SKC_COLOR_TYPE_BGRA_10101010_XR,
    SKC_COLOR_TYPE_RGBA_10X6 = raw.SKC_COLOR_TYPE_RGBA_10X6,
    SKC_COLOR_TYPE_GRAY_8 = raw.SKC_COLOR_TYPE_GRAY_8,
    SKC_COLOR_TYPE_RGBA_F16NORM = raw.SKC_COLOR_TYPE_RGBA_F16NORM,
    SKC_COLOR_TYPE_RGBA_F16 = raw.SKC_COLOR_TYPE_RGBA_F16,
    SKC_COLOR_TYPE_RGB_F16F16F16X = raw.SKC_COLOR_TYPE_RGB_F16F16F16X,
    SKC_COLOR_TYPE_RGBA_F32 = raw.SKC_COLOR_TYPE_RGBA_F32,
    SKC_COLOR_TYPE_R8G8_UNORM = raw.SKC_COLOR_TYPE_R8G8_UNORM,
    SKC_COLOR_TYPE_A16_FLOAT = raw.SKC_COLOR_TYPE_A16_FLOAT,
    SKC_COLOR_TYPE_R16G16_FLOAT = raw.SKC_COLOR_TYPE_R16G16_FLOAT,
    SKC_COLOR_TYPE_A16_UNORM = raw.SKC_COLOR_TYPE_A16_UNORM,
    SKC_COLOR_TYPE_R16_UNORM = raw.SKC_COLOR_TYPE_R16_UNORM,
    SKC_COLOR_TYPE_R16G16_UNORM = raw.SKC_COLOR_TYPE_R16G16_UNORM,
    SKC_COLOR_TYPE_R16G16B16A16_UNORM = raw.SKC_COLOR_TYPE_R16G16B16A16_UNORM,
    SKC_COLOR_TYPE_SRGBA_8888 = raw.SKC_COLOR_TYPE_SRGBA_8888,
    SKC_COLOR_TYPE_R8_UNORM = raw.SKC_COLOR_TYPE_R8_UNORM,
};
pub const PixelGeometry = enum(i32) {
    SKC_PIXEL_GEOMETRY_UNKNOWN = raw.SKC_PIXEL_GEOMETRY_UNKNOWN,
    SKC_PIXEL_GEOMETRY_RGB_H = raw.SKC_PIXEL_GEOMETRY_RGB_H,
    SKC_PIXEL_GEOMETRY_BGR_H = raw.SKC_PIXEL_GEOMETRY_BGR_H,
    SKC_PIXEL_GEOMETRY_RGB_V = raw.SKC_PIXEL_GEOMETRY_RGB_V,
    SKC_PIXEL_GEOMETRY_BGR_V = raw.SKC_PIXEL_GEOMETRY_BGR_V,
};
pub const YuvColorSpace = enum(i32) {
    SKC_YUV_COLOR_SPACE_JPEG_FULL = raw.SKC_YUV_COLOR_SPACE_JPEG_FULL,
    SKC_YUV_COLOR_SPACE_REC601_LIMITED = raw.SKC_YUV_COLOR_SPACE_REC601_LIMITED,
    SKC_YUV_COLOR_SPACE_REC709_FULL = raw.SKC_YUV_COLOR_SPACE_REC709_FULL,
    SKC_YUV_COLOR_SPACE_REC709_LIMITED = raw.SKC_YUV_COLOR_SPACE_REC709_LIMITED,
    SKC_YUV_COLOR_SPACE_BT2020_8BIT_FULL = raw.SKC_YUV_COLOR_SPACE_BT2020_8BIT_FULL,
    SKC_YUV_COLOR_SPACE_BT2020_8BIT_LIMITED = raw.SKC_YUV_COLOR_SPACE_BT2020_8BIT_LIMITED,
    SKC_YUV_COLOR_SPACE_BT2020_10BIT_FULL = raw.SKC_YUV_COLOR_SPACE_BT2020_10BIT_FULL,
    SKC_YUV_COLOR_SPACE_BT2020_10BIT_LIMITED = raw.SKC_YUV_COLOR_SPACE_BT2020_10BIT_LIMITED,
    SKC_YUV_COLOR_SPACE_BT2020_12BIT_FULL = raw.SKC_YUV_COLOR_SPACE_BT2020_12BIT_FULL,
    SKC_YUV_COLOR_SPACE_BT2020_12BIT_LIMITED = raw.SKC_YUV_COLOR_SPACE_BT2020_12BIT_LIMITED,
    SKC_YUV_COLOR_SPACE_BT2020_16BIT_FULL = raw.SKC_YUV_COLOR_SPACE_BT2020_16BIT_FULL,
    SKC_YUV_COLOR_SPACE_BT2020_16BIT_LIMITED = raw.SKC_YUV_COLOR_SPACE_BT2020_16BIT_LIMITED,
    SKC_YUV_COLOR_SPACE_FCC_FULL = raw.SKC_YUV_COLOR_SPACE_FCC_FULL,
    SKC_YUV_COLOR_SPACE_FCC_LIMITED = raw.SKC_YUV_COLOR_SPACE_FCC_LIMITED,
    SKC_YUV_COLOR_SPACE_SMPTE240_FULL = raw.SKC_YUV_COLOR_SPACE_SMPTE240_FULL,
    SKC_YUV_COLOR_SPACE_SMPTE240_LIMITED = raw.SKC_YUV_COLOR_SPACE_SMPTE240_LIMITED,
    SKC_YUV_COLOR_SPACE_YDZDX_FULL = raw.SKC_YUV_COLOR_SPACE_YDZDX_FULL,
    SKC_YUV_COLOR_SPACE_YDZDX_LIMITED = raw.SKC_YUV_COLOR_SPACE_YDZDX_LIMITED,
    SKC_YUV_COLOR_SPACE_GBR_FULL = raw.SKC_YUV_COLOR_SPACE_GBR_FULL,
    SKC_YUV_COLOR_SPACE_GBR_LIMITED = raw.SKC_YUV_COLOR_SPACE_GBR_LIMITED,
    SKC_YUV_COLOR_SPACE_YCGCO_8BIT_FULL = raw.SKC_YUV_COLOR_SPACE_YCGCO_8BIT_FULL,
    SKC_YUV_COLOR_SPACE_YCGCO_8BIT_LIMITED = raw.SKC_YUV_COLOR_SPACE_YCGCO_8BIT_LIMITED,
    SKC_YUV_COLOR_SPACE_YCGCO_10BIT_FULL = raw.SKC_YUV_COLOR_SPACE_YCGCO_10BIT_FULL,
    SKC_YUV_COLOR_SPACE_YCGCO_10BIT_LIMITED = raw.SKC_YUV_COLOR_SPACE_YCGCO_10BIT_LIMITED,
    SKC_YUV_COLOR_SPACE_YCGCO_12BIT_FULL = raw.SKC_YUV_COLOR_SPACE_YCGCO_12BIT_FULL,
    SKC_YUV_COLOR_SPACE_YCGCO_12BIT_LIMITED = raw.SKC_YUV_COLOR_SPACE_YCGCO_12BIT_LIMITED,
    SKC_YUV_COLOR_SPACE_YCGCO_16BIT_FULL = raw.SKC_YUV_COLOR_SPACE_YCGCO_16BIT_FULL,
    SKC_YUV_COLOR_SPACE_YCGCO_16BIT_LIMITED = raw.SKC_YUV_COLOR_SPACE_YCGCO_16BIT_LIMITED,
    SKC_YUV_COLOR_SPACE_IDENTITY = raw.SKC_YUV_COLOR_SPACE_IDENTITY,
};
pub const BlendMode = enum(i32) {
    SKC_BLEND_MODE_CLEAR = raw.SKC_BLEND_MODE_CLEAR,
    SKC_BLEND_MODE_SRC = raw.SKC_BLEND_MODE_SRC,
    SKC_BLEND_MODE_DST = raw.SKC_BLEND_MODE_DST,
    SKC_BLEND_MODE_SRC_OVER = raw.SKC_BLEND_MODE_SRC_OVER,
    SKC_BLEND_MODE_DST_OVER = raw.SKC_BLEND_MODE_DST_OVER,
    SKC_BLEND_MODE_SRC_IN = raw.SKC_BLEND_MODE_SRC_IN,
    SKC_BLEND_MODE_DST_IN = raw.SKC_BLEND_MODE_DST_IN,
    SKC_BLEND_MODE_SRC_OUT = raw.SKC_BLEND_MODE_SRC_OUT,
    SKC_BLEND_MODE_DST_OUT = raw.SKC_BLEND_MODE_DST_OUT,
    SKC_BLEND_MODE_SRC_ATOP = raw.SKC_BLEND_MODE_SRC_ATOP,
    SKC_BLEND_MODE_DST_ATOP = raw.SKC_BLEND_MODE_DST_ATOP,
    SKC_BLEND_MODE_XOR = raw.SKC_BLEND_MODE_XOR,
    SKC_BLEND_MODE_PLUS = raw.SKC_BLEND_MODE_PLUS,
    SKC_BLEND_MODE_MODULATE = raw.SKC_BLEND_MODE_MODULATE,
    SKC_BLEND_MODE_SCREEN = raw.SKC_BLEND_MODE_SCREEN,
    SKC_BLEND_MODE_OVERLAY = raw.SKC_BLEND_MODE_OVERLAY,
    SKC_BLEND_MODE_DARKEN = raw.SKC_BLEND_MODE_DARKEN,
    SKC_BLEND_MODE_LIGHTEN = raw.SKC_BLEND_MODE_LIGHTEN,
    SKC_BLEND_MODE_COLOR_DODGE = raw.SKC_BLEND_MODE_COLOR_DODGE,
    SKC_BLEND_MODE_COLOR_BURN = raw.SKC_BLEND_MODE_COLOR_BURN,
    SKC_BLEND_MODE_HARD_LIGHT = raw.SKC_BLEND_MODE_HARD_LIGHT,
    SKC_BLEND_MODE_SOFT_LIGHT = raw.SKC_BLEND_MODE_SOFT_LIGHT,
    SKC_BLEND_MODE_DIFFERENCE = raw.SKC_BLEND_MODE_DIFFERENCE,
    SKC_BLEND_MODE_EXCLUSION = raw.SKC_BLEND_MODE_EXCLUSION,
    SKC_BLEND_MODE_MULTIPLY = raw.SKC_BLEND_MODE_MULTIPLY,
    SKC_BLEND_MODE_HUE = raw.SKC_BLEND_MODE_HUE,
    SKC_BLEND_MODE_SATURATION = raw.SKC_BLEND_MODE_SATURATION,
    SKC_BLEND_MODE_COLOR = raw.SKC_BLEND_MODE_COLOR,
    SKC_BLEND_MODE_LUMINOSITY = raw.SKC_BLEND_MODE_LUMINOSITY,
};
pub const ClipOp = enum(i32) {
    SKC_CLIP_OP_DIFFERENCE = raw.SKC_CLIP_OP_DIFFERENCE,
    SKC_CLIP_OP_INTERSECT = raw.SKC_CLIP_OP_INTERSECT,
};
pub const PathFillType = enum(i32) {
    SKC_PATH_FILL_TYPE_WINDING = raw.SKC_PATH_FILL_TYPE_WINDING,
    SKC_PATH_FILL_TYPE_EVEN_ODD = raw.SKC_PATH_FILL_TYPE_EVEN_ODD,
    SKC_PATH_FILL_TYPE_INVERSE_WINDING = raw.SKC_PATH_FILL_TYPE_INVERSE_WINDING,
    SKC_PATH_FILL_TYPE_INVERSE_EVEN_ODD = raw.SKC_PATH_FILL_TYPE_INVERSE_EVEN_ODD,
};
pub const PathDirection = enum(i32) {
    SKC_PATH_DIRECTION_CW = raw.SKC_PATH_DIRECTION_CW,
    SKC_PATH_DIRECTION_CCW = raw.SKC_PATH_DIRECTION_CCW,
};
pub const PathVerb = enum(i32) {
    SKC_PATH_VERB_MOVE = raw.SKC_PATH_VERB_MOVE,
    SKC_PATH_VERB_LINE = raw.SKC_PATH_VERB_LINE,
    SKC_PATH_VERB_QUAD = raw.SKC_PATH_VERB_QUAD,
    SKC_PATH_VERB_CONIC = raw.SKC_PATH_VERB_CONIC,
    SKC_PATH_VERB_CUBIC = raw.SKC_PATH_VERB_CUBIC,
    SKC_PATH_VERB_CLOSE = raw.SKC_PATH_VERB_CLOSE,
};
pub const FilterMode = enum(i32) {
    SKC_FILTER_MODE_NEAREST = raw.SKC_FILTER_MODE_NEAREST,
    SKC_FILTER_MODE_LINEAR = raw.SKC_FILTER_MODE_LINEAR,
};
pub const MipmapMode = enum(i32) {
    SKC_MIPMAP_MODE_NONE = raw.SKC_MIPMAP_MODE_NONE,
    SKC_MIPMAP_MODE_NEAREST = raw.SKC_MIPMAP_MODE_NEAREST,
    SKC_MIPMAP_MODE_LINEAR = raw.SKC_MIPMAP_MODE_LINEAR,
};
pub const TileMode = enum(i32) {
    SKC_TILE_MODE_CLAMP = raw.SKC_TILE_MODE_CLAMP,
    SKC_TILE_MODE_REPEAT = raw.SKC_TILE_MODE_REPEAT,
    SKC_TILE_MODE_MIRROR = raw.SKC_TILE_MODE_MIRROR,
    SKC_TILE_MODE_DECAL = raw.SKC_TILE_MODE_DECAL,
};
pub const BlurStyle = enum(i32) {
    SKC_BLUR_STYLE_NORMAL = raw.SKC_BLUR_STYLE_NORMAL,
    SKC_BLUR_STYLE_SOLID = raw.SKC_BLUR_STYLE_SOLID,
    SKC_BLUR_STYLE_OUTER = raw.SKC_BLUR_STYLE_OUTER,
    SKC_BLUR_STYLE_INNER = raw.SKC_BLUR_STYLE_INNER,
};
pub const CoverageMode = enum(i32) {
    SKC_COVERAGE_MODE_UNION = raw.SKC_COVERAGE_MODE_UNION,
    SKC_COVERAGE_MODE_INTERSECT = raw.SKC_COVERAGE_MODE_INTERSECT,
    SKC_COVERAGE_MODE_DIFFERENCE = raw.SKC_COVERAGE_MODE_DIFFERENCE,
    SKC_COVERAGE_MODE_REVERSE_DIFFERENCE = raw.SKC_COVERAGE_MODE_REVERSE_DIFFERENCE,
    SKC_COVERAGE_MODE_XOR = raw.SKC_COVERAGE_MODE_XOR,
};
pub const TextEncoding = enum(i32) {
    SKC_TEXT_ENCODING_UTF8 = raw.SKC_TEXT_ENCODING_UTF8,
    SKC_TEXT_ENCODING_UTF16 = raw.SKC_TEXT_ENCODING_UTF16,
    SKC_TEXT_ENCODING_UTF32 = raw.SKC_TEXT_ENCODING_UTF32,
    SKC_TEXT_ENCODING_GLYPH_ID = raw.SKC_TEXT_ENCODING_GLYPH_ID,
};
pub const FontHinting = enum(i32) {
    SKC_FONT_HINTING_NONE = raw.SKC_FONT_HINTING_NONE,
    SKC_FONT_HINTING_SLIGHT = raw.SKC_FONT_HINTING_SLIGHT,
    SKC_FONT_HINTING_NORMAL = raw.SKC_FONT_HINTING_NORMAL,
    SKC_FONT_HINTING_FULL = raw.SKC_FONT_HINTING_FULL,
};
pub const RescaleGamma = enum(i32) {
    SKC_RESCALE_GAMMA_SRC = raw.SKC_RESCALE_GAMMA_SRC,
    SKC_RESCALE_GAMMA_LINEAR = raw.SKC_RESCALE_GAMMA_LINEAR,
};
pub const RescaleMode = enum(i32) {
    SKC_RESCALE_MODE_NEAREST = raw.SKC_RESCALE_MODE_NEAREST,
    SKC_RESCALE_MODE_LINEAR = raw.SKC_RESCALE_MODE_LINEAR,
    SKC_RESCALE_MODE_REPEATED_LINEAR = raw.SKC_RESCALE_MODE_REPEATED_LINEAR,
    SKC_RESCALE_MODE_REPEATED_CUBIC = raw.SKC_RESCALE_MODE_REPEATED_CUBIC,
};
pub const TraceEventPhase = enum(i32) {
    SKC_TRACE_EVENT_PHASE_BEGIN = raw.SKC_TRACE_EVENT_PHASE_BEGIN,
    SKC_TRACE_EVENT_PHASE_END = raw.SKC_TRACE_EVENT_PHASE_END,
    SKC_TRACE_EVENT_PHASE_COMPLETE = raw.SKC_TRACE_EVENT_PHASE_COMPLETE,
    SKC_TRACE_EVENT_PHASE_INSTANT = raw.SKC_TRACE_EVENT_PHASE_INSTANT,
    SKC_TRACE_EVENT_PHASE_ASYNC_BEGIN = raw.SKC_TRACE_EVENT_PHASE_ASYNC_BEGIN,
    SKC_TRACE_EVENT_PHASE_ASYNC_END = raw.SKC_TRACE_EVENT_PHASE_ASYNC_END,
    SKC_TRACE_EVENT_PHASE_COUNTER = raw.SKC_TRACE_EVENT_PHASE_COUNTER,
    SKC_TRACE_EVENT_PHASE_CREATE_OBJECT = raw.SKC_TRACE_EVENT_PHASE_CREATE_OBJECT,
    SKC_TRACE_EVENT_PHASE_SNAPSHOT_OBJECT = raw.SKC_TRACE_EVENT_PHASE_SNAPSHOT_OBJECT,
    SKC_TRACE_EVENT_PHASE_DELETE_OBJECT = raw.SKC_TRACE_EVENT_PHASE_DELETE_OBJECT,
};
pub const PointMode = enum(i32) {
    SKC_POINT_MODE_POINTS = raw.SKC_POINT_MODE_POINTS,
    SKC_POINT_MODE_LINES = raw.SKC_POINT_MODE_LINES,
    SKC_POINT_MODE_POLYGON = raw.SKC_POINT_MODE_POLYGON,
};
pub const SrcRectConstraint = enum(i32) {
    SKC_SRC_RECT_CONSTRAINT_STRICT = raw.SKC_SRC_RECT_CONSTRAINT_STRICT,
    SKC_SRC_RECT_CONSTRAINT_FAST = raw.SKC_SRC_RECT_CONSTRAINT_FAST,
};
pub const QuadAAFlags = enum(i32) {
    SKC_QUAD_AA_FLAGS_LEFT = raw.SKC_QUAD_AA_FLAGS_LEFT,
    SKC_QUAD_AA_FLAGS_TOP = raw.SKC_QUAD_AA_FLAGS_TOP,
    SKC_QUAD_AA_FLAGS_RIGHT = raw.SKC_QUAD_AA_FLAGS_RIGHT,
    SKC_QUAD_AA_FLAGS_BOTTOM = raw.SKC_QUAD_AA_FLAGS_BOTTOM,
    SKC_QUAD_AA_FLAGS_NONE = raw.SKC_QUAD_AA_FLAGS_NONE,
    SKC_QUAD_AA_FLAGS_ALL = raw.SKC_QUAD_AA_FLAGS_ALL,
};
pub const ArcType = enum(i32) {
    SKC_ARC_TYPE_ARC = raw.SKC_ARC_TYPE_ARC,
    SKC_ARC_TYPE_WEDGE = raw.SKC_ARC_TYPE_WEDGE,
};
pub const EncodedImageFormat = enum(i32) {
    SKC_ENCODED_IMAGE_FORMAT_BMP = raw.SKC_ENCODED_IMAGE_FORMAT_BMP,
    SKC_ENCODED_IMAGE_FORMAT_GIF = raw.SKC_ENCODED_IMAGE_FORMAT_GIF,
    SKC_ENCODED_IMAGE_FORMAT_ICO = raw.SKC_ENCODED_IMAGE_FORMAT_ICO,
    SKC_ENCODED_IMAGE_FORMAT_JPEG = raw.SKC_ENCODED_IMAGE_FORMAT_JPEG,
    SKC_ENCODED_IMAGE_FORMAT_PNG = raw.SKC_ENCODED_IMAGE_FORMAT_PNG,
    SKC_ENCODED_IMAGE_FORMAT_WBMP = raw.SKC_ENCODED_IMAGE_FORMAT_WBMP,
    SKC_ENCODED_IMAGE_FORMAT_WEBP = raw.SKC_ENCODED_IMAGE_FORMAT_WEBP,
    SKC_ENCODED_IMAGE_FORMAT_PKM = raw.SKC_ENCODED_IMAGE_FORMAT_PKM,
    SKC_ENCODED_IMAGE_FORMAT_KTX = raw.SKC_ENCODED_IMAGE_FORMAT_KTX,
    SKC_ENCODED_IMAGE_FORMAT_ASTC = raw.SKC_ENCODED_IMAGE_FORMAT_ASTC,
    SKC_ENCODED_IMAGE_FORMAT_DNG = raw.SKC_ENCODED_IMAGE_FORMAT_DNG,
    SKC_ENCODED_IMAGE_FORMAT_HEIF = raw.SKC_ENCODED_IMAGE_FORMAT_HEIF,
    SKC_ENCODED_IMAGE_FORMAT_AVIF = raw.SKC_ENCODED_IMAGE_FORMAT_AVIF,
    SKC_ENCODED_IMAGE_FORMAT_JPEGXL = raw.SKC_ENCODED_IMAGE_FORMAT_JPEGXL,
};
pub const EncodedOrigin = enum(i32) {
    SKC_ENCODED_ORIGIN_TOP_LEFT = raw.SKC_ENCODED_ORIGIN_TOP_LEFT,
    SKC_ENCODED_ORIGIN_TOP_RIGHT = raw.SKC_ENCODED_ORIGIN_TOP_RIGHT,
    SKC_ENCODED_ORIGIN_BOTTOM_RIGHT = raw.SKC_ENCODED_ORIGIN_BOTTOM_RIGHT,
    SKC_ENCODED_ORIGIN_BOTTOM_LEFT = raw.SKC_ENCODED_ORIGIN_BOTTOM_LEFT,
    SKC_ENCODED_ORIGIN_LEFT_TOP = raw.SKC_ENCODED_ORIGIN_LEFT_TOP,
    SKC_ENCODED_ORIGIN_RIGHT_TOP = raw.SKC_ENCODED_ORIGIN_RIGHT_TOP,
    SKC_ENCODED_ORIGIN_RIGHT_BOTTOM = raw.SKC_ENCODED_ORIGIN_RIGHT_BOTTOM,
    SKC_ENCODED_ORIGIN_LEFT_BOTTOM = raw.SKC_ENCODED_ORIGIN_LEFT_BOTTOM,
};
pub const CodecAnimationDisposal = enum(i32) {
    SKC_CODEC_ANIMATION_DISPOSAL_KEEP = raw.SKC_CODEC_ANIMATION_DISPOSAL_KEEP,
    SKC_CODEC_ANIMATION_DISPOSAL_RESTORE_BG_COLOR = raw.SKC_CODEC_ANIMATION_DISPOSAL_RESTORE_BG_COLOR,
    SKC_CODEC_ANIMATION_DISPOSAL_RESTORE_PREVIOUS = raw.SKC_CODEC_ANIMATION_DISPOSAL_RESTORE_PREVIOUS,
};
pub const CodecAnimationBlend = enum(i32) {
    SKC_CODEC_ANIMATION_BLEND_SRC_OVER = raw.SKC_CODEC_ANIMATION_BLEND_SRC_OVER,
    SKC_CODEC_ANIMATION_BLEND_SRC = raw.SKC_CODEC_ANIMATION_BLEND_SRC,
};
pub const AndroidCodecExifOrientationBehavior = enum(i32) {
    SKC_ANDROID_CODEC_EXIF_ORIENTATION_IGNORE = raw.SKC_ANDROID_CODEC_EXIF_ORIENTATION_IGNORE,
    SKC_ANDROID_CODEC_EXIF_ORIENTATION_RESPECT = raw.SKC_ANDROID_CODEC_EXIF_ORIENTATION_RESPECT,
};
pub const SkslVersion = enum(i32) {
    SKC_SKSL_VERSION_100 = raw.SKC_SKSL_VERSION_100,
    SKC_SKSL_VERSION_300 = raw.SKC_SKSL_VERSION_300,
};
pub const GraphiteCallbackResult = enum(i32) {
    SKC_GRAPHITE_CALLBACK_RESULT_SUCCESS = raw.SKC_GRAPHITE_CALLBACK_RESULT_SUCCESS,
    SKC_GRAPHITE_CALLBACK_RESULT_FAILED = raw.SKC_GRAPHITE_CALLBACK_RESULT_FAILED,
};
pub const GraphiteInsertStatus = enum(i32) {
    SKC_GRAPHITE_INSERT_STATUS_SUCCESS = raw.SKC_GRAPHITE_INSERT_STATUS_SUCCESS,
    SKC_GRAPHITE_INSERT_STATUS_INVALID_RECORDING = raw.SKC_GRAPHITE_INSERT_STATUS_INVALID_RECORDING,
    SKC_GRAPHITE_INSERT_STATUS_PROMISE_IMAGE_INSTANTIATION_FAILED = raw.SKC_GRAPHITE_INSERT_STATUS_PROMISE_IMAGE_INSTANTIATION_FAILED,
    SKC_GRAPHITE_INSERT_STATUS_ADD_COMMANDS_FAILED = raw.SKC_GRAPHITE_INSERT_STATUS_ADD_COMMANDS_FAILED,
    SKC_GRAPHITE_INSERT_STATUS_ASYNC_SHADER_COMPILES_FAILED = raw.SKC_GRAPHITE_INSERT_STATUS_ASYNC_SHADER_COMPILES_FAILED,
    SKC_GRAPHITE_INSERT_STATUS_OUT_OF_ORDER_RECORDING = raw.SKC_GRAPHITE_INSERT_STATUS_OUT_OF_ORDER_RECORDING,
};
pub const PaintStyle = enum(i32) {
    fill = 0,
    stroke = 1,
    stroke_and_fill = 2,
};
pub const StrokeCap = enum(i32) {
    butt = 0,
    round = 1,
    square = 2,
};
pub const StrokeJoin = enum(i32) {
    miter = 0,
    round = 1,
    bevel = 2,
};
pub const PathAddMode = enum(i32) {
    append = 0,
    extend = 1,
};
pub const PathOp = enum(i32) {
    difference = 0,
    intersect = 1,
    @"union" = 2,
    xor = 3,
    reverse_difference = 4,
};
pub const SurfaceContentChangeMode = enum(i32) {
    retain = 0,
    discard = 1,
};
pub const StrokeRecInitStyle = enum(i32) {
    hairline = 0,
    fill = 1,
};
pub const StrokeRecStyle = enum(i32) {
    hairline = 0,
    fill = 1,
    stroke = 2,
    stroke_and_fill = 3,
};
pub const FontEdging = enum(i32) {
    alias = 0,
    anti_alias = 1,
    subpixel_anti_alias = 2,
};
pub const PathEffectTrimMode = enum(i32) {
    normal = 0,
    inverted = 1,
};
pub const Path1DPathEffectStyle = enum(i32) {
    translate = 0,
    rotate = 1,
    morph = 2,
};
pub const VertexMode = enum(i32) {
    triangles = 0,
    triangle_strip = 1,
    triangle_fan = 2,
};
pub const RegionOp = enum(i32) {
    difference = 0,
    intersect = 1,
    @"union" = 2,
    xor = 3,
    reverse_difference = 4,
    replace = 5,
};
pub const SurfaceOrigin = enum(i32) {
    top_left = 0,
    bottom_left = 1,
};

pub const Version = struct {
    major: i32,
    minor: i32,
    patch: i32,
};

inline fn enumToI32(value: anytype) i32 {
    return switch (@typeInfo(@TypeOf(value))) {
        .@"enum" => @intFromEnum(value),
        .int, .comptime_int => @intCast(value),
        else => @compileError("expected enum or int"),
    };
}

pub fn version() Version {
    return .{
        .major = raw.skc_version_major(),
        .minor = raw.skc_version_minor(),
        .patch = raw.skc_version_patch(),
    };
}

pub fn versionStringZ() [*:0]const u8 {
    return @ptrCast(raw.skc_version_string());
}

pub fn graphicsInit() void {
    raw.skc_graphics_init();
}

pub fn graphicsGetFontCacheLimit() usize {
    return raw.skc_graphics_get_font_cache_limit();
}

pub fn graphicsSetFontCacheLimit(bytes: usize) usize {
    return raw.skc_graphics_set_font_cache_limit(bytes);
}

pub fn graphicsPurgeFontCache() void {
    raw.skc_graphics_purge_font_cache();
}

pub fn graphicsPurgeAllCaches() void {
    raw.skc_graphics_purge_all_caches();
}

pub fn cgCreateContext(info: *const ImageInfo, row_bytes: usize, pixels: []u8) ?*anyopaque {
    return raw.skc_cg_create_context(
        &info.value,
        row_bytes,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
    );
}

pub fn cgCreateBitmapFromImage(dst: *Bitmap, cg_image_ref: ?*const anyopaque) bool {
    return raw.skc_cg_create_bitmap_from_image(dst.ptr, cg_image_ref);
}

pub fn cgMakeImageFromCgImage(cg_image_ref: ?*const anyopaque) ?Image {
    const p = raw.skc_cg_make_image_from_cg_image(cg_image_ref) orelse return null;
    return .{ .ptr = p };
}

pub fn cgMakeColorSpaceFromCgColorSpace(cg_color_space_ref: ?*const anyopaque) ?ColorSpace {
    const p = raw.skc_cg_make_color_space_from_cg_color_space(cg_color_space_ref) orelse return null;
    return .{ .ptr = p };
}

pub fn cgCopyPixelsFromCgImage(
    info: *const ImageInfo,
    row_bytes: usize,
    pixels: []u8,
    cg_image_ref: ?*const anyopaque,
) bool {
    return raw.skc_cg_copy_pixels_from_cg_image(
        &info.value,
        row_bytes,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        cg_image_ref,
    );
}

pub fn cgCreateImageRefWithColorspace(
    bitmap: *const Bitmap,
    cg_color_space_ref: ?*const anyopaque,
) ?*anyopaque {
    return raw.skc_cg_create_image_ref_with_colorspace(bitmap.ptr, cg_color_space_ref);
}

pub fn cgCreateImageRef(bitmap: *const Bitmap) ?*anyopaque {
    return raw.skc_cg_create_image_ref(bitmap.ptr);
}

pub fn cgCreateColorSpace(color_space: *const ColorSpace) ?*anyopaque {
    return raw.skc_cg_create_color_space(color_space.ptr);
}

pub fn cgCreateDataProvider(data: *const Data) ?*anyopaque {
    return raw.skc_cg_create_data_provider(data.ptr);
}

pub const CodecFrameInfo = raw.skc_codec_frame_info_t;
pub const PngChunkReaderReadProc = raw.skc_png_chunk_reader_read_proc;
pub const FlattenableType = enum(i32) {
    SKC_FLATTENABLE_TYPE_COLOR_FILTER = raw.SKC_FLATTENABLE_TYPE_COLOR_FILTER,
    SKC_FLATTENABLE_TYPE_BLENDER = raw.SKC_FLATTENABLE_TYPE_BLENDER,
    SKC_FLATTENABLE_TYPE_DRAWABLE = raw.SKC_FLATTENABLE_TYPE_DRAWABLE,
    SKC_FLATTENABLE_TYPE_DRAW_LOOPER = raw.SKC_FLATTENABLE_TYPE_DRAW_LOOPER,
    SKC_FLATTENABLE_TYPE_IMAGE_FILTER = raw.SKC_FLATTENABLE_TYPE_IMAGE_FILTER,
    SKC_FLATTENABLE_TYPE_MASK_FILTER = raw.SKC_FLATTENABLE_TYPE_MASK_FILTER,
    SKC_FLATTENABLE_TYPE_PATH_EFFECT = raw.SKC_FLATTENABLE_TYPE_PATH_EFFECT,
    SKC_FLATTENABLE_TYPE_SHADER = raw.SKC_FLATTENABLE_TYPE_SHADER,
};
pub const FontGlyphPathProc = raw.skc_font_glyph_path_proc;
pub const FontVariationCoord = raw.skc_font_variation_coord_t;
pub const FontVariationAxis = raw.skc_font_variation_axis_t;
pub const FontArguments = raw.skc_font_arguments_t;

pub const PngChunkReader = struct {
    ptr: *raw.skc_png_chunk_reader_t,

    pub fn init(proc: PngChunkReaderReadProc, user_context: ?*anyopaque) ?PngChunkReader {
        const p = raw.skc_png_chunk_reader_create(proc, user_context) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *PngChunkReader) void {
        raw.skc_png_chunk_reader_destroy(self.ptr);
        self.* = undefined;
    }
};

pub const Codec = struct {
    ptr: *raw.skc_codec_t,

    pub fn makeFromData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_make_from_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeFromDataWithPngChunkReader(
        data: *const Data,
        result: ?*i32,
        reader: *PngChunkReader,
    ) ?Codec {
        const p = raw.skc_codec_make_from_data_with_png_chunk_reader(
            data.ptr,
            result,
            reader.ptr,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn decodeIcoFromData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_ico_from_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeIcoFromStreamData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_ico_from_stream_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeWebpFromData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_webp_from_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeWebpFromStreamData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_webp_from_stream_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeWbmpFromData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_wbmp_from_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeWbmpFromStreamData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_wbmp_from_stream_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeBmpFromData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_bmp_from_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeBmpFromStreamData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_bmp_from_stream_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeRawFromData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_raw_from_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeRawFromStreamData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_raw_from_stream_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeGifFromData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_gif_from_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeGifFromStreamData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_gif_from_stream_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeJpegxlFromData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_jpegxl_from_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeJpegxlFromStreamData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_jpegxl_from_stream_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeJpegFromData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_jpeg_from_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeJpegFromStreamData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_jpeg_from_stream_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeAvifLibavifFromData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_avif_libavif_from_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeAvifLibavifFromStreamData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_avif_libavif_from_stream_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeAvifCrabbyFromData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_avif_crabby_from_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodeAvifCrabbyFromStreamData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_avif_crabby_from_stream_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodePngFromData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_png_from_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodePngFromDataWithChunkReader(
        data: *const Data,
        result: ?*i32,
        reader: *PngChunkReader,
    ) ?Codec {
        const p = raw.skc_codec_decode_png_from_data_with_chunk_reader(
            data.ptr,
            result,
            reader.ptr,
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodePngFromStreamData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_png_from_stream_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodePngFromStreamDataWithChunkReader(
        data: *const Data,
        result: ?*i32,
        reader: *PngChunkReader,
    ) ?Codec {
        const p = raw.skc_codec_decode_png_from_stream_data_with_chunk_reader(
            data.ptr,
            result,
            reader.ptr,
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn decodePngRustFromStreamData(data: *const Data, result: ?*i32) ?Codec {
        const p = raw.skc_codec_decode_png_rust_from_stream_data(data.ptr, result) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Codec) void {
        raw.skc_codec_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn width(self: *const Codec) i32 {
        return raw.skc_codec_width(self.ptr);
    }

    pub fn height(self: *const Codec) i32 {
        return raw.skc_codec_height(self.ptr);
    }

    pub fn encodedFormat(self: *const Codec) EncodedImageFormat {
        return @enumFromInt(raw.skc_codec_get_encoded_format(self.ptr));
    }

    pub fn origin(self: *const Codec) EncodedOrigin {
        return @enumFromInt(raw.skc_codec_get_origin(self.ptr));
    }

    pub fn frameCount(self: *Codec) i32 {
        return raw.skc_codec_get_frame_count(self.ptr);
    }

    pub fn frameInfo(self: *const Codec, index: i32, out_info: *CodecFrameInfo) bool {
        return raw.skc_codec_get_frame_info(self.ptr, index, out_info);
    }

    pub fn deferredImage(self: *Codec, has_alpha_type: bool, alpha_type: AlphaType) ?Image {
        const p = raw.skc_codec_deferred_image(self.ptr, has_alpha_type, enumToI32(alpha_type)) orelse return null;
        return .{ .ptr = p };
    }

    pub fn resultToStringZ(result: i32) ?[*:0]const u8 {
        const p = raw.skc_codec_result_to_string(result) orelse return null;
        return @ptrCast(p);
    }

    pub fn registerDefaults() void {
        raw.skc_codec_register_defaults();
    }
};

pub fn codecIsIco(bytes: []const u8) bool {
    return raw.skc_codec_is_ico(if (bytes.len == 0) null else @ptrCast(bytes.ptr), bytes.len);
}
pub fn codecIsWebp(bytes: []const u8) bool {
    return raw.skc_codec_is_webp(if (bytes.len == 0) null else @ptrCast(bytes.ptr), bytes.len);
}
pub fn codecIsWbmp(bytes: []const u8) bool {
    return raw.skc_codec_is_wbmp(if (bytes.len == 0) null else @ptrCast(bytes.ptr), bytes.len);
}
pub fn codecIsBmp(bytes: []const u8) bool {
    return raw.skc_codec_is_bmp(if (bytes.len == 0) null else @ptrCast(bytes.ptr), bytes.len);
}
pub fn codecIsGif(bytes: []const u8) bool {
    return raw.skc_codec_is_gif(if (bytes.len == 0) null else @ptrCast(bytes.ptr), bytes.len);
}
pub fn codecIsJpegxl(bytes: []const u8) bool {
    return raw.skc_codec_is_jpegxl(if (bytes.len == 0) null else @ptrCast(bytes.ptr), bytes.len);
}
pub fn codecIsJpeg(bytes: []const u8) bool {
    return raw.skc_codec_is_jpeg(if (bytes.len == 0) null else @ptrCast(bytes.ptr), bytes.len);
}
pub fn codecIsAvifLibavif(bytes: []const u8) bool {
    return raw.skc_codec_is_avif_libavif(if (bytes.len == 0) null else @ptrCast(bytes.ptr), bytes.len);
}
pub fn codecIsAvifCrabby(bytes: []const u8) bool {
    return raw.skc_codec_is_avif_crabby(if (bytes.len == 0) null else @ptrCast(bytes.ptr), bytes.len);
}
pub fn codecIsPng(bytes: []const u8) bool {
    return raw.skc_codec_is_png(if (bytes.len == 0) null else @ptrCast(bytes.ptr), bytes.len);
}
pub fn codecIsPngRust(bytes: []const u8) bool {
    return raw.skc_codec_is_png_rust(if (bytes.len == 0) null else @ptrCast(bytes.ptr), bytes.len);
}
pub fn codecIsRaw(bytes: []const u8) bool {
    return raw.skc_codec_is_raw(if (bytes.len == 0) null else @ptrCast(bytes.ptr), bytes.len);
}

pub fn encodedOriginSwapsWidthHeight(origin: EncodedOrigin) bool {
    return raw.skc_encoded_origin_swaps_width_height(enumToI32(origin));
}

pub fn encodedOriginToMatrix(origin: EncodedOrigin, width: i32, height: i32) Matrix {
    var out = Matrix.identity();
    raw.skc_encoded_origin_to_matrix(enumToI32(origin), width, height, &out.value);
    return out;
}

pub fn encodedOriginToMatrixInverse(origin: EncodedOrigin, width: i32, height: i32) Matrix {
    var out = Matrix.identity();
    raw.skc_encoded_origin_to_matrix_inverse(enumToI32(origin), width, height, &out.value);
    return out;
}

pub fn pixmaputilsOrient(
    dst_info: *const ImageInfo,
    dst_pixels: []u8,
    dst_row_bytes: usize,
    src_info: *const ImageInfo,
    src_pixels: []const u8,
    src_row_bytes: usize,
    origin: EncodedOrigin,
) bool {
    return raw.skc_pixmaputils_orient(
        &dst_info.value,
        if (dst_pixels.len == 0) null else @ptrCast(dst_pixels.ptr),
        dst_row_bytes,
        &src_info.value,
        if (src_pixels.len == 0) null else @ptrCast(src_pixels.ptr),
        src_row_bytes,
        enumToI32(origin),
    );
}

pub fn pixmaputilsSwapWidthHeight(info: *const ImageInfo) ImageInfo {
    return .{ .value = raw.skc_pixmaputils_swap_width_height(&info.value) };
}

pub const AndroidCodec = struct {
    ptr: *raw.skc_android_codec_t,

    pub fn makeFromData(data: *const Data) ?AndroidCodec {
        const p = raw.skc_android_codec_make_from_data(data.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeFromDataWithPngChunkReader(data: *const Data, reader: *PngChunkReader) ?AndroidCodec {
        const p = raw.skc_android_codec_make_from_data_with_png_chunk_reader(data.ptr, reader.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFromStreamData(data: *const Data) ?AndroidCodec {
        const p = raw.skc_android_codec_make_from_stream_data(data.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeFromStreamDataWithPngChunkReader(data: *const Data, reader: *PngChunkReader) ?AndroidCodec {
        const p = raw.skc_android_codec_make_from_stream_data_with_png_chunk_reader(data.ptr, reader.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *AndroidCodec) void {
        raw.skc_android_codec_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn info(self: *const AndroidCodec) ImageInfo {
        return .{ .value = raw.skc_android_codec_get_info(self.ptr) };
    }

    pub fn encodedFormat(self: *const AndroidCodec) EncodedImageFormat {
        return @enumFromInt(raw.skc_android_codec_get_encoded_format(self.ptr));
    }

    pub fn computeOutputColorType(self: *AndroidCodec, requested_color_type: ColorType) ColorType {
        return @enumFromInt(raw.skc_android_codec_compute_output_color_type(
            self.ptr,
            enumToI32(requested_color_type),
        ));
    }

    pub fn computeOutputAlphaType(self: *AndroidCodec, requested_unpremul: bool) AlphaType {
        return @enumFromInt(raw.skc_android_codec_compute_output_alpha_type(self.ptr, requested_unpremul));
    }

    pub fn computeOutputColorSpace(
        self: *AndroidCodec,
        output_color_type: ColorType,
        preferred_color_space: ?*const ColorSpace,
    ) ?ColorSpace {
        const p = raw.skc_android_codec_compute_output_color_space(
            self.ptr,
            enumToI32(output_color_type),
            if (preferred_color_space) |v| v.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn getSupportedSubset(self: *const AndroidCodec, in_out_subset: *IRect) bool {
        return raw.skc_android_codec_get_supported_subset(self.ptr, &in_out_subset.value);
    }

    pub fn getSampledSubsetDimensions(
        self: *const AndroidCodec,
        sample_size: i32,
        subset: ?*const IRect,
        out_width: ?*i32,
        out_height: ?*i32,
    ) void {
        raw.skc_android_codec_get_sampled_subset_dimensions(
            self.ptr,
            sample_size,
            if (subset) |v| &v.value else null,
            out_width,
            out_height,
        );
    }

    pub fn computeSampleSize(
        self: *AndroidCodec,
        desired_width: i32,
        desired_height: i32,
        out_width: ?*i32,
        out_height: ?*i32,
    ) i32 {
        return raw.skc_android_codec_compute_sample_size(
            self.ptr,
            desired_width,
            desired_height,
            out_width,
            out_height,
        );
    }

    pub fn getSampledDimensions(
        self: *const AndroidCodec,
        sample_size: i32,
        out_width: ?*i32,
        out_height: ?*i32,
    ) void {
        raw.skc_android_codec_get_sampled_dimensions(self.ptr, sample_size, out_width, out_height);
    }
};

pub const AnimatedImage = struct {
    ptr: *raw.skc_animated_image_t,

    pub fn makeFromAndroidCodec(codec: *AndroidCodec) ?AnimatedImage {
        const p = raw.skc_animated_image_make_from_android_codec(codec.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeFromData(data: *const Data) ?AnimatedImage {
        const p = raw.skc_animated_image_make_from_data(data.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeFromStream(stream: *Stream) ?AnimatedImage {
        const p = raw.skc_animated_image_make_from_stream(stream.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *AnimatedImage) void {
        raw.skc_animated_image_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn reset(self: *AnimatedImage) void {
        raw.skc_animated_image_reset(self.ptr);
    }

    pub fn isFinished(self: *const AnimatedImage) bool {
        return raw.skc_animated_image_is_finished(self.ptr);
    }

    pub fn decodeNextFrame(self: *AnimatedImage) i32 {
        return raw.skc_animated_image_decode_next_frame(self.ptr);
    }

    pub fn currentFrame(self: *AnimatedImage) ?Image {
        const p = raw.skc_animated_image_get_current_frame(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn currentFrameDuration(self: *const AnimatedImage) i32 {
        return raw.skc_animated_image_current_frame_duration(self.ptr);
    }

    pub fn setRepetitionCount(self: *AnimatedImage, count: i32) void {
        raw.skc_animated_image_set_repetition_count(self.ptr, count);
    }

    pub fn repetitionCount(self: *const AnimatedImage) i32 {
        return raw.skc_animated_image_get_repetition_count(self.ptr);
    }

    pub fn frameCount(self: *const AnimatedImage) i32 {
        return raw.skc_animated_image_get_frame_count(self.ptr);
    }

    pub fn setFilterMode(self: *AnimatedImage, filter_mode: FilterMode) void {
        raw.skc_animated_image_set_filter_mode(self.ptr, enumToI32(filter_mode));
    }

    pub fn filterMode(self: *const AnimatedImage) FilterMode {
        return @enumFromInt(raw.skc_animated_image_get_filter_mode(self.ptr));
    }
};

pub const JpegOptions = struct {
    value: raw.skc_jpeg_options_t,

    pub fn initDefault() JpegOptions {
        var v: raw.skc_jpeg_options_t = undefined;
        raw.skc_jpeg_options_init(&v);
        return .{ .value = v };
    }
};

pub const PngOptions = struct {
    value: raw.skc_png_options_t,

    pub fn initDefault() PngOptions {
        var v: raw.skc_png_options_t = undefined;
        raw.skc_png_options_init(&v);
        return .{ .value = v };
    }
};

pub const PngRustOptions = struct {
    value: raw.skc_png_rust_options_t,

    pub fn initDefault() PngRustOptions {
        var v: raw.skc_png_rust_options_t = undefined;
        raw.skc_png_rust_options_init(&v);
        return .{ .value = v };
    }
};

pub const WebpOptions = struct {
    value: raw.skc_webp_options_t,

    pub fn initDefault() WebpOptions {
        var v: raw.skc_webp_options_t = undefined;
        raw.skc_webp_options_init(&v);
        return .{ .value = v };
    }
};

pub const EncoderFrame = raw.skc_encoder_frame_t;
pub const CanvasImageSetEntry = raw.skc_canvas_image_set_entry_t;
pub const Lattice = raw.skc_lattice_t;

pub const Encoder = struct {
    ptr: *raw.skc_encoder_t,

    pub fn makeJpeg(info: *const ImageInfo, pixels: []const u8, row_bytes: usize, options: *const JpegOptions) ?Encoder {
        const p = raw.skc_encoder_make_jpeg(&info.value, if (pixels.len == 0) null else @ptrCast(pixels.ptr), row_bytes, &options.value) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeJpegYuva(
        pixmaps: ?*const anyopaque,
        src_color_space: ?*const ColorSpace,
        options: *const JpegOptions,
    ) ?Encoder {
        const p = raw.skc_encoder_make_jpeg_yuva(
            @ptrCast(pixmaps),
            if (src_color_space) |cs| cs.ptr else null,
            &options.value,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makePng(info: *const ImageInfo, pixels: []const u8, row_bytes: usize, options: *const PngOptions) ?Encoder {
        const p = raw.skc_encoder_make_png(&info.value, if (pixels.len == 0) null else @ptrCast(pixels.ptr), row_bytes, &options.value) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makePngRust(
        info: *const ImageInfo,
        pixels: []const u8,
        row_bytes: usize,
        options: *const PngRustOptions,
    ) ?Encoder {
        const p = raw.skc_encoder_make_png_rust(&info.value, if (pixels.len == 0) null else @ptrCast(pixels.ptr), row_bytes, &options.value) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Encoder) void {
        raw.skc_encoder_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn encodeRows(self: *Encoder, num_rows: i32) bool {
        return raw.skc_encoder_encode_rows(self.ptr, num_rows);
    }

    pub fn detachData(self: *Encoder) ?Data {
        const p = raw.skc_encoder_detach_data(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub fn encodeJpeg(info: *const ImageInfo, pixels: []const u8, row_bytes: usize, options: *const JpegOptions) ?Data {
    const p = raw.skc_encode_jpeg_to_data(&info.value, if (pixels.len == 0) null else @ptrCast(pixels.ptr), row_bytes, &options.value) orelse return null;
    return .{ .ptr = p };
}

pub fn encodeJpegImage(image: *const Image, options: *const JpegOptions) ?Data {
    const p = raw.skc_encode_jpeg_image_to_data(image.ptr, &options.value) orelse return null;
    return .{ .ptr = p };
}

pub fn encodeJpegYuva(
    pixmaps: ?*const anyopaque,
    src_color_space: ?*const ColorSpace,
    options: *const JpegOptions,
) ?Data {
    var out: ?*raw.skc_data_t = null;
    if (!raw.skc_encode_jpeg_yuva(@ptrCast(pixmaps), if (src_color_space) |cs| cs.ptr else null, &options.value, &out)) return null;
    return .{ .ptr = out orelse return null };
}

pub fn encodePng(info: *const ImageInfo, pixels: []const u8, row_bytes: usize, options: *const PngOptions) ?Data {
    const p = raw.skc_encode_png_to_data(&info.value, if (pixels.len == 0) null else @ptrCast(pixels.ptr), row_bytes, &options.value) orelse return null;
    return .{ .ptr = p };
}

pub fn encodePngImage(image: *const Image, options: *const PngOptions) ?Data {
    const p = raw.skc_encode_png_image_to_data(image.ptr, &options.value) orelse return null;
    return .{ .ptr = p };
}

pub fn encodePngRust(info: *const ImageInfo, pixels: []const u8, row_bytes: usize, options: *const PngRustOptions) ?Data {
    const p = raw.skc_encode_png_rust_to_data(&info.value, if (pixels.len == 0) null else @ptrCast(pixels.ptr), row_bytes, &options.value) orelse return null;
    return .{ .ptr = p };
}

pub fn encodePngRustImage(image: *const Image, options: *const PngRustOptions) ?Data {
    const p = raw.skc_encode_png_rust_image_to_data(image.ptr, &options.value) orelse return null;
    return .{ .ptr = p };
}

pub fn encodeWebp(info: *const ImageInfo, pixels: []const u8, row_bytes: usize, options: *const WebpOptions) ?Data {
    const p = raw.skc_encode_webp_to_data(&info.value, if (pixels.len == 0) null else @ptrCast(pixels.ptr), row_bytes, &options.value) orelse return null;
    return .{ .ptr = p };
}

pub fn encodeWebpImage(image: *const Image, options: *const WebpOptions) ?Data {
    const p = raw.skc_encode_webp_image_to_data(image.ptr, &options.value) orelse return null;
    return .{ .ptr = p };
}

pub fn encodeWebpAnimated(frames: []const EncoderFrame, options: *const WebpOptions) ?Data {
    var out: ?*raw.skc_data_t = null;
    if (!raw.skc_encode_webp_animated(if (frames.len == 0) null else @ptrCast(frames.ptr), frames.len, &options.value, &out)) return null;
    return .{ .ptr = out orelse return null };
}

pub fn writeIccProfileTfMatrix(tf: ?*const anyopaque, to_xyz_d50: ?*const anyopaque) ?Data {
    const p = raw.skc_write_icc_profile_tf_matrix(@ptrCast(tf), @ptrCast(to_xyz_d50)) orelse return null;
    return .{ .ptr = p };
}

pub fn writeIccProfileDesc(profile: ?*const anyopaque, description: [:0]const u8) ?Data {
    const p = raw.skc_write_icc_profile_desc(@ptrCast(profile), description.ptr) orelse return null;
    return .{ .ptr = p };
}

pub fn iccFloatXyzd50ToGrid16Lab(float_xyz: []const f32, grid16_lab: *[3]u8) void {
    raw.skc_icc_float_xyzd50_to_grid16_lab(if (float_xyz.len == 0) null else @ptrCast(float_xyz.ptr), @ptrCast(grid16_lab));
}

pub fn iccFloatToTable16(f: f32, table_16: *[2]u8) void {
    raw.skc_icc_float_to_table16(f, @ptrCast(table_16));
}

pub const Capabilities = struct {
    ptr: *raw.skc_capabilities_t,

    pub fn makeRasterBackend() ?Capabilities {
        const p = raw.skc_capabilities_make_raster_backend() orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const Capabilities) ?Capabilities {
        const p = raw.skc_capabilities_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Capabilities) void {
        raw.skc_capabilities_unref(self.ptr);
        self.* = undefined;
    }

    pub fn skslVersion(self: *const Capabilities) i32 {
        return raw.skc_capabilities_sksl_version(self.ptr);
    }
};

pub const PaintFilterProc = raw.skc_paint_filter_proc;
pub const ImageRasterReleaseProc = raw.skc_image_raster_release_proc;
pub const AsyncReadResultProc = raw.skc_async_read_result_proc;
pub const ShaderCompileErrorProc = raw.skc_shader_compile_error_proc;
pub const TraceDumpNumericProc = raw.skc_trace_dump_numeric_proc;
pub const TraceDumpStringProc = raw.skc_trace_dump_string_proc;
pub const TraceSetMemoryBackingProc = raw.skc_trace_set_memory_backing_proc;
pub const TraceGetRequestedDetailsProc = raw.skc_trace_get_requested_details_proc;
pub const TypefaceEnsureLogfontAccessibleProc = raw.skc_typeface_ensure_logfont_accessible_proc;
pub const GrTextureReleaseProc = raw.skc_gr_texture_release_proc;
pub const VkGetProcFn = raw.skc_vk_get_proc_fn;

pub const NoDrawCanvas = struct {
    ptr: *raw.skc_nodraw_canvas_t,

    pub fn init(width: i32, height: i32) ?NoDrawCanvas {
        const p = raw.skc_nodraw_canvas_create(width, height) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *NoDrawCanvas) void {
        raw.skc_nodraw_canvas_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn reset(self: *NoDrawCanvas, width: i32, height: i32) void {
        raw.skc_nodraw_canvas_reset(self.ptr, width, height);
    }

    pub fn wrapCanvas(self: *NoDrawCanvas) ?Canvas {
        const p = raw.skc_nodraw_canvas_wrap_canvas(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const NWayCanvas = struct {
    ptr: *raw.skc_nway_canvas_t,

    pub fn init(width: i32, height: i32) ?NWayCanvas {
        const p = raw.skc_nway_canvas_create(width, height) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *NWayCanvas) void {
        raw.skc_nway_canvas_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn addCanvas(self: *NWayCanvas, canvas: *Canvas) void {
        raw.skc_nway_canvas_add_canvas(self.ptr, canvas.ptr);
    }

    pub fn removeCanvas(self: *NWayCanvas, canvas: *Canvas) void {
        raw.skc_nway_canvas_remove_canvas(self.ptr, canvas.ptr);
    }

    pub fn removeAll(self: *NWayCanvas) void {
        raw.skc_nway_canvas_remove_all(self.ptr);
    }

    pub fn wrapCanvas(self: *NWayCanvas) ?Canvas {
        const p = raw.skc_nway_canvas_wrap_canvas(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const PaintFilterCanvas = struct {
    ptr: *raw.skc_paint_filter_canvas_t,

    pub fn init(target: *Canvas, filter_proc: PaintFilterProc, user_context: ?*anyopaque) ?PaintFilterCanvas {
        const p = raw.skc_paint_filter_canvas_create(target.ptr, filter_proc, user_context) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *PaintFilterCanvas) void {
        raw.skc_paint_filter_canvas_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn wrapCanvas(self: *PaintFilterCanvas) ?Canvas {
        const p = raw.skc_paint_filter_canvas_wrap_canvas(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const TraceMemoryDump = struct {
    ptr: *raw.skc_trace_memory_dump_t,

    pub fn init(
        dump_numeric_proc: TraceDumpNumericProc,
        dump_string_proc: TraceDumpStringProc,
        set_memory_backing_proc: TraceSetMemoryBackingProc,
        get_requested_details_proc: TraceGetRequestedDetailsProc,
        user_context: ?*anyopaque,
    ) ?TraceMemoryDump {
        const p = raw.skc_trace_memory_dump_create(
            dump_numeric_proc,
            dump_string_proc,
            set_memory_backing_proc,
            get_requested_details_proc,
            user_context,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *TraceMemoryDump) void {
        raw.skc_trace_memory_dump_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn dumpNumericValue(
        self: *TraceMemoryDump,
        dump_name: [:0]const u8,
        value_name: [:0]const u8,
        units: [:0]const u8,
        value: u64,
    ) void {
        raw.skc_trace_memory_dump_dump_numeric_value(self.ptr, dump_name.ptr, value_name.ptr, units.ptr, value);
    }

    pub fn dumpStringValue(
        self: *TraceMemoryDump,
        dump_name: [:0]const u8,
        value_name: [:0]const u8,
        value: [:0]const u8,
    ) void {
        raw.skc_trace_memory_dump_dump_string_value(self.ptr, dump_name.ptr, value_name.ptr, value.ptr);
    }

    pub fn setMemoryBacking(
        self: *TraceMemoryDump,
        dump_name: [:0]const u8,
        backing_type: [:0]const u8,
        backing_object_id: [:0]const u8,
    ) void {
        raw.skc_trace_memory_dump_set_memory_backing(
            self.ptr,
            dump_name.ptr,
            backing_type.ptr,
            backing_object_id.ptr,
        );
    }

    pub fn requestedDetails(self: *const TraceMemoryDump) i32 {
        return raw.skc_trace_memory_dump_get_requested_details(self.ptr);
    }
};

pub const ShaderErrorHandler = struct {
    ptr: *raw.skc_shader_error_handler_t,
    owned: bool = true,

    pub fn getDefault() ?ShaderErrorHandler {
        const p = raw.skc_shader_error_handler_get_default() orelse return null;
        return .{ .ptr = p, .owned = false };
    }

    pub fn init(compile_error_proc: ShaderCompileErrorProc, user_context: ?*anyopaque) ?ShaderErrorHandler {
        const p = raw.skc_shader_error_handler_create(compile_error_proc, user_context) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *ShaderErrorHandler) void {
        if (self.owned) raw.skc_shader_error_handler_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn compileError(
        self: *ShaderErrorHandler,
        shader: [:0]const u8,
        errors: [:0]const u8,
        shader_was_cached: bool,
    ) void {
        raw.skc_shader_error_handler_compile_error(self.ptr, shader.ptr, errors.ptr, shader_was_cached);
    }
};

pub fn eventTracerGetInstance() ?*anyopaque {
    return raw.skc_event_tracer_get_instance();
}

pub fn tiledDrawImageRect(
    canvas: *Canvas,
    image: *const Image,
    src: *const Rect,
    dst: *const Rect,
    paint: ?*const Paint,
    src_rect_constraint: SrcRectConstraint,
) void {
    raw.skc_tiled_draw_image_rect(
        canvas.ptr,
        image.ptr,
        &src.value,
        &dst.value,
        if (paint) |p| p.ptr else null,
        enumToI32(src_rect_constraint),
    );
}

pub fn getImageKeyValues(image: *const Image, out: []u32) void {
    if (out.len == 0) return;
    raw.skc_get_image_key_values(image.ptr, out.ptr);
}

pub fn yuvaNumPlanes(plane_config: i32) i32 {
    return raw.skc_yuva_num_planes(plane_config);
}

pub fn yuvaNumChannelsInPlane(plane_config: i32, plane_index: i32) i32 {
    return raw.skc_yuva_num_channels_in_plane(plane_config, plane_index);
}

pub fn yuvaPlaneSubsamplingFactors(plane_config: i32, subsampling: i32, plane_index: i32) struct { x: i32, y: i32 } {
    var x: i32 = 0;
    var y: i32 = 0;
    raw.skc_yuva_plane_subsampling_factors(plane_config, subsampling, plane_index, &x, &y);
    return .{ .x = x, .y = y };
}

pub fn yuvaInfoGetYuvaLocations(
    plane_config: i32,
    plane_channel_flags: *const [4]u32,
    out_plane_indices: *[4]i32,
    out_channel_indices: *[4]i32,
) void {
    raw.skc_yuva_info_get_yuva_locations(
        plane_config,
        plane_channel_flags,
        out_plane_indices,
        out_channel_indices,
    );
}

pub const YuvaInfo = struct {
    ptr: *raw.skc_yuva_info_t,

    pub fn init(
        w: i32,
        h: i32,
        plane_config: i32,
        subsampling: i32,
        yuv_color_space: YuvColorSpace,
        origin: EncodedOrigin,
        siting_x: i32,
        siting_y: i32,
    ) ?YuvaInfo {
        const p = raw.skc_yuva_info_create(
            w,
            h,
            plane_config,
            subsampling,
            enumToI32(yuv_color_space),
            enumToI32(origin),
            siting_x,
            siting_y,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *YuvaInfo) void {
        raw.skc_yuva_info_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn isValid(self: *const YuvaInfo) bool {
        return raw.skc_yuva_info_is_valid(self.ptr);
    }
    pub fn width(self: *const YuvaInfo) i32 {
        return raw.skc_yuva_info_width(self.ptr);
    }
    pub fn height(self: *const YuvaInfo) i32 {
        return raw.skc_yuva_info_height(self.ptr);
    }
    pub fn numPlanes(self: *const YuvaInfo) i32 {
        return raw.skc_yuva_info_num_planes(self.ptr);
    }
    pub fn hasAlpha(self: *const YuvaInfo) bool {
        return raw.skc_yuva_info_has_alpha(self.ptr);
    }

    pub fn planeDimensions(self: *const YuvaInfo, out_dims: *[4]raw.skc_ipoint_t) i32 {
        return raw.skc_yuva_info_plane_dimensions(self.ptr, out_dims);
    }

    pub fn computeTotalBytes(self: *const YuvaInfo, row_bytes: *const [4]usize, out_plane_sizes: *[4]usize) usize {
        return raw.skc_yuva_info_compute_total_bytes(self.ptr, row_bytes, out_plane_sizes);
    }

    pub fn makeSubsampling(self: *const YuvaInfo, subsampling: i32) ?YuvaInfo {
        const p = raw.skc_yuva_info_make_subsampling(self.ptr, subsampling) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeDimensions(self: *const YuvaInfo, width_value: i32, height_value: i32) ?YuvaInfo {
        const p = raw.skc_yuva_info_make_dimensions(self.ptr, width_value, height_value) orelse return null;
        return .{ .ptr = p };
    }
};

pub const YuvaSupportedDataTypes = struct {
    ptr: *raw.skc_yuva_supported_data_types_t,

    pub fn createAll() ?YuvaSupportedDataTypes {
        const p = raw.skc_yuva_supported_data_types_create_all() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *YuvaSupportedDataTypes) void {
        raw.skc_yuva_supported_data_types_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn supported(self: *const YuvaSupportedDataTypes, plane_config: i32, data_type: i32) bool {
        return raw.skc_yuva_supported_data_types_supported(self.ptr, plane_config, data_type);
    }

    pub fn enableDataType(self: *YuvaSupportedDataTypes, data_type: i32, num_channels: i32) void {
        raw.skc_yuva_supported_data_types_enable_data_type(self.ptr, data_type, num_channels);
    }
};

pub const YuvaPixmapInfo = struct {
    ptr: *raw.skc_yuva_pixmap_info_t,

    pub fn createWithDataType(yuva_info: *const YuvaInfo, data_type: i32, row_bytes: *const [4]usize) ?YuvaPixmapInfo {
        const p = raw.skc_yuva_pixmap_info_create_with_data_type(yuva_info.ptr, data_type, row_bytes) orelse return null;
        return .{ .ptr = p };
    }

    pub fn createWithColorTypes(yuva_info: *const YuvaInfo, color_types: *const [4]ColorType, row_bytes: *const [4]usize) ?YuvaPixmapInfo {
        var raw_color_types: [4]i32 = undefined;
        for (color_types, 0..) |ct, i| raw_color_types[i] = enumToI32(ct);
        const p = raw.skc_yuva_pixmap_info_create_with_color_types(yuva_info.ptr, &raw_color_types, row_bytes) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *YuvaPixmapInfo) void {
        raw.skc_yuva_pixmap_info_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn isValid(self: *const YuvaPixmapInfo) bool {
        return raw.skc_yuva_pixmap_info_is_valid(self.ptr);
    }
    pub fn numPlanes(self: *const YuvaPixmapInfo) i32 {
        return raw.skc_yuva_pixmap_info_num_planes(self.ptr);
    }
    pub fn dataType(self: *const YuvaPixmapInfo) i32 {
        return raw.skc_yuva_pixmap_info_data_type(self.ptr);
    }
    pub fn rowBytes(self: *const YuvaPixmapInfo, plane: i32) usize {
        return raw.skc_yuva_pixmap_info_row_bytes(self.ptr, plane);
    }
    pub fn isSupported(self: *const YuvaPixmapInfo, supported: *const YuvaSupportedDataTypes) bool {
        return raw.skc_yuva_pixmap_info_is_supported(self.ptr, supported.ptr);
    }

    pub fn computeTotalBytes(self: *const YuvaPixmapInfo, out_plane_sizes: *[4]usize) usize {
        return raw.skc_yuva_pixmap_info_compute_total_bytes(self.ptr, out_plane_sizes);
    }
};

pub const YuvaPixmaps = struct {
    ptr: *raw.skc_yuva_pixmaps_t,

    pub fn allocate(info: *const YuvaPixmapInfo) ?YuvaPixmaps {
        const p = raw.skc_yuva_pixmaps_allocate(info.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn fromData(info: *const YuvaPixmapInfo, data: *const Data) ?YuvaPixmaps {
        const p = raw.skc_yuva_pixmaps_from_data(info.ptr, data.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeCopy(src: *const YuvaPixmaps) ?YuvaPixmaps {
        const p = raw.skc_yuva_pixmaps_make_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *YuvaPixmaps) void {
        raw.skc_yuva_pixmaps_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn isValid(self: *const YuvaPixmaps) bool {
        return raw.skc_yuva_pixmaps_is_valid(self.ptr);
    }
    pub fn numPlanes(self: *const YuvaPixmaps) i32 {
        return raw.skc_yuva_pixmaps_num_planes(self.ptr);
    }
};

pub const MeshSpecification = struct {
    ptr: *raw.skc_mesh_specification_t,

    pub fn ref(self: *const MeshSpecification) ?MeshSpecification {
        const p = raw.skc_mesh_specification_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *MeshSpecification) void {
        raw.skc_mesh_specification_unref(self.ptr);
        self.* = undefined;
    }

    pub fn make(
        attributes: []const raw.skc_mesh_attribute_t,
        vertex_stride: usize,
        varyings: []const raw.skc_mesh_varying_t,
        vertex_shader: [:0]const u8,
        fragment_shader: [:0]const u8,
        error_out: ?*String,
    ) ?MeshSpecification {
        const p = raw.skc_mesh_specification_make(
            attributes.len,
            if (attributes.len == 0) null else @ptrCast(attributes.ptr),
            vertex_stride,
            varyings.len,
            if (varyings.len == 0) null else @ptrCast(varyings.ptr),
            vertex_shader.ptr,
            fragment_shader.ptr,
            if (error_out) |v| v.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }
};

pub const CpuContext = struct {
    ptr: *raw.skc_cpu_context_t,

    pub fn makeDefault() ?CpuContext {
        const p = raw.skc_cpu_context_make_default() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *CpuContext) void {
        raw.skc_cpu_context_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn makeRecorder(self: *const CpuContext) ?CpuRecorder {
        const p = raw.skc_cpu_context_make_recorder(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const CpuRecorder = struct {
    ptr: *raw.skc_cpu_recorder_t,

    pub fn deinit(self: *CpuRecorder) void {
        raw.skc_cpu_recorder_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn makeBitmapSurface(
        self: *CpuRecorder,
        info: *const ImageInfo,
        row_bytes: usize,
        props: ?*const SurfaceProps,
    ) ?Surface {
        const p = raw.skc_cpu_recorder_make_bitmap_surface(
            self.ptr,
            &info.value,
            row_bytes,
            if (props) |sp| &sp.value else null,
        ) orelse return null;
        return .{ .ptr = p };
    }
};

pub const Data = struct {
    ptr: *raw.skc_data_t,

    pub fn createCopy(src: []const u8) ?Data {
        const p = raw.skc_data_create_copy(
            if (src.len == 0) null else @ptrCast(src.ptr),
            src.len,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const Data) ?Data {
        const p = raw.skc_data_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Data) void {
        raw.skc_data_unref(self.ptr);
        self.* = undefined;
    }

    pub fn size(self: *const Data) usize {
        return raw.skc_data_size(self.ptr);
    }

    pub fn bytes(self: *const Data) []const u8 {
        const n = self.size();
        if (n == 0) return &[_]u8{};
        const p = raw.skc_data_bytes(self.ptr) orelse return &[_]u8{};
        return @as([*]const u8, @ptrCast(p))[0..n];
    }
};

pub const String = struct {
    ptr: *raw.skc_string_t,

    pub fn init() ?String {
        const p = raw.skc_string_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn initTextZ(text: [:0]const u8) ?String {
        const p = raw.skc_string_create_with_text(text.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn initText(text: []const u8) ?String {
        const p = raw.skc_string_create_with_text_len(
            if (text.len == 0) null else @ptrCast(text.ptr),
            text.len,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn clone(self: *const String) ?String {
        const p = raw.skc_string_create_copy(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *String) void {
        raw.skc_string_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn isEmpty(self: *const String) bool {
        return raw.skc_string_is_empty(self.ptr);
    }

    pub fn len(self: *const String) usize {
        return raw.skc_string_size(self.ptr);
    }

    pub fn cStrZ(self: *const String) ?[*:0]const u8 {
        const p = raw.skc_string_c_str(self.ptr) orelse return null;
        return @ptrCast(p);
    }

    pub fn equals(a: *const String, b: *const String) bool {
        return raw.skc_string_equals(a.ptr, b.ptr);
    }

    pub fn equalsTextZ(self: *const String, text: [:0]const u8) bool {
        return raw.skc_string_equals_text(self.ptr, text.ptr);
    }

    pub fn setTextZ(self: *String, text: [:0]const u8) void {
        raw.skc_string_set_text(self.ptr, text.ptr);
    }

    pub fn setText(self: *String, text: []const u8) void {
        raw.skc_string_set_text_len(
            self.ptr,
            if (text.len == 0) null else @ptrCast(text.ptr),
            text.len,
        );
    }

    pub fn appendTextZ(self: *String, text: [:0]const u8) void {
        raw.skc_string_append_text(self.ptr, text.ptr);
    }

    pub fn printfZ(format: [:0]const u8) ?String {
        const p = raw.skc_string_printf(format.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const RasterAllocHandleProc = raw.skc_raster_alloc_handle_proc;
pub const RasterUpdateHandleProc = raw.skc_raster_update_handle_proc;
pub const SurfacePixelsReleaseProc = raw.skc_surface_pixels_release_proc;
pub const ExecutorTaskProc = raw.skc_executor_task_proc;

pub const Executor = struct {
    ptr: *raw.skc_executor_t,
    owned: bool = true,

    pub fn makeFifoThreadPool(threads: i32, allow_borrowing: bool) ?Executor {
        const p = raw.skc_executor_make_fifo_thread_pool(threads, allow_borrowing) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeLifoThreadPool(threads: i32, allow_borrowing: bool) ?Executor {
        const p = raw.skc_executor_make_lifo_thread_pool(threads, allow_borrowing) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeMultiListFifoThreadPool(
        num_work_lists: i32,
        threads: i32,
        allow_borrowing: bool,
    ) ?Executor {
        const p = raw.skc_executor_make_multi_list_fifo_thread_pool(num_work_lists, threads, allow_borrowing) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeMultiListLifoThreadPool(
        num_work_lists: i32,
        threads: i32,
        allow_borrowing: bool,
    ) ?Executor {
        const p = raw.skc_executor_make_multi_list_lifo_thread_pool(num_work_lists, threads, allow_borrowing) orelse return null;
        return .{ .ptr = p };
    }

    pub fn getDefault() ?Executor {
        const p = raw.skc_executor_get_default() orelse return null;
        return .{ .ptr = p, .owned = false };
    }

    pub fn setDefault(executor: *Executor) void {
        raw.skc_executor_set_default(executor.ptr);
    }

    pub fn deinit(self: *Executor) void {
        if (self.owned) raw.skc_executor_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn add(self: *Executor, proc: ExecutorTaskProc, context: ?*anyopaque, work_list: i32) void {
        raw.skc_executor_add(self.ptr, proc, context, work_list);
    }

    pub fn discardAllPendingWork(self: *Executor) i32 {
        return raw.skc_executor_discard_all_pending_work(self.ptr);
    }

    pub fn borrow(self: *Executor) void {
        raw.skc_executor_borrow(self.ptr);
    }
};

pub const RasterHandleAllocator = struct {
    ptr: *raw.skc_raster_handle_allocator_t,

    pub fn init(
        alloc_proc: RasterAllocHandleProc,
        update_proc: RasterUpdateHandleProc,
        user_context: ?*anyopaque,
    ) ?RasterHandleAllocator {
        const p = raw.skc_raster_handle_allocator_create(alloc_proc, update_proc, user_context) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *RasterHandleAllocator) void {
        raw.skc_raster_handle_allocator_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn makeCanvas(self: *RasterHandleAllocator, info: *const ImageInfo) ?Canvas {
        const p = raw.skc_raster_handle_allocator_make_canvas(self.ptr, &info.value) orelse return null;
        return .{ .ptr = p };
    }
};

pub const Stream = struct {
    ptr: *raw.skc_stream_t,

    pub fn makeFromFile(path: [:0]const u8) ?Stream {
        const p = raw.skc_stream_make_from_file(path.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn file(path: [:0]const u8) ?Stream {
        const p = raw.skc_file_stream_make(path.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn memoryFromData(data: *const Data) ?Stream {
        const p = raw.skc_memory_stream_make(data.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn memoryDirect(bytes: []const u8) ?Stream {
        const p = raw.skc_memory_stream_make_direct(
            if (bytes.len == 0) null else @ptrCast(bytes.ptr),
            bytes.len,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn memoryCopy(bytes: []const u8) ?Stream {
        const p = raw.skc_memory_stream_make_copy(
            if (bytes.len == 0) null else @ptrCast(bytes.ptr),
            bytes.len,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Stream) void {
        raw.skc_stream_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn read(self: *Stream, out: []u8) usize {
        return raw.skc_stream_read(self.ptr, out.ptr, out.len);
    }

    pub fn skip(self: *Stream, n: usize) usize {
        return raw.skc_stream_skip(self.ptr, n);
    }

    pub fn peek(self: *const Stream, out: []u8) usize {
        return raw.skc_stream_peek(self.ptr, out.ptr, out.len);
    }

    pub fn isAtEnd(self: *const Stream) bool {
        return raw.skc_stream_is_at_end(self.ptr);
    }

    pub fn rewind(self: *Stream) bool {
        return raw.skc_stream_rewind(self.ptr);
    }

    pub fn hasPosition(self: *const Stream) bool {
        return raw.skc_stream_has_position(self.ptr);
    }

    pub fn position(self: *const Stream) usize {
        return raw.skc_stream_get_position(self.ptr);
    }

    pub fn seek(self: *Stream, pos: usize) bool {
        return raw.skc_stream_seek(self.ptr, pos);
    }

    pub fn move(self: *Stream, off: c_long) bool {
        return raw.skc_stream_move(self.ptr, off);
    }

    pub fn hasLength(self: *const Stream) bool {
        return raw.skc_stream_has_length(self.ptr);
    }

    pub fn length(self: *const Stream) usize {
        return raw.skc_stream_get_length(self.ptr);
    }

    pub fn memoryBase(self: *Stream) ?*const anyopaque {
        return raw.skc_stream_get_memory_base(self.ptr);
    }
};

pub const WStream = struct {
    ptr: *raw.skc_wstream_t,

    pub fn makeNull() ?WStream {
        const p = raw.skc_null_wstream_make() orelse return null;
        return .{ .ptr = p };
    }

    pub fn file(path: [:0]const u8) ?WStream {
        const p = raw.skc_file_wstream_make(path.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *WStream) void {
        raw.skc_wstream_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn write(self: *WStream, bytes: []const u8) bool {
        return raw.skc_wstream_write(
            self.ptr,
            if (bytes.len == 0) null else @ptrCast(bytes.ptr),
            bytes.len,
        );
    }

    pub fn flush(self: *WStream) void {
        raw.skc_wstream_flush(self.ptr);
    }

    pub fn bytesWritten(self: *const WStream) usize {
        return raw.skc_wstream_bytes_written(self.ptr);
    }
};

pub const DynamicMemoryWStream = struct {
    ptr: *raw.skc_wstream_t,

    pub fn init() ?DynamicMemoryWStream {
        const p = raw.skc_dynamic_memory_wstream_make() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *DynamicMemoryWStream) void {
        raw.skc_wstream_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn write(self: *DynamicMemoryWStream, bytes: []const u8) bool {
        return raw.skc_wstream_write(
            self.ptr,
            if (bytes.len == 0) null else @ptrCast(bytes.ptr),
            bytes.len,
        );
    }

    pub fn flush(self: *DynamicMemoryWStream) void {
        raw.skc_wstream_flush(self.ptr);
    }

    pub fn bytesWritten(self: *const DynamicMemoryWStream) usize {
        return raw.skc_wstream_bytes_written(self.ptr);
    }

    pub fn detachAsData(self: *DynamicMemoryWStream) ?Data {
        const p = raw.skc_dynamic_memory_wstream_detach_as_data(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn detachAsStream(self: *DynamicMemoryWStream) ?Stream {
        const p = raw.skc_dynamic_memory_wstream_detach_as_stream(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub fn serialProcsDefault() raw.skc_serial_procs_t {
    return raw.skc_serial_procs_make_default();
}

pub fn deserialProcsDefault() raw.skc_deserial_procs_t {
    return raw.skc_deserial_procs_make_default();
}

pub fn pixmapWidth(info: *const ImageInfo, pixels: []const u8, row_bytes: usize) i32 {
    return raw.skc_pixmap_width(&info.value, if (pixels.len == 0) null else @ptrCast(pixels.ptr), row_bytes);
}

pub fn pixmapHeight(info: *const ImageInfo, pixels: []const u8, row_bytes: usize) i32 {
    return raw.skc_pixmap_height(&info.value, if (pixels.len == 0) null else @ptrCast(pixels.ptr), row_bytes);
}

pub fn pixmapRowBytesAsPixels(info: *const ImageInfo, pixels: []const u8, row_bytes: usize) i32 {
    return raw.skc_pixmap_row_bytes_as_pixels(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
    );
}

pub fn pixmapComputeByteSize(info: *const ImageInfo, pixels: []const u8, row_bytes: usize) usize {
    return raw.skc_pixmap_compute_byte_size(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
    );
}

pub fn pixmapComputeIsOpaque(info: *const ImageInfo, pixels: []const u8, row_bytes: usize) bool {
    return raw.skc_pixmap_compute_is_opaque(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
    );
}

pub fn pixmapAddr(info: *const ImageInfo, pixels: []const u8, row_bytes: usize, x: i32, y: i32) ?*const anyopaque {
    return raw.skc_pixmap_addr(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
        x,
        y,
    );
}

pub fn pixmapWritableAddr(info: *const ImageInfo, pixels: []u8, row_bytes: usize, x: i32, y: i32) ?*anyopaque {
    return raw.skc_pixmap_writable_addr(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
        x,
        y,
    );
}

pub fn pixmapAddr8(info: *const ImageInfo, pixels: []const u8, row_bytes: usize, x: i32, y: i32) ?[*]const u8 {
    return raw.skc_pixmap_addr8(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
        x,
        y,
    );
}

pub fn pixmapAddr16(info: *const ImageInfo, pixels: []const u8, row_bytes: usize, x: i32, y: i32) ?[*]const u16 {
    return raw.skc_pixmap_addr16(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
        x,
        y,
    );
}

pub fn pixmapAddr32(info: *const ImageInfo, pixels: []const u8, row_bytes: usize, x: i32, y: i32) ?[*]const u32 {
    return raw.skc_pixmap_addr32(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
        x,
        y,
    );
}

pub fn pixmapAddr64(info: *const ImageInfo, pixels: []const u8, row_bytes: usize, x: i32, y: i32) ?[*]const u64 {
    return raw.skc_pixmap_addr64(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
        x,
        y,
    );
}

pub fn pixmapAddrF16(info: *const ImageInfo, pixels: []const u8, row_bytes: usize, x: i32, y: i32) ?[*]const u16 {
    return raw.skc_pixmap_addr_f16(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
        x,
        y,
    );
}

pub fn pixmapWritableAddr8(info: *const ImageInfo, pixels: []u8, row_bytes: usize, x: i32, y: i32) ?[*]u8 {
    return raw.skc_pixmap_writable_addr8(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
        x,
        y,
    );
}

pub fn pixmapWritableAddr16(info: *const ImageInfo, pixels: []u8, row_bytes: usize, x: i32, y: i32) ?[*]u16 {
    return raw.skc_pixmap_writable_addr16(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
        x,
        y,
    );
}

pub fn pixmapWritableAddr32(info: *const ImageInfo, pixels: []u8, row_bytes: usize, x: i32, y: i32) ?[*]u32 {
    return raw.skc_pixmap_writable_addr32(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
        x,
        y,
    );
}

pub fn pixmapWritableAddr64(info: *const ImageInfo, pixels: []u8, row_bytes: usize, x: i32, y: i32) ?[*]u64 {
    return raw.skc_pixmap_writable_addr64(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
        x,
        y,
    );
}

pub fn pixmapWritableAddrF16(info: *const ImageInfo, pixels: []u8, row_bytes: usize, x: i32, y: i32) ?[*]u16 {
    return raw.skc_pixmap_writable_addr_f16(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
        x,
        y,
    );
}

pub fn pixmapScalePixels(
    src_info: *const ImageInfo,
    src_pixels: []const u8,
    src_row_bytes: usize,
    dst_info: *const ImageInfo,
    dst_pixels: []u8,
    dst_row_bytes: usize,
    sampling: *const SamplingOptions,
) bool {
    return raw.skc_pixmap_scale_pixels(
        &src_info.value,
        if (src_pixels.len == 0) null else @ptrCast(src_pixels.ptr),
        src_row_bytes,
        &dst_info.value,
        if (dst_pixels.len == 0) null else @ptrCast(dst_pixels.ptr),
        dst_row_bytes,
        &sampling.value,
    );
}

pub fn pixmapErase(
    info: *const ImageInfo,
    pixels: []u8,
    row_bytes: usize,
    color: Color,
    subset: ?*const IRect,
) bool {
    return raw.skc_pixmap_erase(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
        color,
        if (subset) |s| &s.value else null,
    );
}

pub fn pixmapEraseColor4f(
    info: *const ImageInfo,
    pixels: []u8,
    row_bytes: usize,
    color: *const Color4f,
    subset: ?*const IRect,
) bool {
    return raw.skc_pixmap_erase_color4f(
        &info.value,
        if (pixels.len == 0) null else @ptrCast(pixels.ptr),
        row_bytes,
        &color.value,
        if (subset) |s| &s.value else null,
    );
}

pub const DataTable = struct {
    ptr: *raw.skc_data_table_t,

    pub fn initEmpty() ?DataTable {
        const p = raw.skc_data_table_create_empty() orelse return null;
        return .{ .ptr = p };
    }

    pub fn createCopyArray(data: []const u8, elem_size: usize, elem_count: i32) ?DataTable {
        const p = raw.skc_data_table_create_copy_array(
            if (data.len == 0) null else @ptrCast(data.ptr),
            elem_size,
            elem_count,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const DataTable) ?DataTable {
        const p = raw.skc_data_table_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *DataTable) void {
        raw.skc_data_table_unref(self.ptr);
        self.* = undefined;
    }

    pub fn isEmpty(self: *const DataTable) bool {
        return raw.skc_data_table_is_empty(self.ptr);
    }

    pub fn count(self: *const DataTable) i32 {
        return raw.skc_data_table_count(self.ptr);
    }

    pub fn atSize(self: *const DataTable, index: i32) usize {
        return raw.skc_data_table_at_size(self.ptr, index);
    }

    pub fn at(self: *const DataTable, index: i32) ?[]const u8 {
        var out_size: usize = 0;
        const p = raw.skc_data_table_at(self.ptr, index, &out_size) orelse return null;
        return @as([*]const u8, @ptrCast(p))[0..out_size];
    }

    pub fn atStrZ(self: *const DataTable, index: i32) ?[*:0]const u8 {
        const p = raw.skc_data_table_at_str(self.ptr, index) orelse return null;
        return @ptrCast(p);
    }
};

pub const Paint = struct {
    ptr: *raw.skc_paint_t,

    pub fn init() ?Paint {
        const p = raw.skc_paint_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Paint) void {
        raw.skc_paint_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn reset(self: *Paint) void {
        raw.skc_paint_reset(self.ptr);
    }

    pub fn isAntiAlias(self: *const Paint) bool {
        return raw.skc_paint_is_antialias(self.ptr);
    }

    pub fn color(self: *const Paint) Color {
        return raw.skc_paint_get_color(self.ptr);
    }

    pub fn color4f(self: *const Paint) Color4f {
        return .{ .value = raw.skc_paint_get_color4f(self.ptr) };
    }

    pub fn setColor(self: *Paint, value: Color) void {
        raw.skc_paint_set_color(self.ptr, value);
    }

    pub fn setAntiAlias(self: *Paint, aa: bool) void {
        raw.skc_paint_set_anti_alias(self.ptr, aa);
    }

    pub fn setAlpha(self: *Paint, a: u8) void {
        raw.skc_paint_set_alpha(self.ptr, a);
    }

    pub fn alpha(self: *const Paint) u8 {
        return raw.skc_paint_get_alpha(self.ptr);
    }

    pub fn setStyle(self: *Paint, s: PaintStyle) void {
        raw.skc_paint_set_style(self.ptr, enumToI32(s));
    }

    pub fn style(self: *const Paint) PaintStyle {
        return @enumFromInt(raw.skc_paint_get_style(self.ptr));
    }

    pub fn setStrokeWidth(self: *Paint, w: f32) void {
        raw.skc_paint_set_stroke_width(self.ptr, w);
    }

    pub fn strokeWidth(self: *const Paint) f32 {
        return raw.skc_paint_get_stroke_width(self.ptr);
    }

    pub fn setStrokeMiter(self: *Paint, miter: f32) void {
        raw.skc_paint_set_stroke_miter(self.ptr, miter);
    }

    pub fn strokeMiter(self: *const Paint) f32 {
        return raw.skc_paint_get_stroke_miter(self.ptr);
    }

    pub fn setStrokeCap(self: *Paint, cap: StrokeCap) void {
        raw.skc_paint_set_stroke_cap(self.ptr, enumToI32(cap));
    }

    pub fn strokeCap(self: *const Paint) StrokeCap {
        return @enumFromInt(raw.skc_paint_get_stroke_cap(self.ptr));
    }

    pub fn setStrokeJoin(self: *Paint, join: StrokeJoin) void {
        raw.skc_paint_set_stroke_join(self.ptr, enumToI32(join));
    }

    pub fn strokeJoin(self: *const Paint) StrokeJoin {
        return @enumFromInt(raw.skc_paint_get_stroke_join(self.ptr));
    }

    pub fn setBlendMode(self: *Paint, mode: BlendMode) void {
        raw.skc_paint_set_blend_mode(self.ptr, enumToI32(mode));
    }

    pub fn setColor4f(self: *Paint, value: *const Color4f, color_space: ?*ColorSpace) void {
        raw.skc_paint_set_color4f(
            self.ptr,
            &value.value,
            if (color_space) |cs| cs.ptr else null,
        );
    }

    pub fn setAlphaF(self: *Paint, value: f32) void {
        raw.skc_paint_set_alphaf(self.ptr, value);
    }

    pub fn alphaF(self: *const Paint) f32 {
        return raw.skc_paint_get_alphaf(self.ptr);
    }

    pub fn setDither(self: *Paint, dither: bool) void {
        raw.skc_paint_set_dither(self.ptr, dither);
    }

    pub fn isDither(self: *const Paint) bool {
        return raw.skc_paint_is_dither(self.ptr);
    }

    pub fn setStroke(self: *Paint, stroke: bool) void {
        raw.skc_paint_set_stroke(self.ptr, stroke);
    }

    pub fn setShader(self: *Paint, shader: ?*Shader) void {
        raw.skc_paint_set_shader(self.ptr, if (shader) |v| v.ptr else null);
    }

    pub fn setColorFilter(self: *Paint, filter: ?*ColorFilter) void {
        raw.skc_paint_set_color_filter(self.ptr, if (filter) |v| v.ptr else null);
    }

    pub fn setBlender(self: *Paint, blender: ?*Blender) void {
        raw.skc_paint_set_blender(self.ptr, if (blender) |v| v.ptr else null);
    }

    pub fn setPathEffect(self: *Paint, effect: ?*PathEffect) void {
        raw.skc_paint_set_path_effect(self.ptr, if (effect) |v| v.ptr else null);
    }

    pub fn setMaskFilter(self: *Paint, filter: ?*MaskFilter) void {
        raw.skc_paint_set_mask_filter(self.ptr, if (filter) |v| v.ptr else null);
    }

    pub fn setImageFilter(self: *Paint, filter: ?*ImageFilter) void {
        raw.skc_paint_set_image_filter(self.ptr, if (filter) |v| v.ptr else null);
    }

    pub fn refShader(self: *const Paint) ?Shader {
        const p = raw.skc_paint_ref_shader(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn refColorFilter(self: *const Paint) ?ColorFilter {
        const p = raw.skc_paint_ref_color_filter(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn refBlender(self: *const Paint) ?Blender {
        const p = raw.skc_paint_ref_blender(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn refPathEffect(self: *const Paint) ?PathEffect {
        const p = raw.skc_paint_ref_path_effect(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn refMaskFilter(self: *const Paint) ?MaskFilter {
        const p = raw.skc_paint_ref_mask_filter(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn refImageFilter(self: *const Paint) ?ImageFilter {
        const p = raw.skc_paint_ref_image_filter(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn nothingToDraw(self: *const Paint) bool {
        return raw.skc_paint_nothing_to_draw(self.ptr);
    }

    pub fn canComputeFastBounds(self: *const Paint) bool {
        return raw.skc_paint_can_compute_fast_bounds(self.ptr);
    }

    pub fn computeFastBounds(self: *const Paint, orig: *const Rect) Rect {
        return .{ .value = raw.skc_paint_compute_fast_bounds(self.ptr, &orig.value) };
    }

    pub fn computeFastStrokeBounds(self: *const Paint, orig: *const Rect) Rect {
        return .{ .value = raw.skc_paint_compute_fast_stroke_bounds(self.ptr, &orig.value) };
    }

    pub fn eql(a: *const Paint, b: *const Paint) bool {
        return raw.skc_paint_equal(a.ptr, b.ptr);
    }
};

pub const Path = struct {
    ptr: *raw.skc_path_t,

    pub fn initEmpty() ?Path {
        const p = raw.skc_path_create_empty() orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeRect(x: f32, y: f32, w: f32, h: f32) ?Path {
        const p = raw.skc_path_make_rect(x, y, w, h) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeOval(x: f32, y: f32, w: f32, h: f32) ?Path {
        const p = raw.skc_path_make_oval(x, y, w, h) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeCircle(cx: f32, cy: f32, radius: f32) ?Path {
        const p = raw.skc_path_make_circle(cx, cy, radius) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeLine(x0: f32, y0: f32, x1: f32, y1: f32) ?Path {
        const p = raw.skc_path_make_line(x0, y0, x1, y1) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Path) void {
        raw.skc_path_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn reset(self: *Path) void {
        raw.skc_path_reset(self.ptr);
    }

    pub fn rewind(self: *Path) void {
        raw.skc_path_rewind(self.ptr);
    }

    pub fn setLastPt(self: *Path, x: f32, y: f32) void {
        raw.skc_path_set_last_pt(self.ptr, x, y);
    }

    pub fn isEmpty(self: *const Path) bool {
        return raw.skc_path_is_empty(self.ptr);
    }

    pub fn isFinite(self: *const Path) bool {
        return raw.skc_path_is_finite(self.ptr);
    }

    pub fn isVolatile(self: *const Path) bool {
        return raw.skc_path_is_volatile(self.ptr);
    }

    pub fn setIsVolatile(self: *Path, is_volatile: bool) void {
        raw.skc_path_set_is_volatile(self.ptr, is_volatile);
    }

    pub fn makeIsVolatile(self: *const Path, is_volatile: bool) ?Path {
        const p = raw.skc_path_make_is_volatile(self.ptr, is_volatile) orelse return null;
        return .{ .ptr = p };
    }

    pub fn fillType(self: *const Path) PathFillType {
        return @enumFromInt(raw.skc_path_get_fill_type(self.ptr));
    }

    pub fn setFillType(self: *Path, fill_type: PathFillType) void {
        raw.skc_path_set_fill_type(self.ptr, enumToI32(fill_type));
    }

    pub fn isInverseFillType(self: *const Path) bool {
        return raw.skc_path_is_inverse_fill_type(self.ptr);
    }

    pub fn toggleInverseFillType(self: *Path) void {
        raw.skc_path_toggle_inverse_fill_type(self.ptr);
    }

    pub fn updateBoundsCache(self: *const Path) void {
        raw.skc_path_update_bounds_cache(self.ptr);
    }

    pub fn swap(self: *Path, other: *Path) void {
        raw.skc_path_swap(self.ptr, other.ptr);
    }

    pub fn moveTo(self: *Path, x: f32, y: f32) void {
        raw.skc_path_move_to(self.ptr, x, y);
    }

    pub fn lineTo(self: *Path, x: f32, y: f32) void {
        raw.skc_path_line_to(self.ptr, x, y);
    }

    pub fn quadTo(self: *Path, x1: f32, y1: f32, x2: f32, y2: f32) void {
        raw.skc_path_quad_to(self.ptr, x1, y1, x2, y2);
    }

    pub fn conicTo(self: *Path, x1: f32, y1: f32, x2: f32, y2: f32, weight: f32) void {
        raw.skc_path_conic_to(self.ptr, x1, y1, x2, y2, weight);
    }

    pub fn cubicTo(self: *Path, x1: f32, y1: f32, x2: f32, y2: f32, x3: f32, y3: f32) void {
        raw.skc_path_cubic_to(self.ptr, x1, y1, x2, y2, x3, y3);
    }

    pub fn rmoveTo(self: *Path, dx: f32, dy: f32) void {
        raw.skc_path_rmove_to(self.ptr, dx, dy);
    }

    pub fn rlineTo(self: *Path, dx: f32, dy: f32) void {
        raw.skc_path_rline_to(self.ptr, dx, dy);
    }

    pub fn rquadTo(self: *Path, dx1: f32, dy1: f32, dx2: f32, dy2: f32) void {
        raw.skc_path_rquad_to(self.ptr, dx1, dy1, dx2, dy2);
    }

    pub fn rconicTo(self: *Path, dx1: f32, dy1: f32, dx2: f32, dy2: f32, weight: f32) void {
        raw.skc_path_rconic_to(self.ptr, dx1, dy1, dx2, dy2, weight);
    }

    pub fn rcubicTo(self: *Path, dx1: f32, dy1: f32, dx2: f32, dy2: f32, dx3: f32, dy3: f32) void {
        raw.skc_path_rcubic_to(self.ptr, dx1, dy1, dx2, dy2, dx3, dy3);
    }

    pub fn close(self: *Path) void {
        raw.skc_path_close(self.ptr);
    }

    pub fn addRect(self: *Path, x: f32, y: f32, w: f32, h: f32) void {
        raw.skc_path_add_rect(self.ptr, x, y, w, h);
    }

    pub fn addOval(self: *Path, x: f32, y: f32, w: f32, h: f32) void {
        raw.skc_path_add_oval(self.ptr, x, y, w, h);
    }

    pub fn addCircle(self: *Path, cx: f32, cy: f32, radius: f32) void {
        raw.skc_path_add_circle(self.ptr, cx, cy, radius);
    }

    pub fn addArc(
        self: *Path,
        x: f32,
        y: f32,
        w: f32,
        h: f32,
        start_degrees: f32,
        sweep_degrees: f32,
    ) void {
        raw.skc_path_add_arc(self.ptr, x, y, w, h, start_degrees, sweep_degrees);
    }

    pub fn addRRect(self: *Path, rrect: *const RRect, direction: PathDirection) void {
        raw.skc_path_add_rrect(self.ptr, &rrect.value, enumToI32(direction));
    }

    pub fn addPolygon(self: *Path, points: []const Point, close_poly: bool) void {
        raw.skc_path_add_polygon(
            self.ptr,
            if (points.len == 0) null else @ptrCast(points.ptr),
            @intCast(points.len),
            close_poly,
        );
    }

    pub fn addPath(self: *Path, src: *const Path, add_mode: PathAddMode) void {
        raw.skc_path_add_path(self.ptr, src.ptr, enumToI32(add_mode));
    }

    pub fn addPathOffset(self: *Path, src: *const Path, dx: f32, dy: f32, add_mode: PathAddMode) void {
        raw.skc_path_add_path_offset(self.ptr, src.ptr, dx, dy, enumToI32(add_mode));
    }

    pub fn addPathMatrix(self: *Path, src: *const Path, matrix: *const Matrix, add_mode: PathAddMode) void {
        raw.skc_path_add_path_matrix(self.ptr, src.ptr, &matrix.value, enumToI32(add_mode));
    }

    pub fn makeReversed(self: *const Path) ?Path {
        const p = raw.skc_path_make_reversed(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn countPoints(self: *const Path) i32 {
        return raw.skc_path_count_points(self.ptr);
    }

    pub fn countVerbs(self: *const Path) i32 {
        return raw.skc_path_count_verbs(self.ptr);
    }

    pub fn bounds(self: *const Path) Rect {
        return .{ .value = raw.skc_path_get_bounds(self.ptr) };
    }

    pub fn isLastContourClosed(self: *const Path) bool {
        return raw.skc_path_is_last_contour_closed(self.ptr);
    }

    pub fn getPoints(self: *const Path, out_points: []Point) usize {
        return raw.skc_path_get_points(
            self.ptr,
            if (out_points.len == 0) null else @ptrCast(out_points.ptr),
            out_points.len,
        );
    }

    pub fn getVerbs(self: *const Path, out_verbs: []u8) usize {
        return raw.skc_path_get_verbs(
            self.ptr,
            if (out_verbs.len == 0) null else out_verbs.ptr,
            out_verbs.len,
        );
    }

    pub fn contains(self: *const Path, x: f32, y: f32) bool {
        return raw.skc_path_contains(self.ptr, x, y);
    }

    pub fn isInterpolatable(a: *const Path, b: *const Path) bool {
        return raw.skc_path_is_interpolatable(a.ptr, b.ptr);
    }

    pub fn interpolate(a: *const Path, b: *const Path, weight: f32, out: *Path) bool {
        return raw.skc_path_interpolate(a.ptr, b.ptr, weight, out.ptr);
    }

    pub fn offset(self: *Path, dx: f32, dy: f32) void {
        raw.skc_path_offset(self.ptr, dx, dy);
    }

    pub fn transform(self: *Path, matrix: *const Matrix) void {
        raw.skc_path_transform(self.ptr, &matrix.value);
    }

    pub fn makeInterpolate(a: *const Path, b: *const Path, weight: f32) ?Path {
        const p = raw.skc_path_make_interpolate(a.ptr, b.ptr, weight) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeOffset(src: *const Path, dx: f32, dy: f32, out: *Path) bool {
        return raw.skc_path_make_offset(src.ptr, dx, dy, out.ptr);
    }

    pub fn makeTransform(src: *const Path, matrix: *const Matrix, out: *Path) bool {
        return raw.skc_path_make_transform(src.ptr, &matrix.value, out.ptr);
    }

    pub fn computeFiniteBounds(self: *const Path) ?Rect {
        var out: raw.skc_rect_t = undefined;
        if (!raw.skc_path_compute_finite_bounds(self.ptr, &out)) return null;
        return .{ .value = out };
    }

    pub fn computeTightBounds(self: *const Path) Rect {
        return .{ .value = raw.skc_path_compute_tight_bounds(self.ptr) };
    }

    pub fn conservativelyContainsRect(self: *const Path, rect: *const Rect) bool {
        return raw.skc_path_conservatively_contains_rect(self.ptr, &rect.value);
    }

    pub fn isRect(self: *const Path) ?Rect {
        var out: raw.skc_rect_t = undefined;
        if (!raw.skc_path_is_rect(self.ptr, &out)) return null;
        return .{ .value = out };
    }

    pub fn isOval(self: *const Path) ?Rect {
        var out: raw.skc_rect_t = undefined;
        if (!raw.skc_path_is_oval(self.ptr, &out)) return null;
        return .{ .value = out };
    }

    pub fn isRRect(self: *const Path) ?RRect {
        var out: raw.skc_rrect_t = undefined;
        if (!raw.skc_path_is_rrect(self.ptr, &out)) return null;
        return .{ .value = out };
    }

    pub fn isLine(self: *const Path) ?[2]Point {
        var out: [2]raw.skc_point_t = undefined;
        if (!raw.skc_path_is_line(self.ptr, &out)) return null;
        return .{
            Point.fromC(out[0]),
            Point.fromC(out[1]),
        };
    }

    pub fn isConvex(self: *const Path) bool {
        return raw.skc_path_is_convex(self.ptr);
    }

    pub fn generationId(self: *const Path) u32 {
        return raw.skc_path_get_generation_id(self.ptr);
    }

    pub fn fromSvg(svg: [:0]const u8) ?Path {
        var out = Path.initEmpty() orelse return null;
        if (!raw.skc_path_from_svg(svg.ptr, out.ptr)) {
            out.deinit();
            return null;
        }
        return out;
    }

    pub fn toSvg(self: *const Path) ?String {
        const p = raw.skc_path_to_svg(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn eql(a: *const Path, b: *const Path) bool {
        return raw.skc_path_equal(a.ptr, b.ptr);
    }
};

pub const PathBuilder = struct {
    ptr: *raw.skc_path_builder_t,

    pub fn init() ?PathBuilder {
        const p = raw.skc_path_builder_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *PathBuilder) void {
        raw.skc_path_builder_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn reset(self: *PathBuilder) void {
        raw.skc_path_builder_reset(self.ptr);
    }

    pub fn moveTo(self: *PathBuilder, x: f32, y: f32) void {
        raw.skc_path_builder_move_to(self.ptr, x, y);
    }

    pub fn lineTo(self: *PathBuilder, x: f32, y: f32) void {
        raw.skc_path_builder_line_to(self.ptr, x, y);
    }

    pub fn quadTo(self: *PathBuilder, x1: f32, y1: f32, x2: f32, y2: f32) void {
        raw.skc_path_builder_quad_to(self.ptr, x1, y1, x2, y2);
    }

    pub fn conicTo(self: *PathBuilder, x1: f32, y1: f32, x2: f32, y2: f32, weight: f32) void {
        raw.skc_path_builder_conic_to(self.ptr, x1, y1, x2, y2, weight);
    }

    pub fn cubicTo(self: *PathBuilder, x1: f32, y1: f32, x2: f32, y2: f32, x3: f32, y3: f32) void {
        raw.skc_path_builder_cubic_to(self.ptr, x1, y1, x2, y2, x3, y3);
    }

    pub fn rmoveTo(self: *PathBuilder, dx: f32, dy: f32) void {
        raw.skc_path_builder_rmove_to(self.ptr, dx, dy);
    }

    pub fn rlineTo(self: *PathBuilder, dx: f32, dy: f32) void {
        raw.skc_path_builder_rline_to(self.ptr, dx, dy);
    }

    pub fn rquadTo(self: *PathBuilder, dx1: f32, dy1: f32, dx2: f32, dy2: f32) void {
        raw.skc_path_builder_rquad_to(self.ptr, dx1, dy1, dx2, dy2);
    }

    pub fn rconicTo(self: *PathBuilder, dx1: f32, dy1: f32, dx2: f32, dy2: f32, weight: f32) void {
        raw.skc_path_builder_rconic_to(self.ptr, dx1, dy1, dx2, dy2, weight);
    }

    pub fn rcubicTo(self: *PathBuilder, dx1: f32, dy1: f32, dx2: f32, dy2: f32, dx3: f32, dy3: f32) void {
        raw.skc_path_builder_rcubic_to(self.ptr, dx1, dy1, dx2, dy2, dx3, dy3);
    }

    pub fn close(self: *PathBuilder) void {
        raw.skc_path_builder_close(self.ptr);
    }

    pub fn addRect(self: *PathBuilder, x: f32, y: f32, w: f32, h: f32) void {
        raw.skc_path_builder_add_rect(self.ptr, x, y, w, h);
    }

    pub fn addOval(self: *PathBuilder, x: f32, y: f32, w: f32, h: f32) void {
        raw.skc_path_builder_add_oval(self.ptr, x, y, w, h);
    }

    pub fn addCircle(self: *PathBuilder, cx: f32, cy: f32, radius: f32) void {
        raw.skc_path_builder_add_circle(self.ptr, cx, cy, radius);
    }

    pub fn addArc(
        self: *PathBuilder,
        x: f32,
        y: f32,
        w: f32,
        h: f32,
        start_degrees: f32,
        sweep_degrees: f32,
    ) void {
        raw.skc_path_builder_add_arc(self.ptr, x, y, w, h, start_degrees, sweep_degrees);
    }

    pub fn addRRect(self: *PathBuilder, rrect: *const RRect, direction: PathDirection) void {
        raw.skc_path_builder_add_rrect(self.ptr, &rrect.value, enumToI32(direction));
    }

    pub fn addPolygon(self: *PathBuilder, points: []const Point, close_poly: bool) void {
        raw.skc_path_builder_add_polygon(
            self.ptr,
            if (points.len == 0) null else @ptrCast(points.ptr),
            @intCast(points.len),
            close_poly,
        );
    }

    pub fn addPath(self: *PathBuilder, path: *const Path, add_mode: PathAddMode) void {
        raw.skc_path_builder_add_path(self.ptr, path.ptr, enumToI32(add_mode));
    }

    pub fn addPathOffset(self: *PathBuilder, path: *const Path, dx: f32, dy: f32, add_mode: PathAddMode) void {
        raw.skc_path_builder_add_path_offset(self.ptr, path.ptr, dx, dy, enumToI32(add_mode));
    }

    pub fn addPathMatrix(self: *PathBuilder, path: *const Path, matrix: *const Matrix, add_mode: PathAddMode) void {
        raw.skc_path_builder_add_path_matrix(self.ptr, path.ptr, &matrix.value, enumToI32(add_mode));
    }

    pub fn addRaw(self: *PathBuilder, raw_path: ?*const raw.skc_path_raw_t) void {
        raw.skc_path_builder_add_raw(self.ptr, raw_path);
    }

    pub fn computeFiniteBounds(self: *const PathBuilder) ?Rect {
        var out: raw.skc_rect_t = undefined;
        if (!raw.skc_path_builder_compute_finite_bounds(self.ptr, &out)) return null;
        return .{ .value = out };
    }

    pub fn computeTightBounds(self: *const PathBuilder) ?Rect {
        var out: raw.skc_rect_t = undefined;
        if (!raw.skc_path_builder_compute_tight_bounds(self.ptr, &out)) return null;
        return .{ .value = out };
    }

    pub fn offset(self: *PathBuilder, dx: f32, dy: f32) void {
        raw.skc_path_builder_offset(self.ptr, dx, dy);
    }

    pub fn transform(self: *PathBuilder, matrix: *const Matrix) void {
        raw.skc_path_builder_transform(self.ptr, &matrix.value);
    }

    pub fn snapshot(self: *const PathBuilder) ?Path {
        const p = raw.skc_path_builder_snapshot(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn detach(self: *PathBuilder) ?Path {
        const p = raw.skc_path_builder_detach(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const PathOps = struct {
    pub fn op(one: *const Path, two: *const Path, op_kind: PathOp) ?Path {
        const p = raw.skc_pathops_op(one.ptr, two.ptr, enumToI32(op_kind)) orelse return null;
        return .{ .ptr = p };
    }

    pub fn simplify(path: *const Path) ?Path {
        const p = raw.skc_pathops_simplify(path.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn asWinding(path: *const Path) ?Path {
        const p = raw.skc_pathops_as_winding(path.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const OpBuilder = struct {
    ptr: *raw.skc_op_builder_t,

    pub fn init() ?OpBuilder {
        const p = raw.skc_op_builder_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *OpBuilder) void {
        raw.skc_op_builder_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn add(self: *OpBuilder, path: *const Path, op_kind: PathOp) void {
        raw.skc_op_builder_add(self.ptr, path.ptr, enumToI32(op_kind));
    }

    pub fn resolve(self: *OpBuilder) ?Path {
        const p = raw.skc_op_builder_resolve(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const Image = struct {
    ptr: *raw.skc_image_t,
    pub const MakeWithFilterResult = struct {
        image: Image,
        subset: raw.skc_irect_t,
        offset: raw.skc_ipoint_t,
    };

    pub fn makeDeferredFromEncoded(encoded_data: *const Data) ?Image {
        const p = raw.skc_image_make_deferred_from_encoded(encoded_data.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeDeferredFromGenerator(image_generator: *ImageGenerator) ?Image {
        const p = raw.skc_image_make_deferred_from_generator(image_generator.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeDeferredFromPicture(
        picture: *const Picture,
        w: i32,
        h: i32,
        matrix: ?*const Matrix,
        paint: ?*const Paint,
        bit_depth: i32,
    ) ?Image {
        const p = raw.skc_image_make_deferred_from_picture(
            picture.ptr,
            w,
            h,
            if (matrix) |m| &m.value else null,
            if (paint) |v| v.ptr else null,
            bit_depth,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeDeferredFromPictureWithProps(
        picture: *const Picture,
        w: i32,
        h: i32,
        matrix: ?*const Matrix,
        paint: ?*const Paint,
        bit_depth: i32,
        props: ?*const SurfaceProps,
    ) ?Image {
        const p = raw.skc_image_make_deferred_from_picture_with_props(
            picture.ptr,
            w,
            h,
            if (matrix) |m| &m.value else null,
            if (paint) |v| v.ptr else null,
            bit_depth,
            if (props) |sp| &sp.value else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeRasterFromBitmap(bitmap: *const Bitmap) ?Image {
        const p = raw.skc_image_make_raster_from_bitmap(bitmap.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeRasterFromCompressedTextureData(
        data: *const Data,
        w: i32,
        h: i32,
        compression_type: i32,
    ) ?Image {
        const p = raw.skc_image_make_raster_from_compressed_texture_data(data.ptr, w, h, compression_type) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeRasterFromPixmapCopy(info: *const ImageInfo, pixels: []const u8, row_bytes: usize) ?Image {
        const p = raw.skc_image_make_raster_from_pixmap_copy(
            &info.value,
            if (pixels.len == 0) null else @ptrCast(pixels.ptr),
            row_bytes,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeRasterFromPixmap(
        info: *const ImageInfo,
        pixels: []const u8,
        row_bytes: usize,
        release_proc: ImageRasterReleaseProc,
        context: ?*anyopaque,
    ) ?Image {
        const p = raw.skc_image_make_raster_from_pixmap(
            &info.value,
            if (pixels.len == 0) null else @ptrCast(pixels.ptr),
            row_bytes,
            release_proc,
            context,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeRasterFromData(info: *const ImageInfo, pixels: *const Data, row_bytes: usize) ?Image {
        const p = raw.skc_image_make_raster_from_data(&info.value, pixels.ptr, row_bytes) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeWithFilter(
        src: *const Image,
        filter: ?*const anyopaque,
        subset: *const IRect,
        clip_bounds: *const IRect,
    ) ?MakeWithFilterResult {
        var out_subset: raw.skc_irect_t = undefined;
        var out_offset: raw.skc_ipoint_t = undefined;
        const p = raw.skc_image_make_with_filter(
            src.ptr,
            @ptrCast(filter),
            &subset.value,
            &clip_bounds.value,
            &out_subset,
            &out_offset,
        ) orelse return null;
        return .{
            .image = .{ .ptr = p },
            .subset = out_subset,
            .offset = out_offset,
        };
    }

    pub fn ref(self: *const Image) ?Image {
        const p = raw.skc_image_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Image) void {
        raw.skc_image_unref(self.ptr);
        self.* = undefined;
    }

    pub fn width(self: *const Image) i32 {
        return raw.skc_image_width(self.ptr);
    }

    pub fn height(self: *const Image) i32 {
        return raw.skc_image_height(self.ptr);
    }

    pub fn imageInfo(self: *const Image) ?ImageInfo {
        var out: raw.skc_image_info_t = undefined;
        if (!raw.skc_image_get_image_info(self.ptr, &out)) return null;
        return .{ .value = out };
    }

    pub fn dimensions(self: *const Image) raw.skc_ipoint_t {
        return raw.skc_image_dimensions(self.ptr);
    }

    pub fn bounds(self: *const Image) IRect {
        return .{ .value = raw.skc_image_bounds(self.ptr) };
    }

    pub fn uniqueId(self: *const Image) u32 {
        return raw.skc_image_unique_id(self.ptr);
    }

    pub fn isAlphaOnly(self: *const Image) bool {
        return raw.skc_image_is_alpha_only(self.ptr);
    }

    pub fn isOpaque(self: *const Image) bool {
        return raw.skc_image_is_opaque(self.ptr);
    }

    pub fn isTextureBacked(self: *const Image) bool {
        return raw.skc_image_is_texture_backed(self.ptr);
    }

    pub fn isLazyGenerated(self: *const Image) bool {
        return raw.skc_image_is_lazy_generated(self.ptr);
    }

    pub fn hasMipmaps(self: *const Image) bool {
        return raw.skc_image_has_mipmaps(self.ptr);
    }

    pub fn alphaType(self: *const Image) AlphaType {
        return @enumFromInt(raw.skc_image_alpha_type(self.ptr));
    }

    pub fn colorType(self: *const Image) ColorType {
        return @enumFromInt(raw.skc_image_color_type(self.ptr));
    }

    pub fn isValid(self: *const Image) bool {
        return raw.skc_image_is_valid(self.ptr);
    }

    pub fn readPixels(
        self: *const Image,
        dst_info: *const ImageInfo,
        dst_pixels: []u8,
        dst_row_bytes: usize,
        src_x: i32,
        src_y: i32,
    ) bool {
        return raw.skc_image_read_pixels(
            self.ptr,
            &dst_info.value,
            if (dst_pixels.len == 0) null else @ptrCast(dst_pixels.ptr),
            dst_row_bytes,
            src_x,
            src_y,
        );
    }

    pub fn makeShader(self: *const Image, tile_mode_x: TileMode, tile_mode_y: TileMode, sampling: *const SamplingOptions, local_matrix: ?*const Matrix) ?Shader {
        const p = raw.skc_image_make_shader(self.ptr, enumToI32(tile_mode_x), enumToI32(tile_mode_y), &sampling.value, if (local_matrix) |m| &m.value else null) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeRawShader(self: *const Image, tile_mode_x: TileMode, tile_mode_y: TileMode, sampling: *const SamplingOptions, local_matrix: ?*const Matrix) ?Shader {
        const p = raw.skc_image_make_raw_shader(self.ptr, enumToI32(tile_mode_x), enumToI32(tile_mode_y), &sampling.value, if (local_matrix) |m| &m.value else null) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeColorSpace(self: *const Image, color_space: ?*const ColorSpace) ?Image {
        const p = raw.skc_image_make_color_space(self.ptr, if (color_space) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeColorTypeAndColorSpace(self: *const Image, color_type: ColorType, color_space: ?*const ColorSpace) ?Image {
        const p = raw.skc_image_make_color_type_and_color_space(self.ptr, enumToI32(color_type), if (color_space) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeSubset(self: *const Image, subset: *const IRect) ?Image {
        const p = raw.skc_image_make_subset(self.ptr, &subset.value) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeTemporaryImage(self: *const Image) ?Image {
        const p = raw.skc_image_make_temporary_image(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn reinterpretColorSpace(self: *const Image, color_space: ?*const ColorSpace) ?Image {
        const p = raw.skc_image_reinterpret_color_space(self.ptr, if (color_space) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }

    pub fn withDefaultMipmaps(self: *const Image) ?Image {
        const p = raw.skc_image_with_default_mipmaps(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeScaled(self: *const Image, info: *const ImageInfo, sampling: *const SamplingOptions) ?Image {
        const p = raw.skc_image_make_scaled(self.ptr, &info.value, &sampling.value) orelse return null;
        return .{ .ptr = p };
    }

    pub fn refEncodedData(self: *const Image) ?Data {
        const p = raw.skc_image_ref_encoded_data(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn refColorSpace(self: *const Image) ?ColorSpace {
        const p = raw.skc_image_ref_color_space(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn peekPixels(self: *const Image) ?struct { info: ImageInfo, pixels: *const anyopaque, row_bytes: usize } {
        var out_info: raw.skc_image_info_t = undefined;
        var out_pixels: ?*const anyopaque = null;
        var out_row_bytes: usize = 0;
        if (!raw.skc_image_peek_pixels(self.ptr, &out_info, @ptrCast(&out_pixels), &out_row_bytes)) return null;
        const pixels = out_pixels orelse return null;
        return .{ .info = .{ .value = out_info }, .pixels = pixels, .row_bytes = out_row_bytes };
    }

    pub fn scalePixels(self: *const Image, dst_info: *const ImageInfo, dst_pixels: []u8, dst_row_bytes: usize, sampling: *const SamplingOptions, caching_hint: i32) bool {
        return raw.skc_image_scale_pixels(
            self.ptr,
            &dst_info.value,
            if (dst_pixels.len == 0) null else @ptrCast(dst_pixels.ptr),
            dst_row_bytes,
            &sampling.value,
            caching_hint,
        );
    }

    pub fn asyncRescaleAndReadPixels(
        self: *const Image,
        dst_info: *const ImageInfo,
        src_rect: *const IRect,
        rescale_gamma: RescaleGamma,
        rescale_mode: RescaleMode,
        callback: AsyncReadResultProc,
        user_context: ?*anyopaque,
    ) void {
        raw.skc_image_async_rescale_and_read_pixels(
            self.ptr,
            &dst_info.value,
            &src_rect.value,
            enumToI32(rescale_gamma),
            enumToI32(rescale_mode),
            callback,
            user_context,
        );
    }

    pub fn asyncRescaleAndReadPixelsYuv420(
        self: *const Image,
        yuv_color_space: YuvColorSpace,
        dst_color_space: ?*const ColorSpace,
        src_rect: *const IRect,
        dst_size: raw.skc_ipoint_t,
        rescale_gamma: RescaleGamma,
        rescale_mode: RescaleMode,
        callback: AsyncReadResultProc,
        user_context: ?*anyopaque,
    ) void {
        raw.skc_image_async_rescale_and_read_pixels_yuv420(
            self.ptr,
            enumToI32(yuv_color_space),
            if (dst_color_space) |v| v.ptr else null,
            &src_rect.value,
            dst_size,
            enumToI32(rescale_gamma),
            enumToI32(rescale_mode),
            callback,
            user_context,
        );
    }

    pub fn asyncRescaleAndReadPixelsYuva420(
        self: *const Image,
        yuv_color_space: YuvColorSpace,
        dst_color_space: ?*const ColorSpace,
        src_rect: *const IRect,
        dst_size: raw.skc_ipoint_t,
        rescale_gamma: RescaleGamma,
        rescale_mode: RescaleMode,
        callback: AsyncReadResultProc,
        user_context: ?*anyopaque,
    ) void {
        raw.skc_image_async_rescale_and_read_pixels_yuva420(
            self.ptr,
            enumToI32(yuv_color_space),
            if (dst_color_space) |v| v.ptr else null,
            &src_rect.value,
            dst_size,
            enumToI32(rescale_gamma),
            enumToI32(rescale_mode),
            callback,
            user_context,
        );
    }

    pub fn deferredFromAndroidHardwareBuffer(hardware_buffer: ?*anyopaque, alpha_type: AlphaType) ?Image {
        const p = raw.skc_image_deferred_from_android_hardware_buffer(hardware_buffer, enumToI32(alpha_type)) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deferredFromAndroidHardwareBufferWithColorSpace(
        hardware_buffer: ?*anyopaque,
        alpha_type: AlphaType,
        color_space: ?*const ColorSpace,
        surface_origin: SurfaceOrigin,
    ) ?Image {
        const p = raw.skc_image_deferred_from_android_hardware_buffer_with_colorspace(
            hardware_buffer,
            enumToI32(alpha_type),
            if (color_space) |cs| cs.ptr else null,
            enumToI32(surface_origin),
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn textureFromAndroidHardwareBufferWithData(
        context: *const GrDirectContext,
        pixmap_info: *const ImageInfo,
        pixmap_pixels: []const u8,
        pixmap_row_bytes: usize,
        hardware_buffer: ?*anyopaque,
        surface_origin: SurfaceOrigin,
    ) ?Image {
        const p = raw.skc_image_texture_from_android_hardware_buffer_with_data(
            context.ptr,
            &pixmap_info.value,
            if (pixmap_pixels.len == 0) null else @ptrCast(pixmap_pixels.ptr),
            pixmap_row_bytes,
            hardware_buffer,
            enumToI32(surface_origin),
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn pinnableRasterFromBitmap(bitmap: *const Bitmap) ?Image {
        const p = raw.skc_image_pinnable_raster_from_bitmap(bitmap.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn rasterFromBitmapNoCopy(bitmap: *const Bitmap) ?Image {
        const p = raw.skc_image_raster_from_bitmap_no_copy(bitmap.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn adoptTextureFrom(
        context: *const GrRecordingContext,
        backend_texture: *const GrBackendTexture,
        texture_origin: SurfaceOrigin,
        color_type: ColorType,
        alpha_type: AlphaType,
        color_space: ?*const ColorSpace,
    ) ?Image {
        const p = raw.skc_image_adopt_texture_from(
            context.ptr,
            backend_texture.ptr,
            enumToI32(texture_origin),
            enumToI32(color_type),
            enumToI32(alpha_type),
            if (color_space) |cs| cs.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn borrowTextureFrom(
        context: *const GrRecordingContext,
        backend_texture: *const GrBackendTexture,
        texture_origin: SurfaceOrigin,
        color_type: ColorType,
        alpha_type: AlphaType,
        color_space: ?*const ColorSpace,
        release_proc: GrTextureReleaseProc,
        user_context: ?*anyopaque,
    ) ?Image {
        const p = raw.skc_image_borrow_texture_from(
            context.ptr,
            backend_texture.ptr,
            enumToI32(texture_origin),
            enumToI32(color_type),
            enumToI32(alpha_type),
            if (color_space) |cs| cs.ptr else null,
            release_proc,
            user_context,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn textureFromImage(context: *const GrDirectContext, image: *const Image, mipmapped: bool, budgeted: bool) ?Image {
        const p = raw.skc_image_texture_from_image(context.ptr, image.ptr, mipmapped, budgeted) orelse return null;
        return .{ .ptr = p };
    }

    pub fn getBackendTexture(
        self: *const Image,
        flush_pending_io: bool,
    ) ?struct { texture: GrBackendTexture, origin: SurfaceOrigin } {
        var texture = GrBackendTexture.init() orelse return null;
        var origin: i32 = 0;
        if (!raw.skc_image_get_backend_texture_from_image(self.ptr, texture.ptr, flush_pending_io, &origin)) {
            texture.deinit();
            return null;
        }
        return .{ .texture = texture, .origin = @enumFromInt(origin) };
    }

    pub fn makeBackendTexture(
        context: *const GrDirectContext,
        image: *const Image,
    ) ?struct { texture: GrBackendTexture, release: ?GrBackendTextureRelease } {
        var texture = GrBackendTexture.init() orelse return null;
        var out_release: ?*raw.skc_gr_backend_texture_release_t = null;
        if (!raw.skc_image_make_backend_texture_from_image(context.ptr, image.ptr, texture.ptr, &out_release)) {
            texture.deinit();
            return null;
        }
        return .{
            .texture = texture,
            .release = if (out_release) |p| .{ .ptr = p } else null,
        };
    }

    pub fn crossContextTextureFromPixmap(
        context: *const GrDirectContext,
        info: *const ImageInfo,
        pixels: []const u8,
        row_bytes: usize,
        build_mips: bool,
        limit_to_max_texture_size: bool,
    ) ?Image {
        const p = raw.skc_image_cross_context_texture_from_pixmap(
            context.ptr,
            &info.value,
            if (pixels.len == 0) null else @ptrCast(pixels.ptr),
            row_bytes,
            build_mips,
            limit_to_max_texture_size,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn textureFromCompressedTexture(
        context: *const GrRecordingContext,
        backend_texture: *const GrBackendTexture,
        origin: SurfaceOrigin,
        alpha_type: AlphaType,
        color_space: ?*const ColorSpace,
        release_proc: GrTextureReleaseProc,
        user_context: ?*anyopaque,
    ) ?Image {
        const p = raw.skc_image_texture_from_compressed_texture(
            context.ptr,
            backend_texture.ptr,
            enumToI32(origin),
            enumToI32(alpha_type),
            if (color_space) |cs| cs.ptr else null,
            release_proc,
            user_context,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn textureFromCompressedTextureData(
        context: *const GrDirectContext,
        data: *const Data,
        w: i32,
        h: i32,
        compression_type: i32,
        mipmapped: bool,
        is_protected: bool,
    ) ?Image {
        const p = raw.skc_image_texture_from_compressed_texture_data(
            context.ptr,
            data.ptr,
            w,
            h,
            compression_type,
            mipmapped,
            is_protected,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn textureFromYuvaPixmaps(
        context: *const GrRecordingContext,
        pixmaps: *const YuvaPixmaps,
        build_mips: bool,
        limit_to_max_texture_size: bool,
        image_color_space: ?*const ColorSpace,
    ) ?Image {
        const p = raw.skc_image_texture_from_yuva_pixmaps(
            context.ptr,
            pixmaps.ptr,
            build_mips,
            limit_to_max_texture_size,
            if (image_color_space) |cs| cs.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn textureFromYuvaTextures(
        context: *const GrRecordingContext,
        yuva_textures: *const GrYuvaBackendTextures,
        image_color_space: ?*const ColorSpace,
        release_proc: GrTextureReleaseProc,
        user_context: ?*anyopaque,
    ) ?Image {
        const p = raw.skc_image_texture_from_yuva_textures(
            context.ptr,
            yuva_textures.ptr,
            if (image_color_space) |cs| cs.ptr else null,
            release_proc,
            user_context,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn subsetTextureFrom(
        context: *const GrDirectContext,
        image: *const Image,
        subset: *const IRect,
    ) ?Image {
        const p = raw.skc_image_subset_texture_from(context.ptr, image.ptr, &subset.value) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeWithFilterGanesh(
        context: *const GrRecordingContext,
        src: *const Image,
        filter: *const ImageFilter,
        subset: *const IRect,
        clip_bounds: *const IRect,
    ) ?MakeWithFilterResult {
        var out_subset: raw.skc_irect_t = undefined;
        var out_offset: raw.skc_ipoint_t = undefined;
        const p = raw.skc_image_make_with_filter_ganesh(
            context.ptr,
            src.ptr,
            filter.ptr,
            &subset.value,
            &clip_bounds.value,
            &out_subset,
            &out_offset,
        ) orelse return null;
        return .{
            .image = .{ .ptr = p },
            .subset = out_subset,
            .offset = out_offset,
        };
    }
};

pub const AsyncReadResult = struct {
    ptr: *const raw.skc_async_read_result_t,

    pub fn count(self: *const AsyncReadResult) i32 {
        return raw.skc_async_read_result_count(self.ptr);
    }

    pub fn data(self: *const AsyncReadResult, plane_index: i32) ?*const anyopaque {
        return raw.skc_async_read_result_data(self.ptr, plane_index);
    }

    pub fn rowBytes(self: *const AsyncReadResult, plane_index: i32) usize {
        return raw.skc_async_read_result_row_bytes(self.ptr, plane_index);
    }
};

pub const ImageGenerator = struct {
    ptr: *raw.skc_image_generator_t,

    pub fn makeFromEncoded(encoded_data: *const Data, has_alpha_type: bool, alpha_type: AlphaType) ?ImageGenerator {
        const p = raw.skc_image_generator_make_from_encoded(encoded_data.ptr, has_alpha_type, enumToI32(alpha_type)) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFromEncodedWic(encoded_data: *const Data) ?ImageGenerator {
        const p = raw.skc_image_generator_make_from_encoded_wic(encoded_data.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFromEncodedCg(encoded_data: *const Data) ?ImageGenerator {
        const p = raw.skc_image_generator_make_from_encoded_cg(encoded_data.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFromEncodedNdk(encoded_data: *const Data) ?ImageGenerator {
        const p = raw.skc_image_generator_make_from_encoded_ndk(encoded_data.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *ImageGenerator) void {
        raw.skc_image_generator_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn uniqueId(self: *const ImageGenerator) u32 {
        return raw.skc_image_generator_unique_id(self.ptr);
    }

    pub fn getInfo(self: *const ImageGenerator) ?ImageInfo {
        var out: raw.skc_image_info_t = undefined;
        if (!raw.skc_image_generator_get_info(self.ptr, &out)) {
            return null;
        }
        return .{ .value = out };
    }

    pub fn refEncodedData(self: *const ImageGenerator) ?Data {
        const p = raw.skc_image_generator_ref_encoded_data(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const Canvas = struct {
    ptr: *raw.skc_canvas_t,

    pub fn makeNull() ?Canvas {
        const p = raw.skc_canvas_make_null() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Canvas) void {
        raw.skc_canvas_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn detachData(self: *Canvas) ?Data {
        const p = raw.skc_canvas_detach_data(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn save(self: *Canvas) i32 {
        return raw.skc_canvas_save(self.ptr);
    }

    pub fn saveCount(self: *const Canvas) i32 {
        return raw.skc_canvas_get_save_count(self.ptr);
    }

    pub fn imageInfo(self: *const Canvas) ImageInfo {
        return .{ .value = raw.skc_canvas_get_image_info(self.ptr) };
    }

    pub fn saveLayer(self: *Canvas, rec: *const SaveLayerRec) i32 {
        return raw.skc_canvas_save_layer(self.ptr, &rec.value);
    }

    pub fn saveLayerAlphaf(self: *Canvas, bounds: ?*const Rect, alpha: f32) i32 {
        return raw.skc_canvas_save_layer_alphaf(self.ptr, if (bounds) |v| &v.value else null, alpha);
    }

    pub fn restore(self: *Canvas) void {
        raw.skc_canvas_restore(self.ptr);
    }

    pub fn restoreToCount(self: *Canvas, save_count: i32) void {
        raw.skc_canvas_restore_to_count(self.ptr, save_count);
    }

    pub fn clear(self: *Canvas, color: Color) void {
        raw.skc_canvas_clear(self.ptr, color);
    }

    pub fn drawColor(self: *Canvas, color: Color, blend_mode: BlendMode) void {
        raw.skc_canvas_draw_color(self.ptr, color, enumToI32(blend_mode));
    }

    pub fn drawColor4f(self: *Canvas, color: *const Color4f, blend_mode: BlendMode) void {
        raw.skc_canvas_draw_color4f(self.ptr, &color.value, enumToI32(blend_mode));
    }

    pub fn translate(self: *Canvas, dx: f32, dy: f32) void {
        raw.skc_canvas_translate(self.ptr, dx, dy);
    }

    pub fn scale(self: *Canvas, sx: f32, sy: f32) void {
        raw.skc_canvas_scale(self.ptr, sx, sy);
    }

    pub fn skew(self: *Canvas, sx: f32, sy: f32) void {
        raw.skc_canvas_skew(self.ptr, sx, sy);
    }

    pub fn rotate(self: *Canvas, degrees: f32) void {
        raw.skc_canvas_rotate(self.ptr, degrees);
    }

    pub fn concatMatrix(self: *Canvas, matrix: *const Matrix) void {
        raw.skc_canvas_concat_matrix(self.ptr, &matrix.value);
    }

    pub fn concatM44(self: *Canvas, m44: *const M44) void {
        raw.skc_canvas_concat_m44(self.ptr, &m44.value);
    }

    pub fn setMatrix(self: *Canvas, matrix: *const Matrix) void {
        raw.skc_canvas_set_matrix(self.ptr, &matrix.value);
    }

    pub fn setM44(self: *Canvas, m44: *const M44) void {
        raw.skc_canvas_set_m44(self.ptr, &m44.value);
    }

    pub fn resetMatrix(self: *Canvas) void {
        raw.skc_canvas_reset_matrix(self.ptr);
    }

    pub fn totalMatrix(self: *const Canvas) Matrix {
        return .{ .value = raw.skc_canvas_get_total_matrix(self.ptr) };
    }

    pub fn localToDevice(self: *const Canvas) M44 {
        var out: raw.skc_m44_t = undefined;
        raw.skc_canvas_get_local_to_device(self.ptr, &out);
        return .{ .value = out };
    }

    pub fn clipRect(self: *Canvas, rect: *const Rect, clip_op: ClipOp, do_aa: bool) void {
        raw.skc_canvas_clip_rect(self.ptr, &rect.value, enumToI32(clip_op), do_aa);
    }

    pub fn clipRRect(self: *Canvas, rrect: *const RRect, clip_op: ClipOp, do_aa: bool) void {
        raw.skc_canvas_clip_rrect(self.ptr, &rrect.value, enumToI32(clip_op), do_aa);
    }

    pub fn clipPath(self: *Canvas, path: *const Path, clip_op: ClipOp, do_aa: bool) void {
        raw.skc_canvas_clip_path(self.ptr, path.ptr, enumToI32(clip_op), do_aa);
    }

    pub fn clipShader(self: *Canvas, shader: *Shader, clip_op: ClipOp) void {
        raw.skc_canvas_clip_shader(self.ptr, shader.ptr, enumToI32(clip_op));
    }

    pub fn clipRegion(self: *Canvas, region: *const Region, clip_op: ClipOp) void {
        raw.skc_canvas_clip_region(self.ptr, region.ptr, enumToI32(clip_op));
    }

    pub fn quickRejectRect(self: *const Canvas, rect: *const Rect) bool {
        return raw.skc_canvas_quick_reject_rect(self.ptr, &rect.value);
    }

    pub fn quickRejectPath(self: *const Canvas, path: *const Path) bool {
        return raw.skc_canvas_quick_reject_path(self.ptr, path.ptr);
    }

    pub fn localClipBounds(self: *const Canvas) Rect {
        var out: raw.skc_rect_t = undefined;
        raw.skc_canvas_get_local_clip_bounds(self.ptr, &out);
        return .{ .value = out };
    }

    pub fn deviceClipBounds(self: *const Canvas) IRect {
        var out: raw.skc_irect_t = undefined;
        raw.skc_canvas_get_device_clip_bounds(self.ptr, &out);
        return .{ .value = out };
    }

    pub fn discard(self: *Canvas) void {
        raw.skc_canvas_discard(self.ptr);
    }

    pub fn accessTopLayerPixels(self: *Canvas) ?struct {
        pixels: *anyopaque,
        info: ImageInfo,
        row_bytes: usize,
        origin: raw.skc_ipoint_t,
    } {
        var out_info: raw.skc_image_info_t = undefined;
        var out_row_bytes: usize = 0;
        var out_origin: raw.skc_ipoint_t = undefined;
        const p = raw.skc_canvas_access_top_layer_pixels(self.ptr, &out_info, &out_row_bytes, &out_origin) orelse return null;
        return .{
            .pixels = p,
            .info = .{ .value = out_info },
            .row_bytes = out_row_bytes,
            .origin = out_origin,
        };
    }

    pub fn androidFrameworkSetDeviceClipRestriction(self: *Canvas, rect: *const IRect) void {
        raw.skc_canvas_android_framework_set_device_clip_restriction(self.ptr, &rect.value);
    }

    pub fn androidTopLayerBounds(self: *const Canvas) IRect {
        var out: raw.skc_irect_t = undefined;
        raw.skc_canvas_android_top_layer_bounds(self.ptr, &out);
        return .{ .value = out };
    }

    pub fn androidTopLayerBackendRenderTarget(self: *const Canvas) ?GrBackendRenderTarget {
        var out = GrBackendRenderTarget.init() orelse return null;
        if (!raw.skc_canvas_android_top_layer_backend_render_target(self.ptr, out.ptr)) {
            out.deinit();
            return null;
        }
        return out;
    }

    pub fn drawRect(self: *Canvas, rect: *const Rect, paint: *const Paint) void {
        raw.skc_canvas_draw_rect(self.ptr, &rect.value, paint.ptr);
    }

    pub fn drawIRect(self: *Canvas, rect: *const IRect, paint: *const Paint) void {
        raw.skc_canvas_draw_irect(self.ptr, &rect.value, paint.ptr);
    }

    pub fn drawRegion(self: *Canvas, region: *const Region, paint: *const Paint) void {
        raw.skc_canvas_draw_region(self.ptr, region.ptr, paint.ptr);
    }

    pub fn drawOval(self: *Canvas, oval: *const Rect, paint: *const Paint) void {
        raw.skc_canvas_draw_oval(self.ptr, &oval.value, paint.ptr);
    }

    pub fn drawCircle(self: *Canvas, cx: f32, cy: f32, radius: f32, paint: *const Paint) void {
        raw.skc_canvas_draw_circle(self.ptr, cx, cy, radius, paint.ptr);
    }

    pub fn drawArc(self: *Canvas, oval: *const Rect, start_angle: f32, sweep_angle: f32, use_center: bool, paint: *const Paint) void {
        raw.skc_canvas_draw_arc(self.ptr, &oval.value, start_angle, sweep_angle, use_center, paint.ptr);
    }

    pub fn drawArcStruct(self: *Canvas, arc: *const Arc, paint: *const Paint) void {
        raw.skc_canvas_draw_arc_struct(self.ptr, &arc.value, paint.ptr);
    }

    pub fn drawRoundRect(self: *Canvas, rect: *const Rect, rx: f32, ry: f32, paint: *const Paint) void {
        raw.skc_canvas_draw_round_rect(self.ptr, &rect.value, rx, ry, paint.ptr);
    }

    pub fn drawRRect(self: *Canvas, rrect: *const RRect, paint: *const Paint) void {
        raw.skc_canvas_draw_rrect(self.ptr, &rrect.value, paint.ptr);
    }

    pub fn drawDRRect(self: *Canvas, outer: *const RRect, inner: *const RRect, paint: *const Paint) void {
        raw.skc_canvas_draw_drrect(self.ptr, &outer.value, &inner.value, paint.ptr);
    }

    pub fn drawPaint(self: *Canvas, paint: *const Paint) void {
        raw.skc_canvas_draw_paint(self.ptr, paint.ptr);
    }

    pub fn drawBehind(self: *Canvas, paint: *const Paint) void {
        raw.skc_canvas_draw_behind(self.ptr, paint.ptr);
    }

    pub fn drawPoint(self: *Canvas, x: f32, y: f32, paint: *const Paint) void {
        raw.skc_canvas_draw_point(self.ptr, x, y, paint.ptr);
    }

    pub fn drawPoints(self: *Canvas, mode: PointMode, pts: []const Point, paint: *const Paint) void {
        raw.skc_canvas_draw_points(
            self.ptr,
            enumToI32(mode),
            pts.len,
            if (pts.len == 0) null else @ptrCast(pts.ptr),
            paint.ptr,
        );
    }

    pub fn drawLine(self: *Canvas, x0: f32, y0: f32, x1: f32, y1: f32, paint: *const Paint) void {
        raw.skc_canvas_draw_line(self.ptr, x0, y0, x1, y1, paint.ptr);
    }

    pub fn drawPath(self: *Canvas, path: *const Path, paint: *const Paint) void {
        raw.skc_canvas_draw_path(self.ptr, path.ptr, paint.ptr);
    }

    pub fn drawImage(self: *Canvas, image: *const Image, left: f32, top: f32, paint: ?*const Paint) void {
        raw.skc_canvas_draw_image(self.ptr, image.ptr, left, top, if (paint) |p| p.ptr else null);
    }

    pub fn drawImageRect(
        self: *Canvas,
        image: *const Image,
        src: *const Rect,
        dst: *const Rect,
        paint: ?*const Paint,
    ) void {
        raw.skc_canvas_draw_image_rect(
            self.ptr,
            image.ptr,
            &src.value,
            &dst.value,
            if (paint) |p| p.ptr else null,
        );
    }

    pub fn drawImageRectOpts(
        self: *Canvas,
        image: *const Image,
        src: ?*const Rect,
        dst: *const Rect,
        sampling: *const SamplingOptions,
        paint: ?*const Paint,
        constraint: SrcRectConstraint,
    ) void {
        raw.skc_canvas_draw_image_rect_opts(
            self.ptr,
            image.ptr,
            if (src) |v| &v.value else null,
            &dst.value,
            &sampling.value,
            if (paint) |p| p.ptr else null,
            enumToI32(constraint),
        );
    }

    pub fn drawImageNine(
        self: *Canvas,
        image: *const Image,
        center: *const IRect,
        dst: *const Rect,
        filter: FilterMode,
        paint: ?*const Paint,
    ) void {
        raw.skc_canvas_draw_image_nine(
            self.ptr,
            image.ptr,
            &center.value,
            &dst.value,
            enumToI32(filter),
            if (paint) |p| p.ptr else null,
        );
    }

    pub fn drawImageLattice(
        self: *Canvas,
        image: *const Image,
        lattice: *const Lattice,
        dst: *const Rect,
        filter: FilterMode,
        paint: ?*const Paint,
    ) void {
        raw.skc_canvas_draw_image_lattice(
            self.ptr,
            image.ptr,
            lattice,
            &dst.value,
            enumToI32(filter),
            if (paint) |p| p.ptr else null,
        );
    }

    pub fn drawAtlas(
        self: *Canvas,
        atlas: *const Image,
        xforms: []const RSXform,
        tex: []const Rect,
        colors: ?[]const Color,
        mode: BlendMode,
        sampling: *const SamplingOptions,
        cull_rect: ?*const Rect,
        paint: ?*const Paint,
    ) void {
        if (xforms.len != tex.len) return;
        if (colors) |c| {
            if (c.len != xforms.len) return;
        }
        raw.skc_canvas_draw_atlas(
            self.ptr,
            atlas.ptr,
            if (xforms.len == 0) null else @ptrCast(xforms.ptr),
            if (tex.len == 0) null else @ptrCast(tex.ptr),
            if (colors) |c| if (c.len == 0) null else c.ptr else null,
            @intCast(xforms.len),
            enumToI32(mode),
            &sampling.value,
            if (cull_rect) |r| &r.value else null,
            if (paint) |p| p.ptr else null,
        );
    }

    pub fn drawVertices(self: *Canvas, vertices: *const Vertices, mode: BlendMode, paint: ?*const Paint) void {
        raw.skc_canvas_draw_vertices(
            self.ptr,
            vertices.ptr,
            enumToI32(mode),
            if (paint) |p| p.ptr else null,
        );
    }

    pub fn drawMesh(self: *Canvas, mesh: *const Mesh, blender: ?*Blender, paint: ?*const Paint) void {
        raw.skc_canvas_draw_mesh(
            self.ptr,
            mesh.ptr,
            if (blender) |b| b.ptr else null,
            if (paint) |p| p.ptr else null,
        );
    }

    pub fn drawPatch(
        self: *Canvas,
        cubics: *const [12]Point,
        colors: ?*const [4]Color,
        tex_coords: ?*const [4]Point,
        mode: BlendMode,
        paint: ?*const Paint,
    ) void {
        raw.skc_canvas_draw_patch(
            self.ptr,
            @ptrCast(cubics),
            if (colors) |c| c else null,
            if (tex_coords) |tc| @ptrCast(tc) else null,
            enumToI32(mode),
            if (paint) |p| p.ptr else null,
        );
    }

    pub fn drawTextBlob(self: *Canvas, blob: *const TextBlob, x: f32, y: f32, paint: ?*const Paint) void {
        raw.skc_canvas_draw_text_blob(self.ptr, blob.ptr, x, y, if (paint) |p| p.ptr else null);
    }

    pub fn drawPicture(self: *Canvas, picture: *const Picture, matrix: ?*const Matrix, paint: ?*const Paint) void {
        raw.skc_canvas_draw_picture(self.ptr, picture.ptr, if (matrix) |m| &m.value else null, if (paint) |p| p.ptr else null);
    }

    pub fn drawDrawable(self: *Canvas, drawable: *Drawable, matrix: ?*const Matrix) void {
        raw.skc_canvas_draw_drawable(self.ptr, drawable.ptr, if (matrix) |m| &m.value else null);
    }

    pub fn drawSimpleText(self: *Canvas, text: []const u8, encoding: TextEncoding, x: f32, y: f32, font: *const Font, paint: ?*const Paint) void {
        raw.skc_canvas_draw_simple_text(
            self.ptr,
            if (text.len == 0) null else @ptrCast(text.ptr),
            text.len,
            enumToI32(encoding),
            x,
            y,
            font.ptr,
            if (paint) |p| p.ptr else null,
        );
    }

    pub fn drawString(self: *Canvas, str: [:0]const u8, x: f32, y: f32, font: *const Font, paint: ?*const Paint) void {
        raw.skc_canvas_draw_string(self.ptr, str.ptr, x, y, font.ptr, if (paint) |p| p.ptr else null);
    }

    pub fn drawGlyphs(
        self: *Canvas,
        glyphs: []const u16,
        positions: []const Point,
        origin: Point,
        font: *const Font,
        paint: ?*const Paint,
    ) void {
        if (glyphs.len != positions.len) return;
        raw.skc_canvas_draw_glyphs(
            self.ptr,
            @intCast(glyphs.len),
            if (glyphs.len == 0) null else glyphs.ptr,
            if (positions.len == 0) null else @ptrCast(positions.ptr),
            origin.toC(),
            font.ptr,
            if (paint) |p| p.ptr else null,
        );
    }

    pub fn drawGlyphsWithClusters(
        self: *Canvas,
        glyphs: []const u16,
        positions: []const Point,
        clusters: []const u32,
        utf8_text: []const u8,
        origin: Point,
        font: *const Font,
        paint: ?*const Paint,
    ) void {
        if (glyphs.len != positions.len or glyphs.len != clusters.len) return;
        raw.skc_canvas_draw_glyphs_with_clusters(
            self.ptr,
            @intCast(glyphs.len),
            if (glyphs.len == 0) null else glyphs.ptr,
            if (positions.len == 0) null else @ptrCast(positions.ptr),
            if (clusters.len == 0) null else clusters.ptr,
            @intCast(utf8_text.len),
            if (utf8_text.len == 0) null else @ptrCast(utf8_text.ptr),
            origin.toC(),
            font.ptr,
            if (paint) |p| p.ptr else null,
        );
    }

    pub fn drawGlyphsRsxform(
        self: *Canvas,
        glyphs: []const u16,
        xforms: []const RSXform,
        origin: Point,
        font: *const Font,
        paint: ?*const Paint,
    ) void {
        if (glyphs.len != xforms.len) return;
        raw.skc_canvas_draw_glyphs_rsxform(
            self.ptr,
            @intCast(glyphs.len),
            if (glyphs.len == 0) null else glyphs.ptr,
            if (xforms.len == 0) null else @ptrCast(xforms.ptr),
            origin.toC(),
            font.ptr,
            if (paint) |p| p.ptr else null,
        );
    }

    pub fn drawShadow(self: *Canvas, path: *const Path, z_plane_params: raw.skc_point3_t, light_pos: raw.skc_point3_t, light_radius: f32, ambient_color: Color, spot_color: Color, flags: u32) void {
        raw.skc_canvas_draw_shadow(self.ptr, path.ptr, &z_plane_params, &light_pos, light_radius, ambient_color, spot_color, flags);
    }

    pub fn drawSlug(self: *Canvas, slug: *const Slug, paint: ?*const Paint) void {
        raw.skc_canvas_draw_slug(self.ptr, slug.ptr, if (paint) |p| p.ptr else null);
    }

    pub fn drawAnnotation(self: *Canvas, rect: *const Rect, key: [:0]const u8, value: *Data) void {
        raw.skc_canvas_draw_annotation(self.ptr, &rect.value, key.ptr, value.ptr);
    }

    pub fn annotateRectWithUrl(self: *Canvas, rect: *const Rect, value: *Data) void {
        raw.skc_canvas_annotate_rect_with_url(self.ptr, &rect.value, value.ptr);
    }

    pub fn annotateNamedDestination(self: *Canvas, point: Point, value: *Data) void {
        var p = point.toC();
        raw.skc_canvas_annotate_named_destination(self.ptr, &p, value.ptr);
    }

    pub fn annotateLinkToDestination(self: *Canvas, rect: *const Rect, value: *Data) void {
        raw.skc_canvas_annotate_link_to_destination(self.ptr, &rect.value, value.ptr);
    }

    pub fn experimentalDrawEdgeAaQuad(
        self: *Canvas,
        rect: *const Rect,
        clip: ?*const [4]Point,
        aa_flags: QuadAAFlags,
        color: *const Color4f,
        mode: BlendMode,
    ) void {
        raw.skc_canvas_experimental_draw_edge_aa_quad(
            self.ptr,
            &rect.value,
            if (clip) |c| @ptrCast(c) else null,
            enumToI32(aa_flags),
            &color.value,
            enumToI32(mode),
        );
    }

    pub fn drawEdgeAaImageSet(
        self: *Canvas,
        entries: []const CanvasImageSetEntry,
        dst_clips: ?[*]const raw.skc_point_t,
        pre_view_matrices: ?[*]const raw.skc_matrix_t,
        sampling: *const SamplingOptions,
        paint: ?*const Paint,
        src_rect_constraint: SrcRectConstraint,
    ) void {
        raw.skc_canvas_draw_edge_aa_image_set(
            self.ptr,
            if (entries.len == 0) null else @ptrCast(entries.ptr),
            @intCast(entries.len),
            @ptrCast(dst_clips),
            @ptrCast(pre_view_matrices),
            &sampling.value,
            if (paint) |p| p.ptr else null,
            enumToI32(src_rect_constraint),
        );
    }

    pub fn makeOverdraw(self: *Canvas) ?Canvas {
        const p = raw.skc_canvas_make_overdraw(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub fn androidFrameworkClipWithStencil(canvas: *Canvas) bool {
    return raw.skc_android_framework_clip_with_stencil(canvas.ptr);
}

pub fn androidFrameworkSafetyNetLog(message: [:0]const u8) void {
    raw.skc_android_framework_safety_net_log(message.ptr);
}

pub fn androidFrameworkGetSurfaceFromCanvas(canvas: *Canvas) ?Surface {
    const p = raw.skc_android_framework_get_surface_from_canvas(canvas.ptr) orelse return null;
    return .{ .ptr = p };
}

pub fn androidFrameworkSaveBehind(canvas: *Canvas, subset: *const Rect) i32 {
    return raw.skc_android_framework_save_behind(canvas.ptr, &subset.value);
}

pub fn androidFrameworkResetClip(canvas: *Canvas) void {
    raw.skc_android_framework_reset_clip(canvas.ptr);
}

pub fn androidFrameworkGetBaseWrappedCanvas(canvas: *Canvas) ?Canvas {
    const p = raw.skc_android_framework_get_base_wrapped_canvas(canvas.ptr) orelse return null;
    return .{ .ptr = p };
}

pub fn androidFrameworkShaderAsLinearGradient(shader: *const Shader, info: *AndroidLinearGradientInfo) bool {
    return raw.skc_android_framework_shader_as_linear_gradient(shader.ptr, info);
}

pub const Surface = struct {
    ptr: *raw.skc_surface_t,

    pub fn makeNull(w: i32, h: i32) ?Surface {
        const p = raw.skc_surface_make_null(w, h) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeRaster(info: *const ImageInfo, row_bytes: usize) ?Surface {
        const p = raw.skc_surface_make_raster(&info.value, row_bytes) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeRasterN32Premul(w: i32, h: i32) ?Surface {
        const p = raw.skc_surface_make_raster_n32_premul(w, h) orelse return null;
        return .{ .ptr = p };
    }

    pub fn wrapPixels(info: *const ImageInfo, pixels: []u8, row_bytes: usize) ?Surface {
        const p = raw.skc_surface_wrap_pixels(
            &info.value,
            if (pixels.len == 0) null else @ptrCast(pixels.ptr),
            row_bytes,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn wrapPixelsWithRelease(
        info: *const ImageInfo,
        pixels: []u8,
        row_bytes: usize,
        release_proc: SurfacePixelsReleaseProc,
        context: ?*anyopaque,
    ) ?Surface {
        const p = raw.skc_surface_wrap_pixels_with_release(
            &info.value,
            if (pixels.len == 0) null else @ptrCast(pixels.ptr),
            row_bytes,
            release_proc,
            context,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const Surface) ?Surface {
        const p = raw.skc_surface_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Surface) void {
        raw.skc_surface_unref(self.ptr);
        self.* = undefined;
    }

    pub fn width(self: *const Surface) i32 {
        return raw.skc_surface_width(self.ptr);
    }

    pub fn height(self: *const Surface) i32 {
        return raw.skc_surface_height(self.ptr);
    }

    pub fn generationId(self: *Surface) u32 {
        return raw.skc_surface_generation_id(self.ptr);
    }

    pub fn notifyContentWillChange(self: *Surface, mode: SurfaceContentChangeMode) void {
        raw.skc_surface_notify_content_will_change(self.ptr, enumToI32(mode));
    }

    pub fn imageInfo(self: *const Surface) ?ImageInfo {
        var out: raw.skc_image_info_t = undefined;
        if (!raw.skc_surface_get_image_info(self.ptr, &out)) return null;
        return .{ .value = out };
    }

    pub fn props(self: *const Surface) ?SurfaceProps {
        var out: raw.skc_surface_props_t = undefined;
        if (!raw.skc_surface_get_props(self.ptr, &out)) return null;
        return .{ .value = out };
    }

    pub fn peekPixels(self: *const Surface) ?struct {
        info: ImageInfo,
        pixels: ?*const anyopaque,
        row_bytes: usize,
    } {
        var out_info: raw.skc_image_info_t = undefined;
        var out_pixels: ?*const anyopaque = null;
        var out_row_bytes: usize = 0;
        if (!raw.skc_surface_peek_pixels(self.ptr, &out_info, @ptrCast(&out_pixels), &out_row_bytes)) {
            return null;
        }
        return .{
            .info = .{ .value = out_info },
            .pixels = out_pixels,
            .row_bytes = out_row_bytes,
        };
    }

    pub fn makeSurface(self: *const Surface, image_info: *const ImageInfo) ?Surface {
        const p = raw.skc_surface_make_surface(self.ptr, &image_info.value) orelse return null;
        return .{ .ptr = p };
    }

    pub fn canvas(self: *const Surface) ?Canvas {
        const p = raw.skc_surface_get_canvas(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn snapshot(self: *const Surface) ?Image {
        const p = raw.skc_surface_make_image_snapshot(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn snapshotBounds(self: *const Surface, bounds: *const IRect) ?Image {
        const p = raw.skc_surface_make_image_snapshot_bounds(self.ptr, &bounds.value) orelse return null;
        return .{ .ptr = p };
    }

    pub fn readPixels(
        self: *const Surface,
        dst_info: *const ImageInfo,
        dst_pixels: []u8,
        dst_row_bytes: usize,
        src_x: i32,
        src_y: i32,
    ) bool {
        return raw.skc_surface_read_pixels(
            self.ptr,
            &dst_info.value,
            if (dst_pixels.len == 0) null else @ptrCast(dst_pixels.ptr),
            dst_row_bytes,
            src_x,
            src_y,
        );
    }

    pub fn writePixels(
        self: *Surface,
        src_info: *const ImageInfo,
        src_pixels: []const u8,
        src_row_bytes: usize,
        dst_x: i32,
        dst_y: i32,
    ) bool {
        return raw.skc_surface_write_pixels(
            self.ptr,
            &src_info.value,
            if (src_pixels.len == 0) null else @ptrCast(src_pixels.ptr),
            src_row_bytes,
            dst_x,
            dst_y,
        );
    }

    pub fn asyncRescaleAndReadPixels(
        self: *const Surface,
        dst_info: *const ImageInfo,
        src_rect: *const IRect,
        rescale_gamma: RescaleGamma,
        rescale_mode: RescaleMode,
        callback: AsyncReadResultProc,
        user_context: ?*anyopaque,
    ) void {
        raw.skc_surface_async_rescale_and_read_pixels(
            self.ptr,
            &dst_info.value,
            &src_rect.value,
            enumToI32(rescale_gamma),
            enumToI32(rescale_mode),
            callback,
            user_context,
        );
    }

    pub fn asyncRescaleAndReadPixelsYuv420(
        self: *const Surface,
        yuv_color_space: YuvColorSpace,
        dst_color_space: ?*const ColorSpace,
        src_rect: *const IRect,
        dst_size: raw.skc_ipoint_t,
        rescale_gamma: RescaleGamma,
        rescale_mode: RescaleMode,
        callback: AsyncReadResultProc,
        user_context: ?*anyopaque,
    ) void {
        raw.skc_surface_async_rescale_and_read_pixels_yuv420(
            self.ptr,
            enumToI32(yuv_color_space),
            if (dst_color_space) |v| v.ptr else null,
            &src_rect.value,
            dst_size,
            enumToI32(rescale_gamma),
            enumToI32(rescale_mode),
            callback,
            user_context,
        );
    }

    pub fn asyncRescaleAndReadPixelsYuva420(
        self: *const Surface,
        yuv_color_space: YuvColorSpace,
        dst_color_space: ?*const ColorSpace,
        src_rect: *const IRect,
        dst_size: raw.skc_ipoint_t,
        rescale_gamma: RescaleGamma,
        rescale_mode: RescaleMode,
        callback: AsyncReadResultProc,
        user_context: ?*anyopaque,
    ) void {
        raw.skc_surface_async_rescale_and_read_pixels_yuva420(
            self.ptr,
            enumToI32(yuv_color_space),
            if (dst_color_space) |v| v.ptr else null,
            &src_rect.value,
            dst_size,
            enumToI32(rescale_gamma),
            enumToI32(rescale_mode),
            callback,
            user_context,
        );
    }

    pub fn wrapCaMetalLayer(
        context: *const GrRecordingContext,
        layer: ?*const anyopaque,
        origin: SurfaceOrigin,
        sample_count: i32,
        color_type: ColorType,
        color_space: ?*const ColorSpace,
        surface_props: ?*const SurfaceProps,
        out_drawable: ?*?*const anyopaque,
    ) ?Surface {
        const p = raw.skc_surface_wrap_ca_metal_layer(
            context.ptr,
            layer,
            enumToI32(origin),
            sample_count,
            enumToI32(color_type),
            if (color_space) |cs| cs.ptr else null,
            if (surface_props) |sp| &sp.value else null,
            if (out_drawable) |v| @ptrCast(v) else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn wrapMtkView(
        context: *const GrRecordingContext,
        mtk_view: ?*const anyopaque,
        origin: SurfaceOrigin,
        sample_count: i32,
        color_type: ColorType,
        color_space: ?*const ColorSpace,
        surface_props: ?*const SurfaceProps,
    ) ?Surface {
        const p = raw.skc_surface_wrap_mtk_view(
            context.ptr,
            mtk_view,
            enumToI32(origin),
            sample_count,
            enumToI32(color_type),
            if (color_space) |cs| cs.ptr else null,
            if (surface_props) |sp| &sp.value else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn wrapAndroidHardwareBuffer(
        context: *const GrDirectContext,
        hardware_buffer: ?*anyopaque,
        origin: SurfaceOrigin,
        color_space: ?*const ColorSpace,
        surface_props: ?*const SurfaceProps,
        from_window: bool,
    ) ?Surface {
        const p = raw.skc_surface_wrap_android_hardware_buffer(
            context.ptr,
            hardware_buffer,
            enumToI32(origin),
            if (color_space) |cs| cs.ptr else null,
            if (surface_props) |sp| &sp.value else null,
            from_window,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ganeshRenderTarget(
        context: *const GrRecordingContext,
        budgeted: bool,
        image_info: *const ImageInfo,
        sample_count: i32,
        surface_origin: SurfaceOrigin,
        surface_props: ?*const SurfaceProps,
        should_create_with_mips: bool,
        is_protected: bool,
    ) ?Surface {
        const p = raw.skc_surface_ganesh_render_target(
            context.ptr,
            budgeted,
            &image_info.value,
            sample_count,
            enumToI32(surface_origin),
            if (surface_props) |sp| &sp.value else null,
            should_create_with_mips,
            is_protected,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ganeshWrapBackendTexture(
        context: *const GrRecordingContext,
        backend_texture: *const GrBackendTexture,
        origin: SurfaceOrigin,
        sample_count: i32,
        color_type: ColorType,
        color_space: ?*const ColorSpace,
        surface_props: ?*const SurfaceProps,
        release_proc: GrTextureReleaseProc,
        user_context: ?*anyopaque,
    ) ?Surface {
        const p = raw.skc_surface_ganesh_wrap_backend_texture(
            context.ptr,
            backend_texture.ptr,
            enumToI32(origin),
            sample_count,
            enumToI32(color_type),
            if (color_space) |cs| cs.ptr else null,
            if (surface_props) |sp| &sp.value else null,
            release_proc,
            user_context,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ganeshWrapBackendRenderTarget(
        context: *const GrRecordingContext,
        backend_render_target: *const GrBackendRenderTarget,
        origin: SurfaceOrigin,
        color_type: ColorType,
        color_space: ?*const ColorSpace,
        surface_props: ?*const SurfaceProps,
        release_proc: GrTextureReleaseProc,
        user_context: ?*anyopaque,
    ) ?Surface {
        const p = raw.skc_surface_ganesh_wrap_backend_render_target(
            context.ptr,
            backend_render_target.ptr,
            enumToI32(origin),
            enumToI32(color_type),
            if (color_space) |cs| cs.ptr else null,
            if (surface_props) |sp| &sp.value else null,
            release_proc,
            user_context,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ganeshBackendTexture(self: *const Surface, handle_access: i32) ?GrBackendTexture {
        var out = GrBackendTexture.init() orelse return null;
        if (!raw.skc_surface_ganesh_get_backend_texture(self.ptr, handle_access, out.ptr)) {
            out.deinit();
            return null;
        }
        return out;
    }

    pub fn ganeshBackendRenderTarget(self: *const Surface, handle_access: i32) ?GrBackendRenderTarget {
        var out = GrBackendRenderTarget.init() orelse return null;
        if (!raw.skc_surface_ganesh_get_backend_render_target(self.ptr, handle_access, out.ptr)) {
            out.deinit();
            return null;
        }
        return out;
    }

    pub fn ganeshResolveMsaa(self: *Surface) void {
        raw.skc_surface_ganesh_resolve_msaa(self.ptr);
    }

    pub fn ganeshFlush(self: *Surface) i32 {
        return raw.skc_surface_ganesh_flush(self.ptr);
    }

    pub fn ganeshFlushAndSubmit(self: *Surface) void {
        raw.skc_surface_ganesh_flush_and_submit(self.ptr);
    }

    pub fn ganeshWaitSemaphore(
        self: *Surface,
        semaphore: *const GrBackendSemaphore,
        delete_semaphore_after_wait: bool,
    ) bool {
        return raw.skc_surface_ganesh_wait(self.ptr, semaphore.ptr, 1, delete_semaphore_after_wait);
    }

    pub fn ganeshCharacterize(self: *const Surface, characterization: *GrSurfaceCharacterization) bool {
        return raw.skc_surface_ganesh_characterize(self.ptr, characterization.ptr);
    }

    pub fn ganeshIsCompatible(
        self: *const Surface,
        characterization: *const GrSurfaceCharacterization,
    ) bool {
        return raw.skc_surface_ganesh_is_compatible(self.ptr, characterization.ptr);
    }
};

pub fn rgbToHsv(red: u8, green: u8, blue: u8) [3]f32 {
    var hsv: [3]f32 = undefined;
    raw.skc_rgb_to_hsv(red, green, blue, &hsv);
    return hsv;
}

pub fn hsvToColor(alpha: u8, hsv: [3]f32) Color {
    return raw.skc_hsv_to_color(alpha, &hsv);
}

pub fn premultiplyArgb(a: u8, r: u8, g: u8, b: u8) PMColor {
    return raw.skc_premultiply_argb(a, r, g, b);
}

pub fn premultiplyColor(color: Color) PMColor {
    return raw.skc_premultiply_color(color);
}

pub fn androidAhardwarebufferExternalFormatColorType() i32 {
    return raw.skc_android_ahardwarebuffer_external_format_color_type();
}

pub fn androidAhardwarebufferGetSkColorTypeFromBufferFormat(buffer_format: u32) i32 {
    return raw.skc_android_ahardwarebuffer_get_sk_color_type_from_buffer_format(buffer_format);
}

pub fn grAhardwarebufferGetGlBackendFormat(
    context: *const GrDirectContext,
    buffer_format: u32,
    require_known_format: bool,
) ?GrBackendFormat {
    var out = GrBackendFormat.init() orelse return null;
    if (!raw.skc_gr_ahardwarebuffer_get_gl_backend_format(
        context.ptr,
        buffer_format,
        require_known_format,
        out.ptr,
    )) {
        out.deinit();
        return null;
    }
    return out;
}

pub fn grAhardwarebufferGetVulkanBackendFormat(
    context: *const GrDirectContext,
    hardware_buffer: ?*anyopaque,
    buffer_format: u32,
    require_known_format: bool,
) ?GrBackendFormat {
    var out = GrBackendFormat.init() orelse return null;
    if (!raw.skc_gr_ahardwarebuffer_get_vulkan_backend_format(
        context.ptr,
        hardware_buffer,
        buffer_format,
        require_known_format,
        out.ptr,
    )) {
        out.deinit();
        return null;
    }
    return out;
}

pub fn unpremulGetScale(alpha: u8) u32 {
    return raw.skc_unpremul_get_scale(alpha);
}

pub fn unpremulApplyScale(scale: u32, component: u8) u8 {
    return raw.skc_unpremul_apply_scale(scale, component);
}

pub fn unpremulPmcolorToColor(color: PMColor) Color {
    return raw.skc_unpremul_pmcolor_to_color(color);
}

pub fn milestone() i32 {
    return raw.skc_milestone();
}

pub const Color4f = struct {
    value: raw.skc_color4f_t,

    pub fn fromColor(color: Color) Color4f {
        return .{ .value = raw.skc_color4f_from_color(color) };
    }

    pub fn toColor(self: *const Color4f) Color {
        return raw.skc_color4f_to_color(&self.value);
    }

    pub fn toBytesRgba(self: *const Color4f) u32 {
        return raw.skc_color4f_to_bytes_rgba(&self.value);
    }

    pub fn fromBytesRgba(rgba_bytes: u32) Color4f {
        return .{ .value = raw.skc_color4f_from_bytes_rgba(rgba_bytes) };
    }
};

pub const AndroidLinearGradientInfo = raw.skc_android_linear_gradient_info_t;

pub fn blendModeAsCoeff(mode: BlendMode) ?struct { src: i32, dst: i32 } {
    var src: i32 = 0;
    var dst: i32 = 0;
    if (!raw.skc_blend_mode_as_coeff(enumToI32(mode), &src, &dst)) {
        return null;
    }
    return .{ .src = src, .dst = dst };
}

pub fn blendModeNameZ(mode: BlendMode) ?[*:0]const u8 {
    const ptr = raw.skc_blend_mode_name(enumToI32(mode));
    if (ptr == null) {
        return null;
    }
    return @ptrCast(ptr);
}

pub fn colorTypeBytesPerPixel(color_type: ColorType) i32 {
    return raw.skc_color_type_bytes_per_pixel(enumToI32(color_type));
}

pub fn colorTypeIsAlwaysOpaque(color_type: ColorType) bool {
    return raw.skc_color_type_is_always_opaque(enumToI32(color_type));
}

pub fn colorTypeValidateAlphaType(color_type: ColorType, alpha_type: AlphaType) struct {
    valid: bool,
    canonical_alpha_type: AlphaType,
} {
    var canonical: i32 = @intCast(enumToI32(alpha_type));
    const valid = raw.skc_color_type_validate_alpha_type(
        enumToI32(color_type),
        enumToI32(alpha_type),
        &canonical,
    );
    return .{ .valid = valid, .canonical_alpha_type = @enumFromInt(canonical) };
}

pub fn yuvColorSpaceIsLimitedRange(yuv_color_space: YuvColorSpace) bool {
    return raw.skc_yuv_color_space_is_limited_range(enumToI32(yuv_color_space));
}

pub const Point3 = struct {
    value: raw.skc_point3_t,

    pub fn init(x: f32, y: f32, z: f32) Point3 {
        return .{ .value = raw.skc_point3_make(x, y, z) };
    }

    pub fn eql(a: *const Point3, b: *const Point3) bool {
        return raw.skc_point3_equal(&a.value, &b.value);
    }

    pub fn length(self: *const Point3) f32 {
        return raw.skc_point3_length(&self.value);
    }

    pub fn normalize(self: *Point3) bool {
        return raw.skc_point3_normalize(&self.value);
    }

    pub fn dot(a: *const Point3, b: *const Point3) f32 {
        return raw.skc_point3_dot(&a.value, &b.value);
    }

    pub fn cross(a: *const Point3, b: *const Point3) Point3 {
        return .{ .value = raw.skc_point3_cross(&a.value, &b.value) };
    }
};

pub const V2 = raw.skc_v2_t;
pub const V3 = raw.skc_v3_t;
pub const V4 = raw.skc_v4_t;

pub fn v2Dot(a: V2, b: V2) f32 {
    return raw.skc_v2_dot(a, b);
}

pub fn v3Dot(a: V3, b: V3) f32 {
    return raw.skc_v3_dot(a, b);
}

pub fn v4Dot(a: V4, b: V4) f32 {
    return raw.skc_v4_dot(a, b);
}

pub const M44 = struct {
    value: raw.skc_m44_t,

    pub fn identity() M44 {
        return .{ .value = raw.skc_m44_make_identity() };
    }

    pub fn translate(x: f32, y: f32, z: f32) M44 {
        return .{ .value = raw.skc_m44_make_translate(x, y, z) };
    }

    pub fn scale(x: f32, y: f32, z: f32) M44 {
        return .{ .value = raw.skc_m44_make_scale(x, y, z) };
    }

    pub fn rotate(axis: V3, radians: f32) M44 {
        return .{ .value = raw.skc_m44_make_rotate(axis, radians) };
    }

    pub fn rectToRect(src: *const Rect, dst: *const Rect) M44 {
        return .{ .value = raw.skc_m44_make_rect_to_rect(&src.value, &dst.value) };
    }

    pub fn lookAt(eye: V3, center: V3, up: V3) M44 {
        return .{ .value = raw.skc_m44_make_look_at(eye, center, up) };
    }

    pub fn perspective(near: f32, far: f32, angle: f32) M44 {
        return .{ .value = raw.skc_m44_make_perspective(near, far, angle) };
    }

    pub fn makeRows(r0: V4, r1: V4, r2: V4, r3: V4) M44 {
        return .{ .value = raw.skc_m44_make_rows(r0, r1, r2, r3) };
    }

    pub fn makeCols(c0: V4, c1: V4, c2: V4, c3: V4) M44 {
        return .{ .value = raw.skc_m44_make_cols(c0, c1, c2, c3) };
    }

    pub fn fromRowMajor(src16: [16]f32) M44 {
        return .{ .value = raw.skc_m44_from_row_major(&src16) };
    }

    pub fn fromColMajor(src16: [16]f32) M44 {
        return .{ .value = raw.skc_m44_from_col_major(&src16) };
    }

    pub fn toRowMajor(self: *const M44) [16]f32 {
        var dst: [16]f32 = undefined;
        raw.skc_m44_to_row_major(&self.value, &dst);
        return dst;
    }

    pub fn toColMajor(self: *const M44) [16]f32 {
        var dst: [16]f32 = undefined;
        raw.skc_m44_to_col_major(&self.value, &dst);
        return dst;
    }

    pub fn concat(a: M44, b: M44) M44 {
        var out = M44.identity();
        raw.skc_m44_concat(&out.value, &a.value, &b.value);
        return out;
    }

    pub fn preConcat(self: *M44, other: *const M44) void {
        raw.skc_m44_pre_concat(&self.value, &other.value);
    }

    pub fn postConcat(self: *M44, other: *const M44) void {
        raw.skc_m44_post_concat(&self.value, &other.value);
    }

    pub fn transpose(self: *const M44) M44 {
        return .{ .value = raw.skc_m44_transpose(&self.value) };
    }

    pub fn normalizePerspective(self: *M44) void {
        raw.skc_m44_normalize_perspective(&self.value);
    }

    pub fn invert(self: *const M44) ?M44 {
        var out = M44.identity();
        if (!raw.skc_m44_invert(&self.value, &out.value)) {
            return null;
        }
        return out;
    }

    pub fn eql(a: *const M44, b: *const M44) bool {
        return raw.skc_m44_equal(&a.value, &b.value);
    }

    pub fn setTranslate(self: *M44, x: f32, y: f32, z: f32) void {
        raw.skc_m44_set_translate(&self.value, x, y, z);
    }

    pub fn setScale(self: *M44, x: f32, y: f32, z: f32) void {
        raw.skc_m44_set_scale(&self.value, x, y, z);
    }

    pub fn setRotate(self: *M44, axis: V3, radians: f32) void {
        raw.skc_m44_set_rotate(&self.value, axis, radians);
    }

    pub fn preTranslate(self: *M44, x: f32, y: f32, z: f32) void {
        raw.skc_m44_pre_translate(&self.value, x, y, z);
    }

    pub fn postTranslate(self: *M44, x: f32, y: f32, z: f32) void {
        raw.skc_m44_post_translate(&self.value, x, y, z);
    }

    pub fn preScale(self: *M44, x: f32, y: f32, z: f32) void {
        raw.skc_m44_pre_scale(&self.value, x, y, z);
    }

    pub fn postScale(self: *M44, x: f32, y: f32, z: f32) void {
        raw.skc_m44_post_scale(&self.value, x, y, z);
    }

    pub fn map(self: *const M44, v: V4) V4 {
        return raw.skc_m44_map(&self.value, v);
    }
};

pub const Point = struct {
    x: f32,
    y: f32,

    fn toC(self: Point) raw.skc_point_t {
        return .{ .x = self.x, .y = self.y };
    }

    fn fromC(v: raw.skc_point_t) Point {
        return .{ .x = v.x, .y = v.y };
    }
};

pub const ImageInfo = struct {
    value: raw.skc_image_info_t,

    pub fn init(width: i32, height: i32, color_type: ColorType, alpha_type: AlphaType) ImageInfo {
        return .{ .value = raw.skc_image_info_make(width, height, enumToI32(color_type), enumToI32(alpha_type)) };
    }

    pub fn n32Premul(width: i32, height: i32) ImageInfo {
        return .{ .value = raw.skc_image_info_make_n32_premul(width, height) };
    }

    pub fn minRowBytes(self: *const ImageInfo) usize {
        return raw.skc_image_info_min_row_bytes(&self.value);
    }

    pub fn isEmpty(self: *const ImageInfo) bool {
        return raw.skc_image_info_is_empty(&self.value);
    }
};

pub const ColorInfo = struct {
    value: raw.skc_color_info_t,

    pub fn init(color_type: ColorType, alpha_type: AlphaType) ColorInfo {
        return .{ .value = raw.skc_color_info_make(enumToI32(color_type), enumToI32(alpha_type)) };
    }

    pub fn colorType(self: *const ColorInfo) ColorType {
        return @enumFromInt(raw.skc_color_info_color_type(&self.value));
    }

    pub fn alphaType(self: *const ColorInfo) AlphaType {
        return @enumFromInt(raw.skc_color_info_alpha_type(&self.value));
    }

    pub fn isOpaque(self: *const ColorInfo) bool {
        return raw.skc_color_info_is_opaque(&self.value);
    }

    pub fn bytesPerPixel(self: *const ColorInfo) i32 {
        return raw.skc_color_info_bytes_per_pixel(&self.value);
    }

    pub fn shiftPerPixel(self: *const ColorInfo) i32 {
        return raw.skc_color_info_shift_per_pixel(&self.value);
    }

    pub fn eql(a: *const ColorInfo, b: *const ColorInfo) bool {
        return raw.skc_color_info_equal(&a.value, &b.value);
    }
};

pub const ColorSpacePrimaries = raw.skc_color_space_primaries_t;

pub const ColorSpace = struct {
    ptr: *raw.skc_color_space_t,

    pub fn primariesToXyzd50(primaries: *const ColorSpacePrimaries) ?[9]f32 {
        var out: [9]f32 = undefined;
        if (!raw.skc_color_space_primaries_to_xyzd50(primaries, &out)) {
            return null;
        }
        return out;
    }

    pub fn makeSrgb() ?ColorSpace {
        const p = raw.skc_color_space_make_srgb() orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeSrgbLinear() ?ColorSpace {
        const p = raw.skc_color_space_make_srgb_linear() orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const ColorSpace) ?ColorSpace {
        const p = raw.skc_color_space_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *ColorSpace) void {
        raw.skc_color_space_unref(self.ptr);
        self.* = undefined;
    }

    pub fn gammaCloseToSrgb(self: *const ColorSpace) bool {
        return raw.skc_color_space_gamma_close_to_srgb(self.ptr);
    }

    pub fn gammaIsLinear(self: *const ColorSpace) bool {
        return raw.skc_color_space_gamma_is_linear(self.ptr);
    }

    pub fn toXyzd50(self: *const ColorSpace) ?[9]f32 {
        var out: [9]f32 = undefined;
        if (!raw.skc_color_space_to_xyzd50(self.ptr, &out)) {
            return null;
        }
        return out;
    }

    pub fn makeLinearGamma(self: *const ColorSpace) ?ColorSpace {
        const p = raw.skc_color_space_make_linear_gamma(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeSrgbGamma(self: *const ColorSpace) ?ColorSpace {
        const p = raw.skc_color_space_make_srgb_gamma(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const ColorTable = struct {
    ptr: *raw.skc_color_table_t,

    pub fn make(table: *const [256]u8) ?ColorTable {
        const p = raw.skc_color_table_make(table) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeArgb(
        table_a: *const [256]u8,
        table_r: *const [256]u8,
        table_g: *const [256]u8,
        table_b: *const [256]u8,
    ) ?ColorTable {
        const p = raw.skc_color_table_make_argb(table_a, table_r, table_g, table_b) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const ColorTable) ?ColorTable {
        const p = raw.skc_color_table_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *ColorTable) void {
        raw.skc_color_table_unref(self.ptr);
        self.* = undefined;
    }

    pub fn alphaTable(self: *const ColorTable) ?[]const u8 {
        const p = raw.skc_color_table_alpha_table(self.ptr) orelse return null;
        return p[0..256];
    }

    pub fn redTable(self: *const ColorTable) ?[]const u8 {
        const p = raw.skc_color_table_red_table(self.ptr) orelse return null;
        return p[0..256];
    }

    pub fn greenTable(self: *const ColorTable) ?[]const u8 {
        const p = raw.skc_color_table_green_table(self.ptr) orelse return null;
        return p[0..256];
    }

    pub fn blueTable(self: *const ColorTable) ?[]const u8 {
        const p = raw.skc_color_table_blue_table(self.ptr) orelse return null;
        return p[0..256];
    }
};

pub const PixelRef = struct {
    ptr: *raw.skc_pixel_ref_t,

    pub fn ref(self: *const PixelRef) ?PixelRef {
        const p = raw.skc_pixel_ref_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *PixelRef) void {
        raw.skc_pixel_ref_unref(self.ptr);
        self.* = undefined;
    }

    pub fn makeAllocate(info: *const ImageInfo, row_bytes: usize) ?PixelRef {
        const p = raw.skc_pixel_ref_make_allocate(&info.value, row_bytes) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeWithData(info: *const ImageInfo, row_bytes: usize, data: *const Data) ?PixelRef {
        const p = raw.skc_pixel_ref_make_with_data(&info.value, row_bytes, data.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn width(self: *const PixelRef) i32 {
        return raw.skc_pixel_ref_width(self.ptr);
    }

    pub fn height(self: *const PixelRef) i32 {
        return raw.skc_pixel_ref_height(self.ptr);
    }

    pub fn rowBytes(self: *const PixelRef) usize {
        return raw.skc_pixel_ref_row_bytes(self.ptr);
    }

    pub fn pixels(self: *PixelRef, len: usize) ?[]u8 {
        const p = raw.skc_pixel_ref_pixels(self.ptr) orelse return null;
        return @as([*]u8, @ptrCast(p))[0..len];
    }

    pub fn isImmutable(self: *const PixelRef) bool {
        return raw.skc_pixel_ref_is_immutable(self.ptr);
    }

    pub fn setImmutable(self: *PixelRef) void {
        raw.skc_pixel_ref_set_immutable(self.ptr);
    }
};

pub const StrokeRec = struct {
    ptr: *raw.skc_stroke_rec_t,

    pub fn initWithStyle(init_style: StrokeRecInitStyle) ?StrokeRec {
        const p = raw.skc_stroke_rec_create_with_init_style(enumToI32(init_style)) orelse return null;
        return .{ .ptr = p };
    }

    pub fn initFromPaint(paint: *const Paint, init_style: StrokeRecInitStyle, res_scale: f32) ?StrokeRec {
        const p = raw.skc_stroke_rec_create_from_paint(paint.ptr, enumToI32(init_style), res_scale) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *StrokeRec) void {
        raw.skc_stroke_rec_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn style(self: *const StrokeRec) StrokeRecStyle {
        return @enumFromInt(raw.skc_stroke_rec_get_style(self.ptr));
    }

    pub fn width(self: *const StrokeRec) f32 {
        return raw.skc_stroke_rec_get_width(self.ptr);
    }

    pub fn miter(self: *const StrokeRec) f32 {
        return raw.skc_stroke_rec_get_miter(self.ptr);
    }

    pub fn cap(self: *const StrokeRec) StrokeCap {
        return @enumFromInt(raw.skc_stroke_rec_get_cap(self.ptr));
    }

    pub fn join(self: *const StrokeRec) StrokeJoin {
        return @enumFromInt(raw.skc_stroke_rec_get_join(self.ptr));
    }

    pub fn setFillStyle(self: *StrokeRec) void {
        raw.skc_stroke_rec_set_fill_style(self.ptr);
    }

    pub fn setHairlineStyle(self: *StrokeRec) void {
        raw.skc_stroke_rec_set_hairline_style(self.ptr);
    }

    pub fn setStrokeStyle(self: *StrokeRec, stroke_width: f32, stroke_and_fill: bool) void {
        raw.skc_stroke_rec_set_stroke_style(self.ptr, stroke_width, stroke_and_fill);
    }

    pub fn setStrokeParams(self: *StrokeRec, cap_style: StrokeCap, join_style: StrokeJoin, miter_limit: f32) void {
        raw.skc_stroke_rec_set_stroke_params(self.ptr, enumToI32(cap_style), enumToI32(join_style), miter_limit);
    }

    pub fn resScale(self: *const StrokeRec) f32 {
        return raw.skc_stroke_rec_get_res_scale(self.ptr);
    }

    pub fn setResScale(self: *StrokeRec, res_scale: f32) void {
        raw.skc_stroke_rec_set_res_scale(self.ptr, res_scale);
    }

    pub fn needToApply(self: *const StrokeRec) bool {
        return raw.skc_stroke_rec_need_to_apply(self.ptr);
    }

    pub fn applyToPath(self: *const StrokeRec, src: *const Path, dst: *Path) bool {
        return raw.skc_stroke_rec_apply_to_path(self.ptr, src.ptr, dst.ptr);
    }

    pub fn applyToPaint(self: *const StrokeRec, paint: *Paint) void {
        raw.skc_stroke_rec_apply_to_paint(self.ptr, paint.ptr);
    }

    pub fn inflationRadius(self: *const StrokeRec) f32 {
        return raw.skc_stroke_rec_get_inflation_radius(self.ptr);
    }

    pub fn inflationRadiusForPaint(paint: *const Paint, init_style: StrokeRecInitStyle) f32 {
        return raw.skc_stroke_rec_get_inflation_radius_for_paint(paint.ptr, enumToI32(init_style));
    }

    pub fn hasEqualEffect(a: *const StrokeRec, b: *const StrokeRec) bool {
        return raw.skc_stroke_rec_has_equal_effect(a.ptr, b.ptr);
    }
};

pub const RefCnt = struct {
    ptr: *raw.skc_refcnt_t,

    pub fn fromData(data: *const Data) ?RefCnt {
        const p = raw.skc_refcnt_from_data(data.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn fromTypeface(typeface: *const Typeface) ?RefCnt {
        const p = raw.skc_refcnt_from_typeface(typeface.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const RefCnt) ?RefCnt {
        const p = raw.skc_refcnt_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *RefCnt) void {
        raw.skc_refcnt_unref(self.ptr);
        self.* = undefined;
    }

    pub fn unique(self: *const RefCnt) bool {
        return raw.skc_refcnt_unique(self.ptr);
    }
};

pub const Flattenable = struct {
    ptr: *raw.skc_flattenable_t,

    pub fn ref(self: *const Flattenable) ?Flattenable {
        const p = raw.skc_flattenable_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Flattenable) void {
        raw.skc_flattenable_unref(self.ptr);
        self.* = undefined;
    }

    pub fn flattenableType(self: *const Flattenable) FlattenableType {
        return @enumFromInt(raw.skc_flattenable_get_type(self.ptr));
    }

    pub fn typeNameZ(self: *const Flattenable) ?[*:0]const u8 {
        const p = raw.skc_flattenable_get_type_name(self.ptr) orelse return null;
        return @ptrCast(p);
    }

    pub fn serialize(self: *const Flattenable) ?Data {
        const p = raw.skc_flattenable_serialize(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deserialize(flattenable_type: FlattenableType, data: []const u8) ?Flattenable {
        const p = raw.skc_flattenable_deserialize(
            enumToI32(flattenable_type),
            if (data.len == 0) null else @ptrCast(data.ptr),
            data.len,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn fromShader(shader: *const Shader) ?Flattenable {
        const p = raw.skc_flattenable_from_shader(shader.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn fromColorFilter(filter: *const ColorFilter) ?Flattenable {
        const p = raw.skc_flattenable_from_color_filter(filter.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn fromBlender(blender: *const Blender) ?Flattenable {
        const p = raw.skc_flattenable_from_blender(blender.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn fromImageFilter(filter: *const ImageFilter) ?Flattenable {
        const p = raw.skc_flattenable_from_image_filter(filter.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn fromMaskFilter(filter: *const MaskFilter) ?Flattenable {
        const p = raw.skc_flattenable_from_mask_filter(filter.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn fromPathEffect(effect: *const PathEffect) ?Flattenable {
        const p = raw.skc_flattenable_from_path_effect(effect.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn fromDrawable(drawable: *const Drawable) ?Flattenable {
        const p = raw.skc_flattenable_from_drawable(drawable.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn asShader(self: *const Flattenable) ?Shader {
        const p = raw.skc_flattenable_as_shader(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn asColorFilter(self: *const Flattenable) ?ColorFilter {
        const p = raw.skc_flattenable_as_color_filter(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn asBlender(self: *const Flattenable) ?Blender {
        const p = raw.skc_flattenable_as_blender(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn asImageFilter(self: *const Flattenable) ?ImageFilter {
        const p = raw.skc_flattenable_as_image_filter(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn asMaskFilter(self: *const Flattenable) ?MaskFilter {
        const p = raw.skc_flattenable_as_mask_filter(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn asPathEffect(self: *const Flattenable) ?PathEffect {
        const p = raw.skc_flattenable_as_path_effect(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn asDrawable(self: *const Flattenable) ?Drawable {
        const p = raw.skc_flattenable_as_drawable(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub fn swapRb(dest: []u32, src: []const u32) void {
    const n = @min(dest.len, src.len);
    raw.skc_swap_rb(dest.ptr, src.ptr, @intCast(n));
}

pub const Rect = struct {
    value: raw.skc_rect_t,

    pub fn ltrb(left: f32, top: f32, right: f32, bottom: f32) Rect {
        return .{ .value = raw.skc_rect_make_ltrb(left, top, right, bottom) };
    }

    pub fn xywh(x: f32, y: f32, w: f32, h: f32) Rect {
        return .{ .value = raw.skc_rect_make_xywh(x, y, w, h) };
    }

    pub fn width(self: *const Rect) f32 {
        return raw.skc_rect_width(&self.value);
    }

    pub fn height(self: *const Rect) f32 {
        return raw.skc_rect_height(&self.value);
    }

    pub fn isEmpty(self: *const Rect) bool {
        return raw.skc_rect_is_empty(&self.value);
    }

    pub fn offset(self: *Rect, dx: f32, dy: f32) void {
        raw.skc_rect_offset(&self.value, dx, dy);
    }

    pub fn inset(self: *Rect, dx: f32, dy: f32) void {
        raw.skc_rect_inset(&self.value, dx, dy);
    }
};

pub const IRect = struct {
    value: raw.skc_irect_t,

    pub fn ltrb(left: i32, top: i32, right: i32, bottom: i32) IRect {
        return .{ .value = raw.skc_irect_make_ltrb(left, top, right, bottom) };
    }

    pub fn xywh(x: i32, y: i32, w: i32, h: i32) IRect {
        return .{ .value = raw.skc_irect_make_xywh(x, y, w, h) };
    }

    pub fn width(self: *const IRect) i32 {
        return raw.skc_irect_width(&self.value);
    }

    pub fn height(self: *const IRect) i32 {
        return raw.skc_irect_height(&self.value);
    }

    pub fn isEmpty(self: *const IRect) bool {
        return raw.skc_irect_is_empty(&self.value);
    }

    pub fn offset(self: *IRect, dx: i32, dy: i32) void {
        raw.skc_irect_offset(&self.value, dx, dy);
    }

    pub fn inset(self: *IRect, dx: i32, dy: i32) void {
        raw.skc_irect_inset(&self.value, dx, dy);
    }
};

pub const RRect = struct {
    value: raw.skc_rrect_t,

    pub fn empty() RRect {
        return .{ .value = raw.skc_rrect_make_empty() };
    }

    pub fn fromRect(base_rect: Rect) RRect {
        return .{ .value = raw.skc_rrect_make_rect(&base_rect.value) };
    }

    pub fn oval(oval_rect: Rect) RRect {
        return .{ .value = raw.skc_rrect_make_oval(&oval_rect.value) };
    }

    pub fn rectXY(base_rect: Rect, x_rad: f32, y_rad: f32) RRect {
        return .{ .value = raw.skc_rrect_make_rect_xy(&base_rect.value, x_rad, y_rad) };
    }

    pub fn ninePatch(base_rect: Rect, left_rad: f32, top_rad: f32, right_rad: f32, bottom_rad: f32) RRect {
        return .{
            .value = raw.skc_rrect_make_nine_patch(&base_rect.value, left_rad, top_rad, right_rad, bottom_rad),
        };
    }

    pub fn rectRadii(base_rect: Rect, corner_radii: [8]f32) RRect {
        return .{ .value = raw.skc_rrect_make_rect_radii(&base_rect.value, &corner_radii) };
    }

    pub fn rrectType(self: *const RRect) i32 {
        return raw.skc_rrect_type(&self.value);
    }

    pub fn isEmpty(self: *const RRect) bool {
        return raw.skc_rrect_is_empty(&self.value);
    }

    pub fn isRect(self: *const RRect) bool {
        return raw.skc_rrect_is_rect(&self.value);
    }

    pub fn isOval(self: *const RRect) bool {
        return raw.skc_rrect_is_oval(&self.value);
    }

    pub fn isSimple(self: *const RRect) bool {
        return raw.skc_rrect_is_simple(&self.value);
    }

    pub fn isNinePatch(self: *const RRect) bool {
        return raw.skc_rrect_is_nine_patch(&self.value);
    }

    pub fn isComplex(self: *const RRect) bool {
        return raw.skc_rrect_is_complex(&self.value);
    }

    pub fn width(self: *const RRect) f32 {
        return raw.skc_rrect_width(&self.value);
    }

    pub fn height(self: *const RRect) f32 {
        return raw.skc_rrect_height(&self.value);
    }

    pub fn rect(self: *const RRect) Rect {
        return .{ .value = raw.skc_rrect_rect(&self.value) };
    }

    pub fn radii(self: *const RRect) [8]f32 {
        var out: [8]f32 = undefined;
        raw.skc_rrect_get_radii(&self.value, &out);
        return out;
    }
};

pub const Arc = struct {
    value: raw.skc_arc_t,

    pub fn make(oval: *const Rect, start_angle: f32, sweep_angle: f32, arc_type: u32) Arc {
        return .{ .value = raw.skc_arc_make(&oval.value, start_angle, sweep_angle, arc_type) };
    }
};

pub const SaveLayerRec = struct {
    value: raw.skc_save_layer_rec_t,

    pub fn init(
        bounds: ?*const Rect,
        paint: ?*const Paint,
        backdrop: ?*const ImageFilter,
        blender: ?*const Blender,
        flags: u32,
    ) SaveLayerRec {
        return .{
            .value = .{
                .bounds = if (bounds) |v| &v.value else null,
                .paint = if (paint) |v| v.ptr else null,
                .backdrop = if (backdrop) |v| v.ptr else null,
                .blender = if (blender) |v| v.ptr else null,
                .flags = flags,
            },
        };
    }
};

pub const Matrix = struct {
    value: raw.skc_matrix_t,

    pub fn identity() Matrix {
        return .{ .value = raw.skc_matrix_make_identity() };
    }

    pub fn translate(dx: f32, dy: f32) Matrix {
        return .{ .value = raw.skc_matrix_make_translate(dx, dy) };
    }

    pub fn scale(sx: f32, sy: f32) Matrix {
        return .{ .value = raw.skc_matrix_make_scale(sx, sy) };
    }

    pub fn rotate(degrees: f32) Matrix {
        return .{ .value = raw.skc_matrix_make_rotate(degrees) };
    }

    pub fn concat(a: Matrix, b: Matrix) Matrix {
        var out = Matrix.identity();
        raw.skc_matrix_concat(&out.value, &a.value, &b.value);
        return out;
    }

    pub fn invert(self: *const Matrix) ?Matrix {
        var out = Matrix.identity();
        if (!raw.skc_matrix_invert(&self.value, &out.value)) {
            return null;
        }
        return out;
    }

    pub fn eql(a: *const Matrix, b: *const Matrix) bool {
        return raw.skc_matrix_equal(&a.value, &b.value);
    }

    pub fn notEql(a: *const Matrix, b: *const Matrix) bool {
        return raw.skc_matrix_not_equal(&a.value, &b.value);
    }

    pub fn mapPoint(self: *const Matrix, x: f32, y: f32) Point {
        var out_x: f32 = 0;
        var out_y: f32 = 0;
        raw.skc_matrix_map_point(&self.value, x, y, &out_x, &out_y);
        return .{ .x = out_x, .y = out_y };
    }

    pub fn mapOrigin(self: *const Matrix) Point {
        return Point.fromC(raw.skc_matrix_map_origin(&self.value));
    }

    pub fn mapVector(self: *const Matrix, vector: Point) Point {
        return Point.fromC(raw.skc_matrix_map_vector(&self.value, vector.toC()));
    }

    pub fn mapRect(self: *const Matrix, src: *const Rect) ?Rect {
        var out: raw.skc_rect_t = undefined;
        if (!raw.skc_matrix_map_rect(&self.value, &src.value, &out)) {
            return null;
        }
        return .{ .value = out };
    }

    pub fn isSimilarity(self: *const Matrix) bool {
        return raw.skc_matrix_is_similarity(&self.value);
    }

    pub fn preservesRightAngles(self: *const Matrix) bool {
        return raw.skc_matrix_preserves_right_angles(&self.value);
    }

    pub fn setPolyToPoly(self: *Matrix, src: []const Point, dst: []const Point) bool {
        if (src.len != dst.len) return false;
        if (src.len > 4) return false;
        return raw.skc_matrix_set_poly_to_poly(
            &self.value,
            if (src.len == 0) null else @ptrCast(src.ptr),
            if (dst.len == 0) null else @ptrCast(dst.ptr),
            @intCast(src.len),
        );
    }

    pub fn mapRadius(self: *const Matrix, radius: f32) f32 {
        return raw.skc_matrix_map_radius(&self.value, radius);
    }

    pub fn minScale(self: *const Matrix) f32 {
        return raw.skc_matrix_get_min_scale(&self.value);
    }

    pub fn maxScale(self: *const Matrix) f32 {
        return raw.skc_matrix_get_max_scale(&self.value);
    }

    pub fn decomposeScale(self: *const Matrix) ?struct { scale: Point, remaining: Matrix } {
        var sx: f32 = 0;
        var sy: f32 = 0;
        var rem: raw.skc_matrix_t = undefined;
        if (!raw.skc_matrix_decompose_scale(&self.value, &sx, &sy, &rem)) return null;
        return .{ .scale = .{ .x = sx, .y = sy }, .remaining = .{ .value = rem } };
    }

    pub fn mapRectToQuad(self: *const Matrix, rect: *const Rect) [4]Point {
        var out: [4]raw.skc_point_t = undefined;
        raw.skc_matrix_map_rect_to_quad(&self.value, &rect.value, &out);
        return .{
            Point.fromC(out[0]),
            Point.fromC(out[1]),
            Point.fromC(out[2]),
            Point.fromC(out[3]),
        };
    }
};

pub const SamplingOptions = struct {
    value: raw.skc_sampling_options_t,

    pub fn init(filter: FilterMode, mipmap: MipmapMode) SamplingOptions {
        return .{ .value = raw.skc_sampling_options_make(enumToI32(filter), enumToI32(mipmap)) };
    }

    pub fn cubic(b: f32, c: f32) SamplingOptions {
        return .{ .value = raw.skc_sampling_options_make_cubic(b, c) };
    }

    pub fn aniso(max_aniso: i32) SamplingOptions {
        return .{ .value = raw.skc_sampling_options_make_aniso(max_aniso) };
    }

    pub fn eql(a: *const SamplingOptions, b: *const SamplingOptions) bool {
        return raw.skc_sampling_options_equal(&a.value, &b.value);
    }
};

pub const ColorMatrix = struct {
    value: raw.skc_color_matrix_t,

    pub fn makeIdentity() ColorMatrix {
        return .{ .value = raw.skc_color_matrix_make_identity() };
    }
    pub fn makeScale(r: f32, g: f32, b: f32, a: f32) ColorMatrix {
        return .{ .value = raw.skc_color_matrix_make_scale(r, g, b, a) };
    }
    pub fn rgbToYuv(yuv_color_space: YuvColorSpace) ColorMatrix {
        return .{ .value = raw.skc_color_matrix_rgb_to_yuv(enumToI32(yuv_color_space)) };
    }
    pub fn yuvToRgb(yuv_color_space: YuvColorSpace) ColorMatrix {
        return .{ .value = raw.skc_color_matrix_yuv_to_rgb(enumToI32(yuv_color_space)) };
    }
    pub fn setIdentity(self: *ColorMatrix) void {
        raw.skc_color_matrix_set_identity(&self.value);
    }
    pub fn setScale(self: *ColorMatrix, r: f32, g: f32, b: f32, a: f32) void {
        raw.skc_color_matrix_set_scale(&self.value, r, g, b, a);
    }
    pub fn postTranslate(self: *ColorMatrix, dr: f32, dg: f32, db: f32, da: f32) void {
        raw.skc_color_matrix_post_translate(&self.value, dr, dg, db, da);
    }
    pub fn setConcat(out: *ColorMatrix, a: *const ColorMatrix, b: *const ColorMatrix) void {
        raw.skc_color_matrix_set_concat(&out.value, &a.value, &b.value);
    }
    pub fn preConcat(self: *ColorMatrix, other: *const ColorMatrix) void {
        raw.skc_color_matrix_pre_concat(&self.value, &other.value);
    }
    pub fn postConcat(self: *ColorMatrix, other: *const ColorMatrix) void {
        raw.skc_color_matrix_post_concat(&self.value, &other.value);
    }
    pub fn setSaturation(self: *ColorMatrix, sat: f32) void {
        raw.skc_color_matrix_set_saturation(&self.value, sat);
    }
    pub fn setRowMajor(self: *ColorMatrix, src20: *const [20]f32) void {
        raw.skc_color_matrix_set_row_major(&self.value, src20);
    }
    pub fn rowMajor(self: *const ColorMatrix, dst20: *[20]f32) void {
        raw.skc_color_matrix_get_row_major(&self.value, dst20);
    }
};

pub const HighContrastConfig = struct {
    value: raw.skc_high_contrast_config_t,
    pub fn make(grayscale: bool, invert_style: i32, contrast: f32) HighContrastConfig {
        return .{ .value = raw.skc_high_contrast_config_make(grayscale, invert_style, contrast) };
    }
    pub fn isValid(self: *const HighContrastConfig) bool {
        return raw.skc_high_contrast_config_is_valid(&self.value);
    }
};

pub const PathEffect = struct {
    ptr: *raw.skc_path_effect_t,
    pub fn ref(self: *const PathEffect) ?PathEffect {
        const p = raw.skc_path_effect_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *PathEffect) void {
        raw.skc_path_effect_unref(self.ptr);
        self.* = undefined;
    }
    pub fn serialize(self: *const PathEffect) ?Data {
        const p = raw.skc_path_effect_serialize(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deserialize(bytes: []const u8) ?PathEffect {
        const p = raw.skc_path_effect_deserialize(if (bytes.len == 0) null else @ptrCast(bytes.ptr), bytes.len) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeCorner(radius: f32) ?PathEffect {
        const p = raw.skc_path_effect_make_corner(radius) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeDash(intervals: []const f32, phase: f32) ?PathEffect {
        const p = raw.skc_path_effect_make_dash(if (intervals.len == 0) null else @ptrCast(intervals.ptr), @intCast(intervals.len), phase) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeDiscrete(seg_length: f32, deviation: f32, seed_assist: u32) ?PathEffect {
        const p = raw.skc_path_effect_make_discrete(seg_length, deviation, seed_assist) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeTrim(start_t: f32, stop_t: f32, mode: PathEffectTrimMode) ?PathEffect {
        const p = raw.skc_path_effect_make_trim(start_t, stop_t, enumToI32(mode)) orelse return null;
        return .{ .ptr = p };
    }
    pub fn make1dPath(path: *const Path, advance: f32, phase: f32, style: Path1DPathEffectStyle) ?PathEffect {
        const p = raw.skc_path_effect_make_1d_path(path.ptr, advance, phase, enumToI32(style)) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeLine2d(line_width: f32, matrix: *const Matrix) ?PathEffect {
        const p = raw.skc_path_effect_make_line_2d(line_width, &matrix.value) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makePath2d(matrix: *const Matrix, path: *const Path) ?PathEffect {
        const p = raw.skc_path_effect_make_path_2d(&matrix.value, path.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeSum(first: *const PathEffect, second: *const PathEffect) ?PathEffect {
        const p = raw.skc_path_effect_make_sum(first.ptr, second.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeCompose(outer: *const PathEffect, inner: *const PathEffect) ?PathEffect {
        const p = raw.skc_path_effect_make_compose(outer.ptr, inner.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const MaskFilter = struct {
    ptr: *raw.skc_mask_filter_t,
    pub fn ref(self: *const MaskFilter) ?MaskFilter {
        const p = raw.skc_mask_filter_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *MaskFilter) void {
        raw.skc_mask_filter_unref(self.ptr);
        self.* = undefined;
    }
    pub fn makeShader(shader: *const Shader) ?MaskFilter {
        const p = raw.skc_mask_filter_make_shader(shader.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeBlur(style: BlurStyle, sigma: f32, respect_ctm: bool) ?MaskFilter {
        const p = raw.skc_mask_filter_make_blur(enumToI32(style), sigma, respect_ctm) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeTable(table: *const [256]u8) ?MaskFilter {
        const p = raw.skc_mask_filter_make_table(table) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeTableGamma(gamma: f32) ?MaskFilter {
        const p = raw.skc_mask_filter_make_table_gamma(gamma) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeTableClip(min: u8, max: u8) ?MaskFilter {
        const p = raw.skc_mask_filter_make_table_clip(min, max) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeGammaTable(table: *[256]u8, gamma: f32) void {
        raw.skc_table_mask_filter_make_gamma_table(table, gamma);
    }
    pub fn makeClipTable(table: *[256]u8, min: u8, max: u8) void {
        raw.skc_table_mask_filter_make_clip_table(table, min, max);
    }
};

pub const ColorFilter = struct {
    ptr: *raw.skc_color_filter_t,
    pub fn ref(self: *const ColorFilter) ?ColorFilter {
        const p = raw.skc_color_filter_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *ColorFilter) void {
        raw.skc_color_filter_unref(self.ptr);
        self.* = undefined;
    }
    pub fn makeOverdraw(colors: *const [6]u32) ?ColorFilter {
        const p = raw.skc_color_filter_make_overdraw(colors) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeLighting(mul: u32, add: u32) ?ColorFilter {
        const p = raw.skc_color_filter_make_lighting(mul, add) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeMatrix(matrix: *const ColorMatrix, clamp: bool) ?ColorFilter {
        const p = raw.skc_color_filter_make_matrix(&matrix.value, clamp) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeMatrixRowMajor(row_major_20: *const [20]f32, clamp: bool) ?ColorFilter {
        const p = raw.skc_color_filter_make_matrix_row_major(row_major_20, clamp) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeHslaMatrix(matrix: *const ColorMatrix) ?ColorFilter {
        const p = raw.skc_color_filter_make_hsla_matrix(&matrix.value) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeHslaMatrixRowMajor(row_major_20: *const [20]f32) ?ColorFilter {
        const p = raw.skc_color_filter_make_hsla_matrix_row_major(row_major_20) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeLuma() ?ColorFilter {
        const p = raw.skc_color_filter_make_luma() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeLinearToSrgbGamma() ?ColorFilter {
        const p = raw.skc_color_filter_make_linear_to_srgb_gamma() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeSrgbToLinearGamma() ?ColorFilter {
        const p = raw.skc_color_filter_make_srgb_to_linear_gamma() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeLerp(t: f32, dst: *const ColorFilter, src: *const ColorFilter) ?ColorFilter {
        const p = raw.skc_color_filter_make_lerp(t, dst.ptr, src.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeCompose(outer: *const ColorFilter, inner: *const ColorFilter) ?ColorFilter {
        const p = raw.skc_color_filter_make_compose(outer.ptr, inner.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeBlend(color: Color, blend_mode: BlendMode) ?ColorFilter {
        const p = raw.skc_color_filter_make_blend(color, enumToI32(blend_mode)) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeBlend4f(color: *const Color4f, color_space: ?*const ColorSpace, blend_mode: BlendMode) ?ColorFilter {
        const p = raw.skc_color_filter_make_blend4f(&color.value, if (color_space) |v| v.ptr else null, enumToI32(blend_mode)) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeTable(table: *const [256]u8) ?ColorFilter {
        const p = raw.skc_color_filter_make_table(table) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeTableArgb(table_a: *const [256]u8, table_r: *const [256]u8, table_g: *const [256]u8, table_b: *const [256]u8) ?ColorFilter {
        const p = raw.skc_color_filter_make_table_argb(table_a, table_r, table_g, table_b) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeTableShared(table: *const ColorTable) ?ColorFilter {
        const p = raw.skc_color_filter_make_table_shared(table.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeWithWorkingColorSpace(filter: *const ColorFilter, color_space: ?*const ColorSpace) ?ColorFilter {
        const p = raw.skc_color_filter_make_with_working_color_space(filter.ptr, if (color_space) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeHighContrast(config: *const HighContrastConfig) ?ColorFilter {
        const p = raw.skc_color_filter_make_high_contrast(&config.value) orelse return null;
        return .{ .ptr = p };
    }
};

pub const Blender = struct {
    ptr: *raw.skc_blender_t,
    pub fn ref(self: *const Blender) ?Blender {
        const p = raw.skc_blender_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *Blender) void {
        raw.skc_blender_unref(self.ptr);
        self.* = undefined;
    }
    pub fn makeArithmetic(k1: f32, k2: f32, k3: f32, k4: f32, enforce_premul: bool) ?Blender {
        const p = raw.skc_blender_make_arithmetic(k1, k2, k3, k4, enforce_premul) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeMode(blend_mode: BlendMode) ?Blender {
        const p = raw.skc_blender_make_mode(enumToI32(blend_mode)) orelse return null;
        return .{ .ptr = p };
    }
};

pub const ImageFilter = struct {
    ptr: *raw.skc_image_filter_t,
    pub fn ref(self: *const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *ImageFilter) void {
        raw.skc_image_filter_unref(self.ptr);
        self.* = undefined;
    }
    pub fn makeBlur(sigma_x: f32, sigma_y: f32, tile_mode: TileMode, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_blur(sigma_x, sigma_y, enumToI32(tile_mode), if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeDilate(radius_x: f32, radius_y: f32, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_dilate(radius_x, radius_y, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeErode(radius_x: f32, radius_y: f32, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_erode(radius_x, radius_y, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeOffset(dx: f32, dy: f32, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_offset(dx, dy, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeDropShadow(dx: f32, dy: f32, sigma_x: f32, sigma_y: f32, color: Color, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_drop_shadow(dx, dy, sigma_x, sigma_y, color, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeDropShadowOnly(dx: f32, dy: f32, sigma_x: f32, sigma_y: f32, color: Color, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_drop_shadow_only(dx, dy, sigma_x, sigma_y, color, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeColorFilter(color_filter: ?*const ColorFilter, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_color_filter(if (color_filter) |v| v.ptr else null, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeCompose(outer: *const ImageFilter, inner: *const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_compose(outer.ptr, inner.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeBlendMode(blend_mode: BlendMode, background: ?*const ImageFilter, foreground: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_blend_mode(enumToI32(blend_mode), if (background) |v| v.ptr else null, if (foreground) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeBlendBlender(blender: ?*const Blender, background: ?*const ImageFilter, foreground: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_blend_blender(if (blender) |v| v.ptr else null, if (background) |v| v.ptr else null, if (foreground) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeArithmetic(k1: f32, k2: f32, k3: f32, k4: f32, enforce_premul: bool, background: ?*const ImageFilter, foreground: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_arithmetic(k1, k2, k3, k4, enforce_premul, if (background) |v| v.ptr else null, if (foreground) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeDisplacementMap(x_channel: i32, y_channel: i32, scale: f32, displacement: ?*const ImageFilter, color: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_displacement_map(x_channel, y_channel, scale, if (displacement) |v| v.ptr else null, if (color) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeEmpty() ?ImageFilter {
        const p = raw.skc_image_filter_make_empty() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeCrop(rect: *const Rect, tile_mode: TileMode, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_crop(&rect.value, enumToI32(tile_mode), if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeMagnifier(lens_bounds: *const Rect, zoom_amount: f32, inset: f32, sampling: *const SamplingOptions, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_magnifier(&lens_bounds.value, zoom_amount, inset, &sampling.value, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeMatrixConvolution(kernel_width: i32, kernel_height: i32, kernel: []const f32, gain: f32, bias: f32, kernel_offset_x: i32, kernel_offset_y: i32, tile_mode: TileMode, convolve_alpha: bool, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_matrix_convolution(kernel_width, kernel_height, if (kernel.len == 0) null else kernel.ptr, gain, bias, kernel_offset_x, kernel_offset_y, enumToI32(tile_mode), convolve_alpha, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeMatrixTransform(matrix: *const Matrix, sampling: *const SamplingOptions, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_matrix_transform(&matrix.value, &sampling.value, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeMerge(filters: []const *const ImageFilter) ?ImageFilter {
        var raw_filters = std.ArrayList(*const raw.skc_image_filter_t).empty;
        defer raw_filters.deinit(std.heap.page_allocator);
        for (filters) |f| raw_filters.append(std.heap.page_allocator, f.ptr) catch return null;
        const p = raw.skc_image_filter_make_merge(if (raw_filters.items.len == 0) null else @ptrCast(raw_filters.items.ptr), @intCast(raw_filters.items.len)) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeTile(src: *const Rect, dst: *const Rect, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_tile(&src.value, &dst.value, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeShader(shader: *const Shader) ?ImageFilter {
        const p = raw.skc_image_filter_make_shader(shader.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeShaderWithDither(shader: *const Shader, dither: bool) ?ImageFilter {
        const p = raw.skc_image_filter_make_shader_with_dither(shader.ptr, dither) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeImage(image: *const Image, src_rect: ?*const Rect, dst_rect: ?*const Rect, sampling: *const SamplingOptions) ?ImageFilter {
        const p = raw.skc_image_filter_make_image(image.ptr, if (src_rect) |v| &v.value else null, if (dst_rect) |v| &v.value else null, &sampling.value) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makePicture(picture: *const Picture, target_rect: ?*const Rect) ?ImageFilter {
        const p = raw.skc_image_filter_make_picture(picture.ptr, if (target_rect) |v| &v.value else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeDistantLitDiffuse(direction: raw.skc_point3_t, light_color: Color, surface_scale: f32, kd: f32, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_distant_lit_diffuse(&direction, light_color, surface_scale, kd, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makePointLitDiffuse(location: raw.skc_point3_t, light_color: Color, surface_scale: f32, kd: f32, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_point_lit_diffuse(&location, light_color, surface_scale, kd, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeSpotLitDiffuse(location: raw.skc_point3_t, target: raw.skc_point3_t, falloff_exponent: f32, cutoff_angle: f32, light_color: Color, surface_scale: f32, kd: f32, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_spot_lit_diffuse(&location, &target, falloff_exponent, cutoff_angle, light_color, surface_scale, kd, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeDistantLitSpecular(direction: raw.skc_point3_t, light_color: Color, surface_scale: f32, ks: f32, shininess: f32, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_distant_lit_specular(&direction, light_color, surface_scale, ks, shininess, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makePointLitSpecular(location: raw.skc_point3_t, light_color: Color, surface_scale: f32, ks: f32, shininess: f32, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_point_lit_specular(&location, light_color, surface_scale, ks, shininess, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeSpotLitSpecular(location: raw.skc_point3_t, target: raw.skc_point3_t, falloff_exponent: f32, cutoff_angle: f32, light_color: Color, surface_scale: f32, ks: f32, shininess: f32, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_spot_lit_specular(&location, &target, falloff_exponent, cutoff_angle, light_color, surface_scale, ks, shininess, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeRuntimeShader(effect: *const RuntimeEffect, uniforms: *const Data, child_shader_name: [:0]const u8, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_runtime_shader(effect.ptr, uniforms.ptr, child_shader_name.ptr, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeRuntimeShaderWithSampleRadius(effect: *const RuntimeEffect, uniforms: *const Data, sample_radius: f32, child_shader_name: [:0]const u8, input: ?*const ImageFilter) ?ImageFilter {
        const p = raw.skc_image_filter_make_runtime_shader_with_sample_radius(effect.ptr, uniforms.ptr, sample_radius, child_shader_name.ptr, if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeRuntimeShaderMulti(effect: *const RuntimeEffect, uniforms: *const Data, child_shader_names: []const [*:0]const u8, inputs: []const ?*const ImageFilter) ?ImageFilter {
        if (child_shader_names.len != inputs.len) return null;
        var raw_inputs = std.ArrayList(?*const raw.skc_image_filter_t).empty;
        defer raw_inputs.deinit(std.heap.page_allocator);
        for (inputs) |v| raw_inputs.append(std.heap.page_allocator, if (v) |i| i.ptr else null) catch return null;
        const p = raw.skc_image_filter_make_runtime_shader_multi(
            effect.ptr,
            uniforms.ptr,
            if (child_shader_names.len == 0) null else @ptrCast(child_shader_names.ptr),
            if (raw_inputs.items.len == 0) null else @ptrCast(raw_inputs.items.ptr),
            @intCast(raw_inputs.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeRuntimeShaderMultiWithMaxSampleRadius(effect: *const RuntimeEffect, uniforms: *const Data, max_sample_radius: f32, child_shader_names: []const [*:0]const u8, inputs: []const ?*const ImageFilter) ?ImageFilter {
        if (child_shader_names.len != inputs.len) return null;
        var raw_inputs = std.ArrayList(?*const raw.skc_image_filter_t).empty;
        defer raw_inputs.deinit(std.heap.page_allocator);
        for (inputs) |v| raw_inputs.append(std.heap.page_allocator, if (v) |i| i.ptr else null) catch return null;
        const p = raw.skc_image_filter_make_runtime_shader_multi_with_max_sample_radius(
            effect.ptr,
            uniforms.ptr,
            max_sample_radius,
            if (child_shader_names.len == 0) null else @ptrCast(child_shader_names.ptr),
            if (raw_inputs.items.len == 0) null else @ptrCast(raw_inputs.items.ptr),
            @intCast(raw_inputs.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
};

pub const Shader = struct {
    ptr: *raw.skc_shader_t,
    pub fn ref(self: *const Shader) ?Shader {
        const p = raw.skc_shader_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *Shader) void {
        raw.skc_shader_unref(self.ptr);
        self.* = undefined;
    }
    pub fn isOpaque(self: *const Shader) bool {
        return raw.skc_shader_is_opaque(self.ptr);
    }
    pub fn makeWithLocalMatrix(self: *const Shader, local_matrix: *const Matrix) ?Shader {
        const p = raw.skc_shader_make_with_local_matrix(self.ptr, &local_matrix.value) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeWithColorFilter(self: *const Shader, color_filter: *const ColorFilter) ?Shader {
        const p = raw.skc_shader_make_with_color_filter(self.ptr, color_filter.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makePerlinFractalNoise(base_frequency_x: f32, base_frequency_y: f32, num_octaves: i32, seed: f32, tile_width: i32, tile_height: i32, use_tile_size: bool) ?Shader {
        const p = raw.skc_shader_make_perlin_fractal_noise(base_frequency_x, base_frequency_y, num_octaves, seed, tile_width, tile_height, use_tile_size) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makePerlinTurbulence(base_frequency_x: f32, base_frequency_y: f32, num_octaves: i32, seed: f32, tile_width: i32, tile_height: i32, use_tile_size: bool) ?Shader {
        const p = raw.skc_shader_make_perlin_turbulence(base_frequency_x, base_frequency_y, num_octaves, seed, tile_width, tile_height, use_tile_size) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeEmpty() ?Shader {
        const p = raw.skc_shader_make_empty() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeColor(color: Color) ?Shader {
        const p = raw.skc_shader_make_color(color) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeColor4f(color: *const Color4f, color_space: ?*const ColorSpace) ?Shader {
        const p = raw.skc_shader_make_color4f(&color.value, if (color_space) |cs| cs.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeBlendMode(blend_mode: BlendMode, dst: *const Shader, src: *const Shader) ?Shader {
        const p = raw.skc_shader_make_blend_mode(enumToI32(blend_mode), dst.ptr, src.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeBlendBlender(blender: ?*const Blender, dst: *const Shader, src: *const Shader) ?Shader {
        const p = raw.skc_shader_make_blend_blender(if (blender) |b| b.ptr else null, dst.ptr, src.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeCoordClamp(shader: *const Shader, subset: *const Rect) ?Shader {
        const p = raw.skc_shader_make_coord_clamp(shader.ptr, &subset.value) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeImage(image: *const Image, tile_mode_x: TileMode, tile_mode_y: TileMode, sampling: *const SamplingOptions, local_matrix: ?*const Matrix) ?Shader {
        const p = raw.skc_shader_make_image(image.ptr, enumToI32(tile_mode_x), enumToI32(tile_mode_y), &sampling.value, if (local_matrix) |m| &m.value else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeRawImage(image: *const Image, tile_mode_x: TileMode, tile_mode_y: TileMode, sampling: *const SamplingOptions, local_matrix: ?*const Matrix) ?Shader {
        const p = raw.skc_shader_make_raw_image(image.ptr, enumToI32(tile_mode_x), enumToI32(tile_mode_y), &sampling.value, if (local_matrix) |m| &m.value else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeLinearGradient(points2: *const [2]Point, colors: []const u32, positions: ?[]const f32, tile_mode: TileMode) ?Shader {
        const p = raw.skc_shader_make_linear_gradient(@ptrCast(points2), if (colors.len == 0) null else @ptrCast(colors.ptr), if (positions) |v| if (v.len == 0) null else @ptrCast(v.ptr) else null, @intCast(colors.len), enumToI32(tile_mode)) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeRadialGradient(center: *const Point, radius: f32, colors: []const u32, positions: ?[]const f32, tile_mode: TileMode) ?Shader {
        const p = raw.skc_shader_make_radial_gradient(@ptrCast(center), radius, if (colors.len == 0) null else @ptrCast(colors.ptr), if (positions) |v| if (v.len == 0) null else @ptrCast(v.ptr) else null, @intCast(colors.len), enumToI32(tile_mode)) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeTwoPointConicalGradient(start: *const Point, start_radius: f32, end: *const Point, end_radius: f32, colors: []const u32, positions: ?[]const f32, tile_mode: TileMode) ?Shader {
        const p = raw.skc_shader_make_two_point_conical_gradient(@ptrCast(start), start_radius, @ptrCast(end), end_radius, if (colors.len == 0) null else @ptrCast(colors.ptr), if (positions) |v| if (v.len == 0) null else @ptrCast(v.ptr) else null, @intCast(colors.len), enumToI32(tile_mode)) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeSweepGradient(center: *const Point, start_angle: f32, end_angle: f32, colors: []const u32, positions: ?[]const f32, tile_mode: TileMode) ?Shader {
        const p = raw.skc_shader_make_sweep_gradient(@ptrCast(center), start_angle, end_angle, if (colors.len == 0) null else @ptrCast(colors.ptr), if (positions) |v| if (v.len == 0) null else @ptrCast(v.ptr) else null, @intCast(colors.len), enumToI32(tile_mode)) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeLinearGradientWithInterpolation(points2: *const [2]Point, colors: []const u32, positions: ?[]const f32, tile_mode: TileMode, interpolation_color_space: i32, interpolation_hue_method: i32, interpolation_in_premul: bool) ?Shader {
        const p = raw.skc_shader_make_linear_gradient_with_interpolation(@ptrCast(points2), if (colors.len == 0) null else @ptrCast(colors.ptr), if (positions) |v| if (v.len == 0) null else @ptrCast(v.ptr) else null, @intCast(colors.len), enumToI32(tile_mode), interpolation_color_space, interpolation_hue_method, interpolation_in_premul) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeRadialGradientWithInterpolation(center: *const Point, radius: f32, colors: []const u32, positions: ?[]const f32, tile_mode: TileMode, interpolation_color_space: i32, interpolation_hue_method: i32, interpolation_in_premul: bool) ?Shader {
        const p = raw.skc_shader_make_radial_gradient_with_interpolation(@ptrCast(center), radius, if (colors.len == 0) null else @ptrCast(colors.ptr), if (positions) |v| if (v.len == 0) null else @ptrCast(v.ptr) else null, @intCast(colors.len), enumToI32(tile_mode), interpolation_color_space, interpolation_hue_method, interpolation_in_premul) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeTwoPointConicalGradientWithInterpolation(start: *const Point, start_radius: f32, end: *const Point, end_radius: f32, colors: []const u32, positions: ?[]const f32, tile_mode: TileMode, interpolation_color_space: i32, interpolation_hue_method: i32, interpolation_in_premul: bool) ?Shader {
        const p = raw.skc_shader_make_two_point_conical_gradient_with_interpolation(@ptrCast(start), start_radius, @ptrCast(end), end_radius, if (colors.len == 0) null else @ptrCast(colors.ptr), if (positions) |v| if (v.len == 0) null else @ptrCast(v.ptr) else null, @intCast(colors.len), enumToI32(tile_mode), interpolation_color_space, interpolation_hue_method, interpolation_in_premul) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeSweepGradientWithInterpolation(center: *const Point, start_angle: f32, end_angle: f32, colors: []const u32, positions: ?[]const f32, tile_mode: TileMode, interpolation_color_space: i32, interpolation_hue_method: i32, interpolation_in_premul: bool) ?Shader {
        const p = raw.skc_shader_make_sweep_gradient_with_interpolation(@ptrCast(center), start_angle, end_angle, if (colors.len == 0) null else @ptrCast(colors.ptr), if (positions) |v| if (v.len == 0) null else @ptrCast(v.ptr) else null, @intCast(colors.len), enumToI32(tile_mode), interpolation_color_space, interpolation_hue_method, interpolation_in_premul) orelse return null;
        return .{ .ptr = p };
    }
};

pub const RuntimeEffectUniform = raw.skc_runtime_effect_uniform_t;
pub const RuntimeEffectChild = raw.skc_runtime_effect_child_t;

pub fn skslVersionDefault() SkslVersion {
    return @enumFromInt(raw.skc_sksl_version_default());
}

pub fn skslVersionToStringZ(sksl_version: SkslVersion) ?[*:0]const u8 {
    const p = raw.skc_sksl_version_to_string(enumToI32(sksl_version)) orelse return null;
    return @ptrCast(p);
}

pub const RuntimeEffect = struct {
    ptr: *raw.skc_runtime_effect_t,
    pub fn makeForShader(sksl: [:0]const u8, error_text_utf8: ?*?Data) ?RuntimeEffect {
        var err: ?*raw.skc_data_t = null;
        const p = raw.skc_runtime_effect_make_for_shader(sksl.ptr, &err) orelse {
            if (error_text_utf8) |out| out.* = if (err) |e| Data{ .ptr = e } else null;
            return null;
        };
        if (error_text_utf8) |out| out.* = if (err) |e| Data{ .ptr = e } else null;
        return .{ .ptr = p };
    }
    pub fn makeForColorFilter(sksl: [:0]const u8, error_text_utf8: ?*?Data) ?RuntimeEffect {
        var err: ?*raw.skc_data_t = null;
        const p = raw.skc_runtime_effect_make_for_color_filter(sksl.ptr, &err) orelse {
            if (error_text_utf8) |out| out.* = if (err) |e| Data{ .ptr = e } else null;
            return null;
        };
        if (error_text_utf8) |out| out.* = if (err) |e| Data{ .ptr = e } else null;
        return .{ .ptr = p };
    }
    pub fn makeForBlender(sksl: [:0]const u8, error_text_utf8: ?*?Data) ?RuntimeEffect {
        var err: ?*raw.skc_data_t = null;
        const p = raw.skc_runtime_effect_make_for_blender(sksl.ptr, &err) orelse {
            if (error_text_utf8) |out| out.* = if (err) |e| Data{ .ptr = e } else null;
            return null;
        };
        if (error_text_utf8) |out| out.* = if (err) |e| Data{ .ptr = e } else null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *RuntimeEffect) void {
        raw.skc_runtime_effect_unref(self.ptr);
        self.* = undefined;
    }
    pub fn uniformSize(self: *const RuntimeEffect) usize {
        return raw.skc_runtime_effect_uniform_size(self.ptr);
    }
    pub fn findUniform(self: *const RuntimeEffect, name: [:0]const u8, out: *RuntimeEffectUniform) bool {
        return raw.skc_runtime_effect_find_uniform(self.ptr, name.ptr, out);
    }
    pub fn findChild(self: *const RuntimeEffect, name: [:0]const u8, out: *RuntimeEffectChild) bool {
        return raw.skc_runtime_effect_find_child(self.ptr, name.ptr, out);
    }
    pub fn makeShader(self: *const RuntimeEffect, uniforms: *const Data) ?Shader {
        const p = raw.skc_runtime_effect_make_shader(self.ptr, uniforms.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeShaderWithChildren(self: *const RuntimeEffect, uniforms: *const Data, shader_children: []const *const Shader, local_matrix: ?*const Matrix) ?Shader {
        var raw_children = std.ArrayList(*const raw.skc_shader_t).empty;
        defer raw_children.deinit(std.heap.page_allocator);
        for (shader_children) |c| raw_children.append(std.heap.page_allocator, c.ptr) catch return null;
        const p = raw.skc_runtime_effect_make_shader_with_children(
            self.ptr,
            uniforms.ptr,
            if (raw_children.items.len == 0) null else @ptrCast(raw_children.items.ptr),
            @intCast(raw_children.items.len),
            if (local_matrix) |m| &m.value else null,
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeColorFilter(self: *const RuntimeEffect, uniforms: *const Data) ?ColorFilter {
        const p = raw.skc_runtime_effect_make_color_filter(self.ptr, uniforms.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeColorFilterWithChildren(self: *const RuntimeEffect, uniforms: *const Data, color_filter_children: []const *const ColorFilter) ?ColorFilter {
        var raw_children = std.ArrayList(*const raw.skc_color_filter_t).empty;
        defer raw_children.deinit(std.heap.page_allocator);
        for (color_filter_children) |c| raw_children.append(std.heap.page_allocator, c.ptr) catch return null;
        const p = raw.skc_runtime_effect_make_color_filter_with_children(
            self.ptr,
            uniforms.ptr,
            if (raw_children.items.len == 0) null else @ptrCast(raw_children.items.ptr),
            @intCast(raw_children.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeBlender(self: *const RuntimeEffect, uniforms: *const Data) ?Blender {
        const p = raw.skc_runtime_effect_make_blender(self.ptr, uniforms.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeBlenderWithChildren(self: *const RuntimeEffect, uniforms: *const Data, blender_children: []const *const Blender) ?Blender {
        var raw_children = std.ArrayList(*const raw.skc_blender_t).empty;
        defer raw_children.deinit(std.heap.page_allocator);
        for (blender_children) |c| raw_children.append(std.heap.page_allocator, c.ptr) catch return null;
        const p = raw.skc_runtime_effect_make_blender_with_children(
            self.ptr,
            uniforms.ptr,
            if (raw_children.items.len == 0) null else @ptrCast(raw_children.items.ptr),
            @intCast(raw_children.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeTracedShader(shader: *const Shader, trace_coord: raw.skc_ipoint_t, out_trace: ?*?*raw.skc_sksl_debug_trace_t) ?Shader {
        const p = raw.skc_runtime_effect_make_traced_shader(shader.ptr, trace_coord, out_trace) orelse return null;
        return .{ .ptr = p };
    }
};

pub const SkslDebugTrace = struct {
    ptr: *raw.skc_sksl_debug_trace_t,

    pub fn ref(self: *const SkslDebugTrace) ?SkslDebugTrace {
        const p = raw.skc_sksl_debug_trace_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *SkslDebugTrace) void {
        raw.skc_sksl_debug_trace_unref(self.ptr);
        self.* = undefined;
    }

    pub fn dump(self: *const SkslDebugTrace) ?Data {
        const p = raw.skc_sksl_debug_trace_dump(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const GrVkDrawableInfo = raw.skc_gr_vk_drawable_info_t;
pub const GrGlTextureInfo = raw.skc_gr_gl_texture_info_t;
pub const GrGlFramebufferInfo = raw.skc_gr_gl_framebuffer_info_t;
pub const GrMtlTextureInfo = raw.skc_gr_mtl_texture_info_t;
pub const GrVkImageInfo = raw.skc_gr_vk_image_info_t;
pub const GrMtlBackendContext = raw.skc_gr_mtl_backend_context_t;
pub const GrVkBackendContext = raw.skc_gr_vk_backend_context_t;
pub const VkBackendContext = GrVkBackendContext;
pub const GrD3dBackendContext = raw.skc_gr_d3d_backend_context_t;
pub const GraphiteDawnBackendContext = raw.skc_graphite_dawn_backend_context_t;
pub const GraphiteDawnTextureInfo = raw.skc_graphite_dawn_texture_info_t;
pub const GraphiteVkTextureInfo = raw.skc_graphite_vk_texture_info_t;
pub const GraphiteColorSpacePair = raw.skc_graphite_color_space_pair_t;
pub const GrPersistentCacheLoadProc = raw.skc_gr_persistent_cache_load_proc;
pub const GrPersistentCacheStoreProc = raw.skc_gr_persistent_cache_store_proc;
pub const GrPersistentCacheReleaseProc = raw.skc_gr_persistent_cache_release_proc;
pub const GrGlGetProc = raw.skc_gr_gl_get_proc;
pub const GrExternalTextureGenerateProc = raw.skc_gr_external_texture_generate_proc;
pub const GrExternalTextureDisposeProc = raw.skc_gr_external_texture_dispose_proc;
pub const GraphiteImageProviderFindOrCreateProc = raw.skc_graphite_image_provider_find_or_create_proc;
pub const GraphitePromiseTextureFulfillProc = raw.skc_graphite_promise_texture_fulfill_proc;
pub const GraphitePromiseImageReleaseProc = raw.skc_graphite_promise_image_release_proc;
pub const GraphitePromiseTextureReleaseProc = raw.skc_graphite_promise_texture_release_proc;
pub const GraphiteGpuFinishedProc = raw.skc_graphite_gpu_finished_proc;
pub const GraphitePersistentPipelineStorageLoadProc = raw.skc_graphite_persistent_pipeline_storage_load_proc;
pub const GraphitePersistentPipelineStorageStoreProc = raw.skc_graphite_persistent_pipeline_storage_store_proc;
pub const GraphiteInsertFinishInfo = raw.skc_graphite_insert_finish_info_t;
pub const GraphiteInsertRecordingInfo = raw.skc_graphite_insert_recording_info_t;
pub const ISize = raw.skc_isize_t;
pub const Pixmap = raw.skc_pixmap_t;

pub const GrBackendFormat = struct {
    ptr: *raw.skc_gr_backend_format_t,

    pub fn init() ?GrBackendFormat {
        const p = raw.skc_gr_backend_format_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn clone(src: *const GrBackendFormat) ?GrBackendFormat {
        const p = raw.skc_gr_backend_format_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GrBackendFormat) void {
        raw.skc_gr_backend_format_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn isValid(self: *const GrBackendFormat) bool {
        return raw.skc_gr_backend_format_is_valid(self.ptr);
    }
    pub fn backend(self: *const GrBackendFormat) i32 {
        return raw.skc_gr_backend_format_backend(self.ptr);
    }
    pub fn makeGl(self: *GrBackendFormat, gl_format: u32, gl_target: u32) void {
        raw.skc_gr_backend_format_make_gl(self.ptr, gl_format, gl_target);
    }
    pub fn makeGl2d(self: *GrBackendFormat, gl_format: u32) void {
        raw.skc_gr_backend_format_make_gl_2d(self.ptr, gl_format);
    }
    pub fn makeGlExternal(self: *GrBackendFormat) void {
        raw.skc_gr_backend_format_make_gl_external(self.ptr);
    }
    pub fn asGlFormat(self: *const GrBackendFormat) i32 {
        return raw.skc_gr_backend_format_as_gl_format(self.ptr);
    }
    pub fn asGlFormatEnum(self: *const GrBackendFormat) u32 {
        return raw.skc_gr_backend_format_as_gl_format_enum(self.ptr);
    }
    pub fn makeVk(self: *GrBackendFormat, vk_format: u32, will_use_drm_format_modifiers: bool) void {
        raw.skc_gr_backend_format_make_vk(self.ptr, vk_format, will_use_drm_format_modifiers);
    }
    pub fn makeVkYcbcr(self: *GrBackendFormat, vk_ycbcr_conversion_info: ?*const anyopaque, will_use_drm_format_modifiers: bool) void {
        raw.skc_gr_backend_format_make_vk_ycbcr(self.ptr, vk_ycbcr_conversion_info, will_use_drm_format_modifiers);
    }
    pub fn asVkFormat(self: *const GrBackendFormat) ?u32 {
        var out: u32 = 0;
        if (!raw.skc_gr_backend_format_as_vk_format(self.ptr, &out)) return null;
        return out;
    }
    pub fn vkYcbcrConversionInfo(self: *const GrBackendFormat) ?*const anyopaque {
        return raw.skc_gr_backend_format_get_vk_ycbcr_conversion_info(self.ptr);
    }
    pub fn makeMtl(self: *GrBackendFormat, mtl_format: u32) void {
        raw.skc_gr_backend_format_make_mtl(self.ptr, mtl_format);
    }
    pub fn asMtlFormat(self: *const GrBackendFormat) u32 {
        return raw.skc_gr_backend_format_as_mtl_format(self.ptr);
    }
};

pub const GrBackendDrawableInfo = struct {
    ptr: *raw.skc_gr_backend_drawable_info_t,

    pub fn init() ?GrBackendDrawableInfo {
        const p = raw.skc_gr_backend_drawable_info_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn clone(src: *const GrBackendDrawableInfo) ?GrBackendDrawableInfo {
        const p = raw.skc_gr_backend_drawable_info_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GrBackendDrawableInfo) void {
        raw.skc_gr_backend_drawable_info_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn isValid(self: *const GrBackendDrawableInfo) bool {
        return raw.skc_gr_backend_drawable_info_is_valid(self.ptr);
    }
    pub fn backend(self: *const GrBackendDrawableInfo) i32 {
        return raw.skc_gr_backend_drawable_info_backend(self.ptr);
    }
    pub fn makeVk(self: *GrBackendDrawableInfo, vk_info: *const GrVkDrawableInfo) void {
        raw.skc_gr_backend_drawable_info_make_vk(self.ptr, vk_info);
    }
    pub fn getVkInfo(self: *const GrBackendDrawableInfo, out_vk_info: *GrVkDrawableInfo) bool {
        return raw.skc_gr_backend_drawable_info_get_vk_info(self.ptr, out_vk_info);
    }
};

pub const GrBackendTextureRelease = struct {
    ptr: *raw.skc_gr_backend_texture_release_t,

    pub fn callAndDestroy(self: *GrBackendTextureRelease, texture: *const GrBackendTexture) void {
        raw.skc_gr_backend_texture_release_call_and_destroy(self.ptr, texture.ptr);
        self.* = undefined;
    }

    pub fn deinit(self: *GrBackendTextureRelease) void {
        raw.skc_gr_backend_texture_release_destroy(self.ptr);
        self.* = undefined;
    }
};

pub const MutableTextureState = struct {
    ptr: *raw.skc_mutable_texture_state_t,

    pub fn init() ?MutableTextureState {
        const p = raw.skc_mutable_texture_state_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn clone(src: *const MutableTextureState) ?MutableTextureState {
        const p = raw.skc_mutable_texture_state_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *MutableTextureState) void {
        raw.skc_mutable_texture_state_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn set(self: *MutableTextureState, src: *const MutableTextureState) void {
        raw.skc_mutable_texture_state_set(self.ptr, src.ptr);
    }

    pub fn backend(self: *const MutableTextureState) i32 {
        return raw.skc_mutable_texture_state_backend(self.ptr);
    }

    pub fn isValid(self: *const MutableTextureState) bool {
        return raw.skc_mutable_texture_state_is_valid(self.ptr);
    }

    pub fn makeVk(self: *MutableTextureState, image_layout: i32, queue_family_index: u32) void {
        raw.skc_mutable_texture_state_make_vk(self.ptr, image_layout, queue_family_index);
    }

    pub fn vkImageLayout(self: *const MutableTextureState) i32 {
        return raw.skc_mutable_texture_state_get_vk_image_layout(self.ptr);
    }

    pub fn vkQueueFamilyIndex(self: *const MutableTextureState) u32 {
        return raw.skc_mutable_texture_state_get_vk_queue_family_index(self.ptr);
    }
};

pub const VkMemoryAllocator = struct {
    ptr: *raw.skc_vk_memory_allocator_t,

    pub fn wrap(allocator_handle: ?*anyopaque) ?VkMemoryAllocator {
        const p = raw.skc_vk_memory_allocator_wrap(allocator_handle) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeAndroid(backend_context: *const GrVkBackendContext, thread_safe: bool) ?VkMemoryAllocator {
        const p = raw.skc_android_vk_memory_allocator_make(backend_context, thread_safe) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const VkMemoryAllocator) ?VkMemoryAllocator {
        const p = raw.skc_vk_memory_allocator_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *VkMemoryAllocator) void {
        raw.skc_vk_memory_allocator_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn handle(self: *const VkMemoryAllocator) ?*anyopaque {
        return raw.skc_vk_memory_allocator_get_handle(self.ptr);
    }
};

pub const VkExtensions = struct {
    ptr: *raw.skc_vk_extensions_t,

    pub fn init() ?VkExtensions {
        const p = raw.skc_vk_extensions_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *VkExtensions) void {
        raw.skc_vk_extensions_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn initialize(
        self: *VkExtensions,
        get_proc: VkGetProcFn,
        user_context: ?*anyopaque,
        instance_handle: u64,
        physical_device_handle: u64,
        instance_extensions: []const [*:0]const u8,
        device_extensions: []const [*:0]const u8,
    ) void {
        raw.skc_vk_extensions_init(
            self.ptr,
            get_proc,
            user_context,
            instance_handle,
            physical_device_handle,
            @intCast(instance_extensions.len),
            if (instance_extensions.len == 0) null else @ptrCast(instance_extensions.ptr),
            @intCast(device_extensions.len),
            if (device_extensions.len == 0) null else @ptrCast(device_extensions.ptr),
        );
    }

    pub fn hasExtension(self: *const VkExtensions, extension_name: [:0]const u8, min_version: u32) bool {
        return raw.skc_vk_extensions_has_extension(self.ptr, extension_name.ptr, min_version);
    }
};

pub const VkPreferredFeatures = struct {
    ptr: *raw.skc_vk_preferred_features_t,

    pub fn init() ?VkPreferredFeatures {
        const p = raw.skc_vk_preferred_features_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *VkPreferredFeatures) void {
        raw.skc_vk_preferred_features_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn initialize(self: *VkPreferredFeatures, app_api_version: u32) void {
        raw.skc_vk_preferred_features_init(self.ptr, app_api_version);
    }
};

pub const GrBackendTexture = struct {
    ptr: *raw.skc_gr_backend_texture_t,

    pub fn init() ?GrBackendTexture {
        const p = raw.skc_gr_backend_texture_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn clone(src: *const GrBackendTexture) ?GrBackendTexture {
        const p = raw.skc_gr_backend_texture_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GrBackendTexture) void {
        raw.skc_gr_backend_texture_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn isValid(self: *const GrBackendTexture) bool {
        return raw.skc_gr_backend_texture_is_valid(self.ptr);
    }
    pub fn backend(self: *const GrBackendTexture) i32 {
        return raw.skc_gr_backend_texture_backend(self.ptr);
    }
    pub fn width(self: *const GrBackendTexture) i32 {
        return raw.skc_gr_backend_texture_width(self.ptr);
    }
    pub fn height(self: *const GrBackendTexture) i32 {
        return raw.skc_gr_backend_texture_height(self.ptr);
    }
    pub fn backendFormat(self: *const GrBackendTexture) ?GrBackendFormat {
        var out = GrBackendFormat.init() orelse return null;
        if (!raw.skc_gr_backend_texture_get_backend_format(self.ptr, out.ptr)) {
            out.deinit();
            return null;
        }
        return out;
    }
    pub fn makeGl(self: *GrBackendTexture, w: i32, h: i32, mipmapped: bool, info: *const GrGlTextureInfo, label: ?[:0]const u8) void {
        raw.skc_gr_backend_texture_make_gl(self.ptr, w, h, mipmapped, info, if (label) |s| s.ptr else null);
    }
    pub fn glTextureInfo(self: *const GrBackendTexture, out_info: *GrGlTextureInfo) bool {
        return raw.skc_gr_backend_texture_get_gl_texture_info(self.ptr, out_info);
    }
    pub fn glTextureParametersModified(self: *GrBackendTexture) void {
        raw.skc_gr_backend_texture_gl_texture_parameters_modified(self.ptr);
    }
    pub fn makeVk(self: *GrBackendTexture, w: i32, h: i32, info: *const GrVkImageInfo, label: ?[:0]const u8) void {
        raw.skc_gr_backend_texture_make_vk(self.ptr, w, h, info, if (label) |s| s.ptr else null);
    }
    pub fn vkImageInfo(self: *const GrBackendTexture, out_info: *GrVkImageInfo) bool {
        return raw.skc_gr_backend_texture_get_vk_image_info(self.ptr, out_info);
    }
    pub fn setVkImageLayout(self: *GrBackendTexture, image_layout: i32) void {
        raw.skc_gr_backend_texture_set_vk_image_layout(self.ptr, image_layout);
    }
    pub fn makeMtl(self: *GrBackendTexture, w: i32, h: i32, mipmapped: bool, info: *const GrMtlTextureInfo, label: ?[:0]const u8) void {
        raw.skc_gr_backend_texture_make_mtl(self.ptr, w, h, mipmapped, info, if (label) |s| s.ptr else null);
    }
    pub fn mtlTextureInfo(self: *const GrBackendTexture, out_info: *GrMtlTextureInfo) bool {
        return raw.skc_gr_backend_texture_get_mtl_texture_info(self.ptr, out_info);
    }
};

pub const GrBackendRenderTarget = struct {
    ptr: *raw.skc_gr_backend_render_target_t,

    pub fn init() ?GrBackendRenderTarget {
        const p = raw.skc_gr_backend_render_target_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn clone(src: *const GrBackendRenderTarget) ?GrBackendRenderTarget {
        const p = raw.skc_gr_backend_render_target_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GrBackendRenderTarget) void {
        raw.skc_gr_backend_render_target_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn isValid(self: *const GrBackendRenderTarget) bool {
        return raw.skc_gr_backend_render_target_is_valid(self.ptr);
    }
    pub fn backend(self: *const GrBackendRenderTarget) i32 {
        return raw.skc_gr_backend_render_target_backend(self.ptr);
    }
    pub fn width(self: *const GrBackendRenderTarget) i32 {
        return raw.skc_gr_backend_render_target_width(self.ptr);
    }
    pub fn height(self: *const GrBackendRenderTarget) i32 {
        return raw.skc_gr_backend_render_target_height(self.ptr);
    }
    pub fn sampleCount(self: *const GrBackendRenderTarget) i32 {
        return raw.skc_gr_backend_render_target_sample_count(self.ptr);
    }
    pub fn stencilBits(self: *const GrBackendRenderTarget) i32 {
        return raw.skc_gr_backend_render_target_stencil_bits(self.ptr);
    }
    pub fn backendFormat(self: *const GrBackendRenderTarget) ?GrBackendFormat {
        var out = GrBackendFormat.init() orelse return null;
        if (!raw.skc_gr_backend_render_target_get_backend_format(self.ptr, out.ptr)) {
            out.deinit();
            return null;
        }
        return out;
    }
    pub fn makeGl(self: *GrBackendRenderTarget, w: i32, h: i32, sample_count: i32, stencil_bits: i32, info: *const GrGlFramebufferInfo) void {
        raw.skc_gr_backend_render_target_make_gl(self.ptr, w, h, sample_count, stencil_bits, info);
    }
    pub fn glFramebufferInfo(self: *const GrBackendRenderTarget, out_info: *GrGlFramebufferInfo) bool {
        return raw.skc_gr_backend_render_target_get_gl_framebuffer_info(self.ptr, out_info);
    }
    pub fn makeVk(self: *GrBackendRenderTarget, w: i32, h: i32, info: *const GrVkImageInfo) void {
        raw.skc_gr_backend_render_target_make_vk(self.ptr, w, h, info);
    }
    pub fn vkImageInfo(self: *const GrBackendRenderTarget, out_info: *GrVkImageInfo) bool {
        return raw.skc_gr_backend_render_target_get_vk_image_info(self.ptr, out_info);
    }
    pub fn setVkImageLayout(self: *GrBackendRenderTarget, image_layout: i32) void {
        raw.skc_gr_backend_render_target_set_vk_image_layout(self.ptr, image_layout);
    }
    pub fn makeMtl(self: *GrBackendRenderTarget, w: i32, h: i32, info: *const GrMtlTextureInfo) void {
        raw.skc_gr_backend_render_target_make_mtl(self.ptr, w, h, info);
    }
    pub fn mtlTextureInfo(self: *const GrBackendRenderTarget, out_info: *GrMtlTextureInfo) bool {
        return raw.skc_gr_backend_render_target_get_mtl_texture_info(self.ptr, out_info);
    }
};

pub const GrBackendSemaphore = struct {
    ptr: *raw.skc_gr_backend_semaphore_t,

    pub fn init() ?GrBackendSemaphore {
        const p = raw.skc_gr_backend_semaphore_create() orelse return null;
        return .{ .ptr = p };
    }
    pub fn clone(src: *const GrBackendSemaphore) ?GrBackendSemaphore {
        const p = raw.skc_gr_backend_semaphore_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GrBackendSemaphore) void {
        raw.skc_gr_backend_semaphore_destroy(self.ptr);
        self.* = undefined;
    }
    pub fn backend(self: *const GrBackendSemaphore) i32 {
        return raw.skc_gr_backend_semaphore_backend(self.ptr);
    }
    pub fn isInitialized(self: *const GrBackendSemaphore) bool {
        return raw.skc_gr_backend_semaphore_is_initialized(self.ptr);
    }
    pub fn makeMtl(self: *GrBackendSemaphore, event_handle: ?*const anyopaque, value: u64) void {
        raw.skc_gr_backend_semaphore_make_mtl(self.ptr, event_handle, value);
    }
    pub fn mtlHandle(self: *const GrBackendSemaphore) ?*const anyopaque {
        return raw.skc_gr_backend_semaphore_get_mtl_handle(self.ptr);
    }
    pub fn mtlValue(self: *const GrBackendSemaphore) u64 {
        return raw.skc_gr_backend_semaphore_get_mtl_value(self.ptr);
    }
    pub fn makeD3d(self: *GrBackendSemaphore, fence_handle: ?*const anyopaque, value: u64) void {
        raw.skc_gr_backend_semaphore_make_d3d(self.ptr, fence_handle, value);
    }
    pub fn d3dFenceHandle(self: *const GrBackendSemaphore) ?*const anyopaque {
        return raw.skc_gr_backend_semaphore_get_d3d_fence_handle(self.ptr);
    }
    pub fn d3dFenceValue(self: *const GrBackendSemaphore) u64 {
        return raw.skc_gr_backend_semaphore_get_d3d_fence_value(self.ptr);
    }
    pub fn makeVk(self: *GrBackendSemaphore, semaphore_handle: u64) void {
        raw.skc_gr_backend_semaphore_make_vk(self.ptr, semaphore_handle);
    }
    pub fn vkSemaphore(self: *const GrBackendSemaphore) u64 {
        return raw.skc_gr_backend_semaphore_get_vk_semaphore(self.ptr);
    }
};

pub const GrSurfaceCharacterization = struct {
    ptr: *raw.skc_gr_surface_characterization_t,

    pub fn init() ?GrSurfaceCharacterization {
        const p = raw.skc_gr_surface_characterization_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn clone(src: *const GrSurfaceCharacterization) ?GrSurfaceCharacterization {
        const p = raw.skc_gr_surface_characterization_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GrSurfaceCharacterization) void {
        raw.skc_gr_surface_characterization_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn isValid(self: *const GrSurfaceCharacterization) bool {
        return raw.skc_gr_surface_characterization_is_valid(self.ptr);
    }
};

pub const GrPersistentCache = struct {
    ptr: *raw.skc_gr_persistent_cache_t,

    pub fn init(
        load_proc: GrPersistentCacheLoadProc,
        store_proc: GrPersistentCacheStoreProc,
        release_proc: GrPersistentCacheReleaseProc,
        user_context: ?*anyopaque,
    ) ?GrPersistentCache {
        const p = raw.skc_gr_persistent_cache_create(load_proc, store_proc, release_proc, user_context) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GrPersistentCache) void {
        raw.skc_gr_persistent_cache_destroy(self.ptr);
        self.* = undefined;
    }
};

pub const GrContextOptions = struct {
    ptr: *raw.skc_gr_context_options_t,

    pub fn init() ?GrContextOptions {
        const p = raw.skc_gr_context_options_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn clone(src: *const GrContextOptions) ?GrContextOptions {
        const p = raw.skc_gr_context_options_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GrContextOptions) void {
        raw.skc_gr_context_options_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn glyphCacheTextureMaximumBytes(self: *const GrContextOptions) usize {
        return raw.skc_gr_context_options_get_glyph_cache_texture_maximum_bytes(self.ptr);
    }
    pub fn setGlyphCacheTextureMaximumBytes(self: *GrContextOptions, bytes: usize) void {
        raw.skc_gr_context_options_set_glyph_cache_texture_maximum_bytes(self.ptr, bytes);
    }
    pub fn internalMultisampleCount(self: *const GrContextOptions) i32 {
        return raw.skc_gr_context_options_get_internal_multisample_count(self.ptr);
    }
    pub fn setInternalMultisampleCount(self: *GrContextOptions, count: i32) void {
        raw.skc_gr_context_options_set_internal_multisample_count(self.ptr, count);
    }
    pub fn disableDriverCorrectnessWorkarounds(self: *const GrContextOptions) bool {
        return raw.skc_gr_context_options_get_disable_driver_correctness_workarounds(self.ptr);
    }
    pub fn setDisableDriverCorrectnessWorkarounds(self: *GrContextOptions, value: bool) void {
        raw.skc_gr_context_options_set_disable_driver_correctness_workarounds(self.ptr, value);
    }
    pub fn setPersistentCache(self: *GrContextOptions, cache: *GrPersistentCache) void {
        raw.skc_gr_context_options_set_persistent_cache(self.ptr, cache.ptr);
    }
};

pub const GrDriverBugWorkarounds = struct {
    ptr: *raw.skc_gr_driver_bug_workarounds_t,

    pub fn init() ?GrDriverBugWorkarounds {
        const p = raw.skc_gr_driver_bug_workarounds_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn clone(src: *const GrDriverBugWorkarounds) ?GrDriverBugWorkarounds {
        const p = raw.skc_gr_driver_bug_workarounds_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GrDriverBugWorkarounds) void {
        raw.skc_gr_driver_bug_workarounds_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn applyOverrides(dst: *GrDriverBugWorkarounds, src: *const GrDriverBugWorkarounds) void {
        raw.skc_gr_driver_bug_workarounds_apply_overrides(dst.ptr, src.ptr);
    }
};

pub const GrGlExtensions = struct {
    ptr: *raw.skc_gr_gl_extensions_t,

    pub fn init() ?GrGlExtensions {
        const p = raw.skc_gr_gl_extensions_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn clone(src: *const GrGlExtensions) ?GrGlExtensions {
        const p = raw.skc_gr_gl_extensions_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GrGlExtensions) void {
        raw.skc_gr_gl_extensions_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn isInitialized(self: *const GrGlExtensions) bool {
        return raw.skc_gr_gl_extensions_is_initialized(self.ptr);
    }
    pub fn has(self: *const GrGlExtensions, extension: [:0]const u8) bool {
        return raw.skc_gr_gl_extensions_has(self.ptr, extension.ptr);
    }
    pub fn remove(self: *GrGlExtensions, extension: [:0]const u8) bool {
        return raw.skc_gr_gl_extensions_remove(self.ptr, extension.ptr);
    }
    pub fn add(self: *GrGlExtensions, extension: [:0]const u8) void {
        raw.skc_gr_gl_extensions_add(self.ptr, extension.ptr);
    }
    pub fn reset(self: *GrGlExtensions) void {
        raw.skc_gr_gl_extensions_reset(self.ptr);
    }
};

pub const GrGlInterface = struct {
    ptr: *raw.skc_gr_gl_interface_t,

    pub fn makeNative() ?GrGlInterface {
        const p = raw.skc_gr_gl_interface_make_native() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeEgl() ?GrGlInterface {
        const p = raw.skc_gr_gl_interface_make_egl() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeWebgl() ?GrGlInterface {
        const p = raw.skc_gr_gl_interface_make_webgl() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeEpoxyEgl() ?GrGlInterface {
        const p = raw.skc_gr_gl_interface_make_epoxy_egl() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeMac() ?GrGlInterface {
        const p = raw.skc_gr_gl_interface_make_mac() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeGlx() ?GrGlInterface {
        const p = raw.skc_gr_gl_interface_make_glx() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeWin() ?GrGlInterface {
        const p = raw.skc_gr_gl_interface_make_win() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeIos() ?GrGlInterface {
        const p = raw.skc_gr_gl_interface_make_ios() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeAssembledInterface(user_context: ?*anyopaque, get_proc: GrGlGetProc) ?GrGlInterface {
        const p = raw.skc_gr_gl_make_assembled_interface(user_context, get_proc) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeAssembledGlInterface(user_context: ?*anyopaque, get_proc: GrGlGetProc) ?GrGlInterface {
        const p = raw.skc_gr_gl_make_assembled_gl_interface(user_context, get_proc) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeAssembledGlesInterface(user_context: ?*anyopaque, get_proc: GrGlGetProc) ?GrGlInterface {
        const p = raw.skc_gr_gl_make_assembled_gles_interface(user_context, get_proc) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeAssembledWebglInterface(user_context: ?*anyopaque, get_proc: GrGlGetProc) ?GrGlInterface {
        const p = raw.skc_gr_gl_make_assembled_webgl_interface(user_context, get_proc) orelse return null;
        return .{ .ptr = p };
    }
    pub fn assembleInterface(user_context: ?*anyopaque, get_proc: GrGlGetProc) ?GrGlInterface {
        const p = raw.skc_gr_gl_assemble_interface(user_context, get_proc) orelse return null;
        return .{ .ptr = p };
    }
    pub fn ref(self: *const GrGlInterface) ?GrGlInterface {
        const p = raw.skc_gr_gl_interface_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GrGlInterface) void {
        raw.skc_gr_gl_interface_unref(self.ptr);
        self.* = undefined;
    }
    pub fn validate(self: *const GrGlInterface) bool {
        return raw.skc_gr_gl_interface_validate(self.ptr);
    }
};

pub const GrDirectContext = struct {
    ptr: *raw.skc_gr_direct_context_t,

    pub fn makeGl() ?GrDirectContext {
        const p = raw.skc_gr_direct_context_make_gl() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeGlWithInterface(iface: *const GrGlInterface) ?GrDirectContext {
        const p = raw.skc_gr_direct_context_make_gl_with_interface(iface.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeGlWithOptions(options: *const GrContextOptions) ?GrDirectContext {
        const p = raw.skc_gr_direct_context_make_gl_with_options(options.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeGlWithInterfaceAndOptions(iface: *const GrGlInterface, options: *const GrContextOptions) ?GrDirectContext {
        const p = raw.skc_gr_direct_context_make_gl_with_interface_and_options(iface.ptr, options.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeMetal(mtl_backend_context: *const GrMtlBackendContext) ?GrDirectContext {
        const p = raw.skc_gr_direct_context_make_metal(mtl_backend_context) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeMetalWithOptions(mtl_backend_context: *const GrMtlBackendContext, options: *const GrContextOptions) ?GrDirectContext {
        const p = raw.skc_gr_direct_context_make_metal_with_options(mtl_backend_context, options.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeVulkan(vk_backend_context: *const GrVkBackendContext) ?GrDirectContext {
        const p = raw.skc_gr_direct_context_make_vulkan(vk_backend_context) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeVulkanFromContext(vk_backend_context: *const GrVkBackendContext) ?GrDirectContext {
        const p = raw.skc_gr_direct_context_make_vulkan(vk_backend_context) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeVulkanWithOptions(vk_backend_context: *const GrVkBackendContext, options: *const GrContextOptions) ?GrDirectContext {
        const p = raw.skc_gr_direct_context_make_vulkan_with_options(vk_backend_context, options.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeVulkanFromContextWithOptions(vk_backend_context: *const GrVkBackendContext, options: *const GrContextOptions) ?GrDirectContext {
        const p = raw.skc_gr_direct_context_make_vulkan_with_options(vk_backend_context, options.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GrDirectContext) void {
        raw.skc_gr_direct_context_destroy(self.ptr);
        self.* = undefined;
    }
    pub fn abandon(self: *GrDirectContext) void {
        raw.skc_gr_direct_context_abandon(self.ptr);
    }
    pub fn reset(self: *GrDirectContext, state: u32) void {
        raw.skc_gr_direct_context_reset(self.ptr, state);
    }
    pub fn resetGlTextureBindings(self: *GrDirectContext) void {
        raw.skc_gr_direct_context_reset_gl_texture_bindings(self.ptr);
    }
    pub fn abandoned(self: *const GrDirectContext) bool {
        return raw.skc_gr_direct_context_abandoned(self.ptr);
    }
    pub fn isDeviceLost(self: *GrDirectContext) bool {
        return raw.skc_gr_direct_context_is_device_lost(self.ptr);
    }
    pub fn oomed(self: *GrDirectContext) bool {
        return raw.skc_gr_direct_context_oomed(self.ptr);
    }
    pub fn releaseResourcesAndAbandon(self: *GrDirectContext) void {
        raw.skc_gr_direct_context_release_resources_and_abandon(self.ptr);
    }
    pub fn resourceCacheLimit(self: *const GrDirectContext) usize {
        return raw.skc_gr_direct_context_get_resource_cache_limit(self.ptr);
    }
    pub fn setResourceCacheLimit(self: *GrDirectContext, max_resource_bytes: usize) void {
        raw.skc_gr_direct_context_set_resource_cache_limit(self.ptr, max_resource_bytes);
    }
    pub fn resourceCacheUsage(self: *const GrDirectContext) struct { resource_count: i32, resource_bytes: usize } {
        var c: i32 = 0;
        var b: usize = 0;
        raw.skc_gr_direct_context_get_resource_cache_usage(self.ptr, &c, &b);
        return .{ .resource_count = c, .resource_bytes = b };
    }
    pub fn defaultBackendFormat(self: *const GrDirectContext, color_type: ColorType, renderable: i32) ?GrBackendFormat {
        var out = GrBackendFormat.init() orelse return null;
        if (!raw.skc_gr_direct_context_default_backend_format(self.ptr, enumToI32(color_type), renderable, out.ptr)) {
            out.deinit();
            return null;
        }
        return out;
    }
    pub fn compressedBackendFormat(self: *const GrDirectContext, compression_type: i32) ?GrBackendFormat {
        var out = GrBackendFormat.init() orelse return null;
        if (!raw.skc_gr_direct_context_compressed_backend_format(self.ptr, compression_type, out.ptr)) {
            out.deinit();
            return null;
        }
        return out;
    }
    pub fn maxSurfaceSampleCountForColorType(self: *const GrDirectContext, color_type: ColorType) i32 {
        return raw.skc_gr_direct_context_max_surface_sample_count_for_color_type(self.ptr, enumToI32(color_type));
    }
    pub fn resourceCachePurgeableBytes(self: *const GrDirectContext) usize {
        return raw.skc_gr_direct_context_get_resource_cache_purgeable_bytes(self.ptr);
    }
    pub fn freeGpuResources(self: *GrDirectContext) void {
        raw.skc_gr_direct_context_free_gpu_resources(self.ptr);
    }
    pub fn performDeferredCleanupMs(self: *GrDirectContext, ms_not_used: i64) void {
        raw.skc_gr_direct_context_perform_deferred_cleanup_ms(self.ptr, ms_not_used);
    }
    pub fn purgeResourcesNotUsedInMs(self: *GrDirectContext, ms_not_used: i64) void {
        raw.skc_gr_direct_context_purge_resources_not_used_in_ms(self.ptr, ms_not_used);
    }
    pub fn purgeUnlockedResources(
        self: *GrDirectContext,
        bytes_to_purge: usize,
        prefer_scratch_resources: bool,
    ) void {
        raw.skc_gr_direct_context_purge_unlocked_resources(
            self.ptr,
            bytes_to_purge,
            prefer_scratch_resources,
        );
    }
    pub fn purgeUnlockedResourcesOptions(self: *GrDirectContext, purge_options: i32) void {
        raw.skc_gr_direct_context_purge_unlocked_resources_options(self.ptr, purge_options);
    }
    pub fn flush(self: *GrDirectContext) void {
        raw.skc_gr_direct_context_flush(self.ptr);
    }
    pub fn flushResult(self: *GrDirectContext) i32 {
        return raw.skc_gr_direct_context_flush_result(self.ptr);
    }
    pub fn submit(self: *GrDirectContext, sync_cpu: i32) bool {
        return raw.skc_gr_direct_context_submit(self.ptr, sync_cpu);
    }
    pub fn flushAndSubmit(self: *GrDirectContext, sync_cpu: i32) void {
        raw.skc_gr_direct_context_flush_and_submit(self.ptr, sync_cpu);
    }
    pub fn checkAsyncWorkCompletion(self: *GrDirectContext) void {
        raw.skc_gr_direct_context_check_async_work_completion(self.ptr);
    }
    pub fn flushImage(self: *GrDirectContext, image: *const Image) void {
        raw.skc_gr_direct_context_flush_image(self.ptr, image.ptr);
    }
    pub fn flushImageResult(self: *GrDirectContext, image: *const Image) i32 {
        return raw.skc_gr_direct_context_flush_image_result(self.ptr, image.ptr);
    }
    pub fn flushAndSubmitImage(self: *GrDirectContext, image: *const Image) void {
        raw.skc_gr_direct_context_flush_and_submit_image(self.ptr, image.ptr);
    }
    pub fn flushSurface(self: *GrDirectContext, surface: *Surface) void {
        raw.skc_gr_direct_context_flush_surface(self.ptr, surface.ptr);
    }
    pub fn flushSurfaceResult(
        self: *GrDirectContext,
        surface: *Surface,
        backend_surface_access: i32,
    ) i32 {
        return raw.skc_gr_direct_context_flush_surface_result(
            self.ptr,
            surface.ptr,
            backend_surface_access,
        );
    }
    pub fn flushAndSubmitSurface(self: *GrDirectContext, surface: *Surface, sync_cpu: i32) void {
        raw.skc_gr_direct_context_flush_and_submit_surface(self.ptr, surface.ptr, sync_cpu);
    }
    pub fn createBackendTexture(
        self: *GrDirectContext,
        width: i32,
        height: i32,
        color_type: ColorType,
        mipmapped: i32,
        renderable: i32,
        is_protected: i32,
        label: ?[:0]const u8,
        out_texture: *GrBackendTexture,
    ) bool {
        return raw.skc_gr_direct_context_create_backend_texture(
            self.ptr,
            width,
            height,
            enumToI32(color_type),
            mipmapped,
            renderable,
            is_protected,
            if (label) |v| v.ptr else null,
            out_texture.ptr,
        );
    }
    pub fn createBackendTextureWithFormat(
        self: *GrDirectContext,
        width: i32,
        height: i32,
        backend_format: *const GrBackendFormat,
        mipmapped: i32,
        renderable: i32,
        is_protected: i32,
        label: ?[:0]const u8,
        out_texture: *GrBackendTexture,
    ) bool {
        return raw.skc_gr_direct_context_create_backend_texture_with_format(
            self.ptr,
            width,
            height,
            backend_format.ptr,
            mipmapped,
            renderable,
            is_protected,
            if (label) |v| v.ptr else null,
            out_texture.ptr,
        );
    }
    pub fn createBackendTextureWithColor(
        self: *GrDirectContext,
        width: i32,
        height: i32,
        color_type: ColorType,
        color: *const Color4f,
        mipmapped: i32,
        renderable: i32,
        is_protected: i32,
        label: ?[:0]const u8,
        out_texture: *GrBackendTexture,
    ) bool {
        return raw.skc_gr_direct_context_create_backend_texture_with_color(
            self.ptr,
            width,
            height,
            enumToI32(color_type),
            &color.value,
            mipmapped,
            renderable,
            is_protected,
            if (label) |v| v.ptr else null,
            out_texture.ptr,
        );
    }
    pub fn createBackendTextureWithFormatAndColor(
        self: *GrDirectContext,
        width: i32,
        height: i32,
        backend_format: *const GrBackendFormat,
        color: *const Color4f,
        mipmapped: i32,
        renderable: i32,
        is_protected: i32,
        label: ?[:0]const u8,
        out_texture: *GrBackendTexture,
    ) bool {
        return raw.skc_gr_direct_context_create_backend_texture_with_format_and_color(
            self.ptr,
            width,
            height,
            backend_format.ptr,
            &color.value,
            mipmapped,
            renderable,
            is_protected,
            if (label) |v| v.ptr else null,
            out_texture.ptr,
        );
    }
    pub fn updateBackendTexture(
        self: *GrDirectContext,
        texture: *const GrBackendTexture,
        color: *const Color4f,
    ) bool {
        return raw.skc_gr_direct_context_update_backend_texture(self.ptr, texture.ptr, &color.value);
    }
    pub fn updateBackendTextureWithColorType(
        self: *GrDirectContext,
        texture: *const GrBackendTexture,
        color_type: ColorType,
        color: *const Color4f,
    ) bool {
        return raw.skc_gr_direct_context_update_backend_texture_with_color_type(
            self.ptr,
            texture.ptr,
            enumToI32(color_type),
            &color.value,
        );
    }
    pub fn createBackendTextureFromPixmap(
        self: *GrDirectContext,
        info: *const ImageInfo,
        pixels: []const u8,
        row_bytes: usize,
        texture_origin: SurfaceOrigin,
        renderable: i32,
        is_protected: i32,
        label: ?[:0]const u8,
        out_texture: *GrBackendTexture,
    ) bool {
        return raw.skc_gr_direct_context_create_backend_texture_from_pixmap(
            self.ptr,
            &info.value,
            if (pixels.len == 0) null else @ptrCast(pixels.ptr),
            row_bytes,
            enumToI32(texture_origin),
            renderable,
            is_protected,
            if (label) |v| v.ptr else null,
            out_texture.ptr,
        );
    }
    pub fn updateBackendTextureFromPixmap(
        self: *GrDirectContext,
        texture: *const GrBackendTexture,
        info: *const ImageInfo,
        pixels: []const u8,
        row_bytes: usize,
        texture_origin: SurfaceOrigin,
    ) bool {
        return raw.skc_gr_direct_context_update_backend_texture_from_pixmap(
            self.ptr,
            texture.ptr,
            &info.value,
            if (pixels.len == 0) null else @ptrCast(pixels.ptr),
            row_bytes,
            enumToI32(texture_origin),
        );
    }
    pub fn deleteBackendTexture(self: *GrDirectContext, texture: *const GrBackendTexture) void {
        raw.skc_gr_direct_context_delete_backend_texture(self.ptr, texture.ptr);
    }
};

pub fn grMtlBackendContextMake(device_handle: ?*const anyopaque, queue_handle: ?*const anyopaque) GrMtlBackendContext {
    return raw.skc_gr_mtl_backend_context_make(device_handle, queue_handle);
}

pub fn vkBackendContextMake(
    instance_handle: u64,
    physical_device_handle: u64,
    device_handle: u64,
    queue_handle: u64,
    graphics_queue_index: u32,
    max_api_version: u32,
    extensions: ?*const VkExtensions,
    device_features: ?*const anyopaque,
    device_features2: ?*const anyopaque,
    get_proc: ?VkGetProcFn,
    user_context: ?*anyopaque,
    protected_context: bool,
) VkBackendContext {
    return .{
        .instance = instance_handle,
        .physical_device = physical_device_handle,
        .device = device_handle,
        .queue = queue_handle,
        .graphics_queue_index = graphics_queue_index,
        .max_api_version = max_api_version,
        .vk_extensions = if (extensions) |v| v.ptr else null,
        .device_features = device_features,
        .device_features2 = device_features2,
        .memory_allocator = null,
        .get_proc = if (get_proc) |f| f else null,
        .get_proc_context = user_context,
        .protected_context = protected_context,
        .device_lost_context = null,
        .device_lost_proc = null,
    };
}

pub fn grD3dBackendContextMake(
    adapter_handle: ?*const anyopaque,
    device_handle: ?*const anyopaque,
    queue_handle: ?*const anyopaque,
    memory_allocator_handle: ?*const anyopaque,
    protected_context: bool,
) GrD3dBackendContext {
    return raw.skc_gr_d3d_backend_context_make(
        adapter_handle,
        device_handle,
        queue_handle,
        memory_allocator_handle,
        protected_context,
    );
}

pub const GrContextThreadsafeProxy = struct {
    ptr: *raw.skc_gr_context_threadsafe_proxy_t,

    pub fn fromDirectContext(context: *const GrDirectContext) ?GrContextThreadsafeProxy {
        const p = raw.skc_gr_context_threadsafe_proxy_from_direct_context(context.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GrContextThreadsafeProxy) void {
        raw.skc_gr_context_threadsafe_proxy_destroy(self.ptr);
        self.* = undefined;
    }
    pub fn isValid(self: *const GrContextThreadsafeProxy) bool {
        return raw.skc_gr_context_threadsafe_proxy_is_valid(self.ptr);
    }
    pub fn maxSurfaceSampleCountForColorType(self: *const GrContextThreadsafeProxy, color_type: ColorType) i32 {
        return raw.skc_gr_context_threadsafe_proxy_max_surface_sample_count_for_color_type(self.ptr, enumToI32(color_type));
    }
    pub fn defaultBackendFormat(self: *const GrContextThreadsafeProxy, color_type: ColorType, renderable: i32) ?GrBackendFormat {
        var out = GrBackendFormat.init() orelse return null;
        if (!raw.skc_gr_context_threadsafe_proxy_default_backend_format(self.ptr, enumToI32(color_type), renderable, out.ptr)) {
            out.deinit();
            return null;
        }
        return out;
    }
    pub fn compressedBackendFormat(self: *const GrContextThreadsafeProxy, compression_type: i32) ?GrBackendFormat {
        var out = GrBackendFormat.init() orelse return null;
        if (!raw.skc_gr_context_threadsafe_proxy_compressed_backend_format(self.ptr, compression_type, out.ptr)) {
            out.deinit();
            return null;
        }
        return out;
    }
    pub fn createCharacterization(
        self: *const GrContextThreadsafeProxy,
        cache_max_resource_bytes: usize,
        image_info: *const ImageInfo,
        backend_format: ?*const GrBackendFormat,
        sample_count: i32,
        origin: SurfaceOrigin,
        surface_props: ?*const SurfaceProps,
        mipmapped: i32,
        will_use_gl_fbo0: bool,
        is_textureable: bool,
        is_protected: i32,
        vk_rt_supports_input_attachment: bool,
        for_vulkan_secondary_command_buffer: bool,
        out_characterization: *GrSurfaceCharacterization,
    ) bool {
        return raw.skc_gr_context_threadsafe_proxy_create_characterization(
            self.ptr,
            cache_max_resource_bytes,
            &image_info.value,
            if (backend_format) |v| v.ptr else null,
            sample_count,
            enumToI32(origin),
            if (surface_props) |v| &v.value else null,
            mipmapped,
            will_use_gl_fbo0,
            is_textureable,
            is_protected,
            vk_rt_supports_input_attachment,
            for_vulkan_secondary_command_buffer,
            out_characterization.ptr,
        );
    }
};

pub const GrRecordingContext = struct {
    ptr: *raw.skc_gr_recording_context_t,

    pub fn fromDirectContext(context: *const GrDirectContext) ?GrRecordingContext {
        const p = raw.skc_gr_recording_context_from_direct_context(context.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GrRecordingContext) void {
        raw.skc_gr_recording_context_destroy(self.ptr);
        self.* = undefined;
    }
    pub fn abandoned(self: *const GrRecordingContext) bool {
        return raw.skc_gr_recording_context_abandoned(self.ptr);
    }
    pub fn colorTypeSupportedAsSurface(self: *const GrRecordingContext, color_type: ColorType) bool {
        return raw.skc_gr_recording_context_color_type_supported_as_surface(self.ptr, enumToI32(color_type));
    }
    pub fn maxTextureSize(self: *const GrRecordingContext) i32 {
        return raw.skc_gr_recording_context_max_texture_size(self.ptr);
    }
    pub fn maxRenderTargetSize(self: *const GrRecordingContext) i32 {
        return raw.skc_gr_recording_context_max_render_target_size(self.ptr);
    }
    pub fn colorTypeSupportedAsImage(self: *const GrRecordingContext, color_type: ColorType) bool {
        return raw.skc_gr_recording_context_color_type_supported_as_image(self.ptr, enumToI32(color_type));
    }
    pub fn supportsProtectedContent(self: *const GrRecordingContext) bool {
        return raw.skc_gr_recording_context_supports_protected_content(self.ptr);
    }
    pub fn maxSurfaceSampleCountForColorType(self: *const GrRecordingContext, color_type: ColorType) i32 {
        return raw.skc_gr_recording_context_max_surface_sample_count_for_color_type(self.ptr, enumToI32(color_type));
    }
    pub fn asRecorder(self: *const GrRecordingContext) ?*anyopaque {
        return raw.skc_gr_recording_context_as_recorder(self.ptr);
    }
    pub fn makeCpuRecorder(self: *const GrRecordingContext) ?CpuRecorder {
        const p = raw.skc_gr_recording_context_make_cpu_recorder(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const GrYuvaBackendTextureInfo = struct {
    ptr: *raw.skc_gr_yuva_backend_texture_info_t,

    pub fn init(
        yuva_info: *const YuvaInfo,
        plane_formats: *const [4]?*const GrBackendFormat,
        mipmapped: bool,
        texture_origin: SurfaceOrigin,
    ) ?GrYuvaBackendTextureInfo {
        var arr: [4]?*const raw.skc_gr_backend_format_t = .{ null, null, null, null };
        var i: usize = 0;
        while (i < 4) : (i += 1) {
            arr[i] = if (plane_formats[i]) |f| f.ptr else null;
        }
        const p = raw.skc_gr_yuva_backend_texture_info_create(yuva_info.ptr, @ptrCast(&arr), mipmapped, enumToI32(texture_origin)) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GrYuvaBackendTextureInfo) void {
        raw.skc_gr_yuva_backend_texture_info_destroy(self.ptr);
        self.* = undefined;
    }
    pub fn isValid(self: *const GrYuvaBackendTextureInfo) bool {
        return raw.skc_gr_yuva_backend_texture_info_is_valid(self.ptr);
    }
    pub fn numPlanes(self: *const GrYuvaBackendTextureInfo) i32 {
        return raw.skc_gr_yuva_backend_texture_info_num_planes(self.ptr);
    }
    pub fn textureOrigin(self: *const GrYuvaBackendTextureInfo) SurfaceOrigin {
        return @enumFromInt(raw.skc_gr_yuva_backend_texture_info_texture_origin(self.ptr));
    }
    pub fn planeFormat(self: *const GrYuvaBackendTextureInfo, plane: i32) ?GrBackendFormat {
        var out = GrBackendFormat.init() orelse return null;
        if (!raw.skc_gr_yuva_backend_texture_info_plane_format(self.ptr, plane, out.ptr)) {
            out.deinit();
            return null;
        }
        return out;
    }
};

pub const GrYuvaBackendTextures = struct {
    ptr: *raw.skc_gr_yuva_backend_textures_t,

    pub fn init(
        yuva_info: *const YuvaInfo,
        textures: *const [4]?*const GrBackendTexture,
        texture_origin: SurfaceOrigin,
    ) ?GrYuvaBackendTextures {
        var arr: [4]?*const raw.skc_gr_backend_texture_t = .{ null, null, null, null };
        var i: usize = 0;
        while (i < 4) : (i += 1) {
            arr[i] = if (textures[i]) |t| t.ptr else null;
        }
        const p = raw.skc_gr_yuva_backend_textures_create(yuva_info.ptr, @ptrCast(&arr), enumToI32(texture_origin)) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GrYuvaBackendTextures) void {
        raw.skc_gr_yuva_backend_textures_destroy(self.ptr);
        self.* = undefined;
    }
    pub fn isValid(self: *const GrYuvaBackendTextures) bool {
        return raw.skc_gr_yuva_backend_textures_is_valid(self.ptr);
    }
    pub fn numPlanes(self: *const GrYuvaBackendTextures) i32 {
        return raw.skc_gr_yuva_backend_textures_num_planes(self.ptr);
    }
    pub fn textureOrigin(self: *const GrYuvaBackendTextures) SurfaceOrigin {
        return @enumFromInt(raw.skc_gr_yuva_backend_textures_texture_origin(self.ptr));
    }
    pub fn texture(self: *const GrYuvaBackendTextures, plane: i32) ?GrBackendTexture {
        var out = GrBackendTexture.init() orelse return null;
        if (!raw.skc_gr_yuva_backend_textures_texture(self.ptr, plane, out.ptr)) {
            out.deinit();
            return null;
        }
        return out;
    }
};

pub const GrTextureGenerator = struct {
    ptr: *raw.skc_gr_texture_generator_t,

    pub fn initExternal(
        image_info: *const ImageInfo,
        generate_proc: GrExternalTextureGenerateProc,
        dispose_proc: GrExternalTextureDisposeProc,
        user_context: ?*anyopaque,
    ) ?GrTextureGenerator {
        const p = raw.skc_gr_external_texture_generator_create(
            &image_info.value,
            generate_proc,
            dispose_proc,
            user_context,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GrTextureGenerator) void {
        raw.skc_gr_texture_generator_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn deferredImage(self: *GrTextureGenerator) ?Image {
        const p = raw.skc_image_deferred_from_texture_generator(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const GraphiteBackendSemaphore = struct {
    ptr: *raw.skc_graphite_backend_semaphore_t,

    pub fn init() ?GraphiteBackendSemaphore {
        const p = raw.skc_graphite_backend_semaphore_create() orelse return null;
        return .{ .ptr = p };
    }
    pub fn clone(src: *const GraphiteBackendSemaphore) ?GraphiteBackendSemaphore {
        const p = raw.skc_graphite_backend_semaphore_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GraphiteBackendSemaphore) void {
        raw.skc_graphite_backend_semaphore_destroy(self.ptr);
        self.* = undefined;
    }
    pub fn backend(self: *const GraphiteBackendSemaphore) i32 {
        return raw.skc_graphite_backend_semaphore_backend(self.ptr);
    }
    pub fn isValid(self: *const GraphiteBackendSemaphore) bool {
        return raw.skc_graphite_backend_semaphore_is_valid(self.ptr);
    }
    pub fn makeVk(self: *GraphiteBackendSemaphore, vk_semaphore: u64) void {
        raw.skc_graphite_backend_semaphore_make_vk(self.ptr, vk_semaphore);
    }
    pub fn vkSemaphore(self: *const GraphiteBackendSemaphore) u64 {
        return raw.skc_graphite_backend_semaphore_get_vk_semaphore(self.ptr);
    }
    pub fn makeMtl(self: *GraphiteBackendSemaphore, event_handle: ?*const anyopaque, value: u64) void {
        raw.skc_graphite_backend_semaphore_make_mtl(self.ptr, event_handle, value);
    }
    pub fn mtlHandle(self: *const GraphiteBackendSemaphore) ?*const anyopaque {
        return raw.skc_graphite_backend_semaphore_get_mtl_handle(self.ptr);
    }
    pub fn mtlValue(self: *const GraphiteBackendSemaphore) u64 {
        return raw.skc_graphite_backend_semaphore_get_mtl_value(self.ptr);
    }
};

pub const GraphiteContextOptions = struct {
    ptr: *raw.skc_graphite_context_options_t,

    pub fn init() ?GraphiteContextOptions {
        const p = raw.skc_graphite_context_options_create() orelse return null;
        return .{ .ptr = p };
    }
    pub fn clone(src: *const GraphiteContextOptions) ?GraphiteContextOptions {
        const p = raw.skc_graphite_context_options_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GraphiteContextOptions) void {
        raw.skc_graphite_context_options_destroy(self.ptr);
        self.* = undefined;
    }
    pub fn disableDriverCorrectnessWorkarounds(self: *const GraphiteContextOptions) bool {
        return raw.skc_graphite_context_options_get_disable_driver_correctness_workarounds(self.ptr);
    }
    pub fn setDisableDriverCorrectnessWorkarounds(self: *GraphiteContextOptions, value: bool) void {
        raw.skc_graphite_context_options_set_disable_driver_correctness_workarounds(self.ptr, value);
    }
    pub fn gpuBudgetBytes(self: *const GraphiteContextOptions) usize {
        return raw.skc_graphite_context_options_get_gpu_budget_bytes(self.ptr);
    }
    pub fn setGpuBudgetBytes(self: *GraphiteContextOptions, bytes: usize) void {
        raw.skc_graphite_context_options_set_gpu_budget_bytes(self.ptr, bytes);
    }
    pub fn internalMultisampleCount(self: *const GraphiteContextOptions) i32 {
        return raw.skc_graphite_context_options_get_internal_multisample_count(self.ptr);
    }
    pub fn setInternalMultisampleCount(self: *GraphiteContextOptions, sample_count: i32) void {
        raw.skc_graphite_context_options_set_internal_multisample_count(self.ptr, sample_count);
    }
    pub fn requireOrderedRecordings(self: *const GraphiteContextOptions) bool {
        return raw.skc_graphite_context_options_get_require_ordered_recordings(self.ptr);
    }
    pub fn setRequireOrderedRecordings(self: *GraphiteContextOptions, value: bool) void {
        raw.skc_graphite_context_options_set_require_ordered_recordings(self.ptr, value);
    }
};

pub const GraphiteContext = struct {
    ptr: ?*anyopaque,

    fn typedPtr(self: *const GraphiteContext) ?*raw.skc_graphite_context_t {
        const p = self.ptr orelse return null;
        return @ptrCast(p);
    }

    pub fn createVulkanWithOptions(vk_backend_context: ?*const anyopaque, options: *const GraphiteContextOptions) ?GraphiteContext {
        const p = raw.skc_graphite_context_create_vulkan_with_options(vk_backend_context, options.ptr) orelse return null;
        return .{ .ptr = @ptrCast(p) };
    }
    pub fn createVulkan(vk_backend_context: ?*const anyopaque) ?GraphiteContext {
        const p = raw.skc_graphite_context_create_vulkan(vk_backend_context) orelse return null;
        return .{ .ptr = @ptrCast(p) };
    }
    pub fn createMetalWithOptions(mtl_backend_context: *const GrMtlBackendContext, options: *const GraphiteContextOptions) ?GraphiteContext {
        const p = raw.skc_graphite_context_create_metal_with_options(mtl_backend_context, options.ptr) orelse return null;
        return .{ .ptr = @ptrCast(p) };
    }
    pub fn createMetal(mtl_backend_context: *const GrMtlBackendContext) ?GraphiteContext {
        const p = raw.skc_graphite_context_create_metal(mtl_backend_context) orelse return null;
        return .{ .ptr = @ptrCast(p) };
    }
    pub fn createDawnWithOptions(dawn_backend_context: *const GraphiteDawnBackendContext, options: *const GraphiteContextOptions) ?GraphiteContext {
        const p = raw.skc_graphite_context_create_dawn_with_options(dawn_backend_context, options.ptr) orelse return null;
        return .{ .ptr = @ptrCast(p) };
    }
    pub fn createDawn(dawn_backend_context: *const GraphiteDawnBackendContext) ?GraphiteContext {
        const p = raw.skc_graphite_context_create_dawn(dawn_backend_context) orelse return null;
        return .{ .ptr = @ptrCast(p) };
    }
    pub fn makeVulkan(vk_backend_context: ?*const anyopaque) ?GraphiteContext {
        return createVulkan(vk_backend_context);
    }
    pub fn makeVulkanWithOptions(vk_backend_context: ?*const anyopaque, options: *const GraphiteContextOptions) ?GraphiteContext {
        return createVulkanWithOptions(vk_backend_context, options);
    }
    pub fn makeMetal(mtl_backend_context: *const GrMtlBackendContext) ?GraphiteContext {
        return createMetal(mtl_backend_context);
    }
    pub fn makeMetalWithOptions(mtl_backend_context: *const GrMtlBackendContext, options: *const GraphiteContextOptions) ?GraphiteContext {
        return createMetalWithOptions(mtl_backend_context, options);
    }
    pub fn makeDawn(dawn_backend_context: *const GraphiteDawnBackendContext) ?GraphiteContext {
        return createDawn(dawn_backend_context);
    }
    pub fn makeDawnWithOptions(dawn_backend_context: *const GraphiteDawnBackendContext, options: *const GraphiteContextOptions) ?GraphiteContext {
        return createDawnWithOptions(dawn_backend_context, options);
    }
    pub fn makePrecompileContext(context: ?*anyopaque) ?*raw.skc_graphite_precompile_context_t {
        return raw.skc_graphite_context_make_precompile_context(context);
    }
    pub fn makePrecompileContextTyped(self: *GraphiteContext) ?*raw.skc_graphite_precompile_context_t {
        const p = self.typedPtr() orelse return null;
        return raw.skc_graphite_context_make_precompile_context_typed(p);
    }
    pub fn makeRecorder(self: *GraphiteContext, options: ?*const GraphiteRecorderOptions) ?*anyopaque {
        const p = self.typedPtr() orelse return null;
        const recorder = raw.skc_graphite_context_make_recorder(p, if (options) |v| v.ptr else null) orelse return null;
        return @ptrCast(recorder);
    }
    pub fn deinit(self: *GraphiteContext) void {
        if (self.typedPtr()) |p| {
            raw.skc_graphite_context_release(p);
        }
        self.* = undefined;
    }
    pub fn hasUnfinishedGpuWork(self: *const GraphiteContext) bool {
        return raw.skc_graphite_context_has_unfinished_gpu_work(self.ptr);
    }
    pub fn checkAsyncWorkCompletion(self: *GraphiteContext) void {
        raw.skc_graphite_context_check_async_work_completion(self.ptr);
    }
    pub fn freeGpuResources(self: *GraphiteContext) void {
        raw.skc_graphite_context_free_gpu_resources(self.ptr);
    }
    pub fn performDeferredCleanupMs(self: *GraphiteContext, ms_not_used: i64) void {
        raw.skc_graphite_context_perform_deferred_cleanup_ms(self.ptr, ms_not_used);
    }
    pub fn currentBudgetedBytes(self: *const GraphiteContext) usize {
        return raw.skc_graphite_context_current_budgeted_bytes(self.ptr);
    }
    pub fn currentPurgeableBytes(self: *const GraphiteContext) usize {
        return raw.skc_graphite_context_current_purgeable_bytes(self.ptr);
    }
    pub fn maxBudgetedBytes(self: *const GraphiteContext) usize {
        return raw.skc_graphite_context_max_budgeted_bytes(self.ptr);
    }
    pub fn setMaxBudgetedBytes(self: *GraphiteContext, bytes: usize) void {
        raw.skc_graphite_context_set_max_budgeted_bytes(self.ptr, bytes);
    }
    pub fn isDeviceLost(self: *const GraphiteContext) bool {
        return raw.skc_graphite_context_is_device_lost(self.ptr);
    }
    pub fn maxTextureSize(self: *const GraphiteContext) i32 {
        return raw.skc_graphite_context_max_texture_size(self.ptr);
    }
    pub fn supportsProtectedContent(self: *const GraphiteContext) bool {
        return raw.skc_graphite_context_supports_protected_content(self.ptr);
    }
    pub fn hasUnfinishedGpuWorkTyped(self: *const GraphiteContext) bool {
        const p = self.typedPtr() orelse return false;
        return raw.skc_graphite_context_has_unfinished_gpu_work_typed(p);
    }
    pub fn checkAsyncWorkCompletionTyped(self: *GraphiteContext) void {
        const p = self.typedPtr() orelse return;
        raw.skc_graphite_context_check_async_work_completion_typed(p);
    }
    pub fn freeGpuResourcesTyped(self: *GraphiteContext) void {
        const p = self.typedPtr() orelse return;
        raw.skc_graphite_context_free_gpu_resources_typed(p);
    }
    pub fn performDeferredCleanupMsTyped(self: *GraphiteContext, ms_not_used: i64) void {
        const p = self.typedPtr() orelse return;
        raw.skc_graphite_context_perform_deferred_cleanup_ms_typed(p, ms_not_used);
    }
    pub fn currentBudgetedBytesTyped(self: *const GraphiteContext) usize {
        const p = self.typedPtr() orelse return 0;
        return raw.skc_graphite_context_current_budgeted_bytes_typed(p);
    }
    pub fn currentPurgeableBytesTyped(self: *const GraphiteContext) usize {
        const p = self.typedPtr() orelse return 0;
        return raw.skc_graphite_context_current_purgeable_bytes_typed(p);
    }
    pub fn maxBudgetedBytesTyped(self: *const GraphiteContext) usize {
        const p = self.typedPtr() orelse return 0;
        return raw.skc_graphite_context_max_budgeted_bytes_typed(p);
    }
    pub fn setMaxBudgetedBytesTyped(self: *GraphiteContext, bytes: usize) void {
        const p = self.typedPtr() orelse return;
        raw.skc_graphite_context_set_max_budgeted_bytes_typed(p, bytes);
    }
    pub fn isDeviceLostTyped(self: *const GraphiteContext) bool {
        const p = self.typedPtr() orelse return false;
        return raw.skc_graphite_context_is_device_lost_typed(p);
    }
    pub fn maxTextureSizeTyped(self: *const GraphiteContext) i32 {
        const p = self.typedPtr() orelse return 0;
        return raw.skc_graphite_context_max_texture_size_typed(p);
    }
    pub fn supportsProtectedContentTyped(self: *const GraphiteContext) bool {
        const p = self.typedPtr() orelse return false;
        return raw.skc_graphite_context_supports_protected_content_typed(p);
    }
    pub fn insertRecording(self: *GraphiteContext, recording: *GraphiteRecording) i32 {
        return raw.skc_graphite_context_insert_recording(self.ptr, recording.ptr);
    }
    pub fn insertRecordingTyped(self: *GraphiteContext, recording: *GraphiteRecording) i32 {
        const p = self.typedPtr() orelse return 0;
        return raw.skc_graphite_context_insert_recording_typed(p, recording.ptr);
    }
    pub fn insertRecordingInfo(self: *GraphiteContext, info: *const GraphiteInsertRecordingInfo) i32 {
        const p = self.typedPtr() orelse return 0;
        return raw.skc_graphite_context_insert_recording_info(p, info);
    }
    pub fn submit(self: *GraphiteContext, sync_to_cpu: i32) bool {
        return raw.skc_graphite_context_submit(self.ptr, sync_to_cpu);
    }
    pub fn submitTyped(self: *GraphiteContext, sync_to_cpu: i32) bool {
        const p = self.typedPtr() orelse return false;
        return raw.skc_graphite_context_submit_typed(p, sync_to_cpu);
    }
    pub fn asyncRescaleAndReadPixelsImage(
        self: *GraphiteContext,
        src: *const Image,
        dst_info: *const ImageInfo,
        src_rect: *const IRect,
        rescale_gamma: RescaleGamma,
        rescale_mode: RescaleMode,
        callback: raw.skc_async_read_result_proc,
        user_context: ?*anyopaque,
    ) void {
        raw.skc_graphite_context_async_rescale_and_read_pixels_image(
            self.ptr,
            src.ptr,
            &dst_info.value,
            &src_rect.value,
            enumToI32(rescale_gamma),
            enumToI32(rescale_mode),
            callback,
            user_context,
        );
    }
    pub fn asyncRescaleAndReadPixelsSurface(
        self: *GraphiteContext,
        src: *const Surface,
        dst_info: *const ImageInfo,
        src_rect: *const IRect,
        rescale_gamma: RescaleGamma,
        rescale_mode: RescaleMode,
        callback: raw.skc_async_read_result_proc,
        user_context: ?*anyopaque,
    ) void {
        raw.skc_graphite_context_async_rescale_and_read_pixels_surface(
            self.ptr,
            src.ptr,
            &dst_info.value,
            &src_rect.value,
            enumToI32(rescale_gamma),
            enumToI32(rescale_mode),
            callback,
            user_context,
        );
    }
    pub fn asyncRescaleAndReadPixelsYuv420Image(
        self: *GraphiteContext,
        src: *const Image,
        yuv_color_space: YuvColorSpace,
        dst_color_space: ?*const ColorSpace,
        src_rect: *const IRect,
        dst_size: raw.skc_ipoint_t,
        rescale_gamma: RescaleGamma,
        rescale_mode: RescaleMode,
        callback: raw.skc_async_read_result_proc,
        user_context: ?*anyopaque,
    ) void {
        raw.skc_graphite_context_async_rescale_and_read_pixels_yuv420_image(
            self.ptr,
            src.ptr,
            enumToI32(yuv_color_space),
            if (dst_color_space) |v| v.ptr else null,
            &src_rect.value,
            dst_size,
            enumToI32(rescale_gamma),
            enumToI32(rescale_mode),
            callback,
            user_context,
        );
    }
    pub fn asyncRescaleAndReadPixelsYuv420Surface(
        self: *GraphiteContext,
        src: *const Surface,
        yuv_color_space: YuvColorSpace,
        dst_color_space: ?*const ColorSpace,
        src_rect: *const IRect,
        dst_size: raw.skc_ipoint_t,
        rescale_gamma: RescaleGamma,
        rescale_mode: RescaleMode,
        callback: raw.skc_async_read_result_proc,
        user_context: ?*anyopaque,
    ) void {
        raw.skc_graphite_context_async_rescale_and_read_pixels_yuv420_surface(
            self.ptr,
            src.ptr,
            enumToI32(yuv_color_space),
            if (dst_color_space) |v| v.ptr else null,
            &src_rect.value,
            dst_size,
            enumToI32(rescale_gamma),
            enumToI32(rescale_mode),
            callback,
            user_context,
        );
    }
};

pub const GraphiteTextureInfo = struct {
    ptr: *raw.skc_graphite_texture_info_t,

    pub fn init() ?GraphiteTextureInfo {
        const p = raw.skc_graphite_texture_info_create() orelse return null;
        return .{ .ptr = p };
    }
    pub fn clone(src: *const GraphiteTextureInfo) ?GraphiteTextureInfo {
        const p = raw.skc_graphite_texture_info_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GraphiteTextureInfo) void {
        raw.skc_graphite_texture_info_destroy(self.ptr);
        self.* = undefined;
    }
    pub fn isValid(self: *const GraphiteTextureInfo) bool {
        return raw.skc_graphite_texture_info_is_valid(self.ptr);
    }
    pub fn backend(self: *const GraphiteTextureInfo) i32 {
        return raw.skc_graphite_texture_info_backend(self.ptr);
    }
    pub fn makeDawn(self: *GraphiteTextureInfo, dawn_info: *const GraphiteDawnTextureInfo) void {
        raw.skc_graphite_texture_info_make_dawn(self.ptr, dawn_info);
    }
    pub fn getDawn(self: *const GraphiteTextureInfo, out_dawn_info: *GraphiteDawnTextureInfo) bool {
        return raw.skc_graphite_texture_info_get_dawn(self.ptr, out_dawn_info);
    }
    pub fn makeVk(self: *GraphiteTextureInfo, vk_info: *const GraphiteVkTextureInfo) void {
        raw.skc_graphite_texture_info_make_vk(self.ptr, vk_info);
    }
    pub fn getVk(self: *const GraphiteTextureInfo, out_vk_info: *GraphiteVkTextureInfo) bool {
        return raw.skc_graphite_texture_info_get_vk(self.ptr, out_vk_info);
    }
    pub fn makeMtl(self: *GraphiteTextureInfo, mtl_info: *const GrMtlTextureInfo) void {
        raw.skc_graphite_texture_info_make_mtl(self.ptr, mtl_info);
    }
    pub fn getMtl(self: *const GraphiteTextureInfo, out_mtl_info: *GrMtlTextureInfo) bool {
        return raw.skc_graphite_texture_info_get_mtl(self.ptr, out_mtl_info);
    }
};

pub const GraphiteBackendTexture = struct {
    ptr: *raw.skc_graphite_backend_texture_t,

    pub fn init() ?GraphiteBackendTexture {
        const p = raw.skc_graphite_backend_texture_create() orelse return null;
        return .{ .ptr = p };
    }
    pub fn clone(src: *const GraphiteBackendTexture) ?GraphiteBackendTexture {
        const p = raw.skc_graphite_backend_texture_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GraphiteBackendTexture) void {
        raw.skc_graphite_backend_texture_destroy(self.ptr);
        self.* = undefined;
    }
    pub fn isValid(self: *const GraphiteBackendTexture) bool {
        return raw.skc_graphite_backend_texture_is_valid(self.ptr);
    }
    pub fn backend(self: *const GraphiteBackendTexture) i32 {
        return raw.skc_graphite_backend_texture_backend(self.ptr);
    }
    pub fn width(self: *const GraphiteBackendTexture) i32 {
        return raw.skc_graphite_backend_texture_width(self.ptr);
    }
    pub fn height(self: *const GraphiteBackendTexture) i32 {
        return raw.skc_graphite_backend_texture_height(self.ptr);
    }
    pub fn makeDawnFromTexture(self: *GraphiteBackendTexture, wgpu_texture: ?*const anyopaque) void {
        raw.skc_graphite_backend_texture_make_dawn_from_texture(self.ptr, wgpu_texture);
    }
    pub fn makeDawnPlane(self: *GraphiteBackendTexture, w: i32, h: i32, dawn_info: *const GraphiteDawnTextureInfo, wgpu_texture: ?*const anyopaque) void {
        raw.skc_graphite_backend_texture_make_dawn_plane(self.ptr, w, h, dawn_info, wgpu_texture);
    }
    pub fn makeDawnView(self: *GraphiteBackendTexture, w: i32, h: i32, dawn_info: *const GraphiteDawnTextureInfo, wgpu_texture_view: ?*const anyopaque) void {
        raw.skc_graphite_backend_texture_make_dawn_view(self.ptr, w, h, dawn_info, wgpu_texture_view);
    }
    pub fn info(self: *const GraphiteBackendTexture) ?GraphiteTextureInfo {
        var out = GraphiteTextureInfo.init() orelse return null;
        if (!raw.skc_graphite_backend_texture_get_info(self.ptr, out.ptr)) {
            out.deinit();
            return null;
        }
        return out;
    }
    pub fn makeVk(
        self: *GraphiteBackendTexture,
        w: i32,
        h: i32,
        vk_info: *const GraphiteVkTextureInfo,
        image_layout: i32,
        queue_family_index: u32,
        image_handle: u64,
        alloc: *const raw.skc_vk_alloc_t,
    ) void {
        raw.skc_graphite_backend_texture_make_vk(self.ptr, w, h, vk_info, image_layout, queue_family_index, image_handle, alloc);
    }
    pub fn makeMtl(self: *GraphiteBackendTexture, w: i32, h: i32, mtl_info: *const GrMtlTextureInfo) void {
        raw.skc_graphite_backend_texture_make_mtl(self.ptr, w, h, mtl_info);
    }
    pub fn getMtl(self: *const GraphiteBackendTexture, out_mtl_info: *GrMtlTextureInfo) bool {
        return raw.skc_graphite_backend_texture_get_mtl(self.ptr, out_mtl_info);
    }
};

pub const GraphiteYuvaBackendTextureInfo = struct {
    ptr: *raw.skc_graphite_yuva_backend_texture_info_t,

    pub fn init(
        yuva_info: *const YuvaInfo,
        plane_infos: *const [4]?*const GraphiteTextureInfo,
        mipmapped: bool,
    ) ?GraphiteYuvaBackendTextureInfo {
        var arr: [4]?*const raw.skc_graphite_texture_info_t = .{ null, null, null, null };
        var i: usize = 0;
        while (i < 4) : (i += 1) {
            arr[i] = if (plane_infos[i]) |p| p.ptr else null;
        }
        const p = raw.skc_graphite_yuva_backend_texture_info_create(yuva_info.ptr, @ptrCast(&arr), mipmapped) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GraphiteYuvaBackendTextureInfo) void {
        raw.skc_graphite_yuva_backend_texture_info_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn isValid(self: *const GraphiteYuvaBackendTextureInfo) bool {
        return raw.skc_graphite_yuva_backend_texture_info_is_valid(self.ptr);
    }

    pub fn numPlanes(self: *const GraphiteYuvaBackendTextureInfo) i32 {
        return raw.skc_graphite_yuva_backend_texture_info_num_planes(self.ptr);
    }
};

pub const GraphiteYuvaBackendTextures = struct {
    ptr: *raw.skc_graphite_yuva_backend_textures_t,

    pub fn init(
        yuva_info: *const YuvaInfo,
        plane_textures: *const [4]?*const GraphiteBackendTexture,
    ) ?GraphiteYuvaBackendTextures {
        var arr: [4]?*const raw.skc_graphite_backend_texture_t = .{ null, null, null, null };
        var i: usize = 0;
        while (i < 4) : (i += 1) {
            arr[i] = if (plane_textures[i]) |p| p.ptr else null;
        }
        const p = raw.skc_graphite_yuva_backend_textures_create(yuva_info.ptr, @ptrCast(&arr)) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GraphiteYuvaBackendTextures) void {
        raw.skc_graphite_yuva_backend_textures_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn isValid(self: *const GraphiteYuvaBackendTextures) bool {
        return raw.skc_graphite_yuva_backend_textures_is_valid(self.ptr);
    }

    pub fn numPlanes(self: *const GraphiteYuvaBackendTextures) i32 {
        return raw.skc_graphite_yuva_backend_textures_num_planes(self.ptr);
    }

    pub fn planeTexture(self: *const GraphiteYuvaBackendTextures, plane: i32) ?GraphiteBackendTexture {
        var out = GraphiteBackendTexture.init() orelse return null;
        if (!raw.skc_graphite_yuva_backend_textures_plane_texture(self.ptr, plane, out.ptr)) {
            out.deinit();
            return null;
        }
        return out;
    }
};

pub const GraphiteImageProvider = struct {
    ptr: *raw.skc_graphite_image_provider_t,

    pub fn init(
        find_or_create_proc: GraphiteImageProviderFindOrCreateProc,
        user_context: ?*anyopaque,
    ) ?GraphiteImageProvider {
        const p = raw.skc_graphite_image_provider_create(find_or_create_proc, user_context) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const GraphiteImageProvider) ?GraphiteImageProvider {
        const p = raw.skc_graphite_image_provider_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GraphiteImageProvider) void {
        raw.skc_graphite_image_provider_destroy(self.ptr);
        self.* = undefined;
    }
};

pub const GraphiteRecorderOptions = struct {
    ptr: *raw.skc_graphite_recorder_options_t,

    pub fn init() ?GraphiteRecorderOptions {
        const p = raw.skc_graphite_recorder_options_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn clone(src: *const GraphiteRecorderOptions) ?GraphiteRecorderOptions {
        const p = raw.skc_graphite_recorder_options_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GraphiteRecorderOptions) void {
        raw.skc_graphite_recorder_options_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn gpuBudgetBytes(self: *const GraphiteRecorderOptions) usize {
        return raw.skc_graphite_recorder_options_get_gpu_budget_bytes(self.ptr);
    }

    pub fn setGpuBudgetBytes(self: *GraphiteRecorderOptions, bytes: usize) void {
        raw.skc_graphite_recorder_options_set_gpu_budget_bytes(self.ptr, bytes);
    }

    pub fn hasRequireOrderedRecordings(self: *const GraphiteRecorderOptions) bool {
        return raw.skc_graphite_recorder_options_has_require_ordered_recordings(self.ptr);
    }

    pub fn requireOrderedRecordings(self: *const GraphiteRecorderOptions) bool {
        return raw.skc_graphite_recorder_options_get_require_ordered_recordings(self.ptr);
    }

    pub fn setRequireOrderedRecordings(self: *GraphiteRecorderOptions, value: bool) void {
        raw.skc_graphite_recorder_options_set_require_ordered_recordings(self.ptr, value);
    }

    pub fn clearRequireOrderedRecordings(self: *GraphiteRecorderOptions) void {
        raw.skc_graphite_recorder_options_clear_require_ordered_recordings(self.ptr);
    }

    pub fn setImageProvider(self: *GraphiteRecorderOptions, provider: *const GraphiteImageProvider) void {
        raw.skc_graphite_recorder_options_set_image_provider(self.ptr, provider.ptr);
    }

    pub fn imageProvider(self: *const GraphiteRecorderOptions) ?GraphiteImageProvider {
        const p = raw.skc_graphite_recorder_options_get_image_provider(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const GraphiteRecorder = struct {
    fn typedPtr(recorder: ?*anyopaque) ?*raw.skc_graphite_recorder_t {
        const p = recorder orelse return null;
        return @ptrCast(p);
    }

    pub fn maxTextureSize(recorder: ?*const anyopaque) i32 {
        return raw.skc_graphite_recorder_max_texture_size(recorder);
    }
    pub fn freeGpuResources(recorder: ?*anyopaque) void {
        raw.skc_graphite_recorder_free_gpu_resources(recorder);
    }
    pub fn performDeferredCleanupMs(recorder: ?*anyopaque, ms_not_used: i64) void {
        raw.skc_graphite_recorder_perform_deferred_cleanup_ms(recorder, ms_not_used);
    }
    pub fn currentBudgetedBytes(recorder: ?*const anyopaque) usize {
        return raw.skc_graphite_recorder_current_budgeted_bytes(recorder);
    }
    pub fn currentPurgeableBytes(recorder: ?*const anyopaque) usize {
        return raw.skc_graphite_recorder_current_purgeable_bytes(recorder);
    }
    pub fn maxBudgetedBytes(recorder: ?*const anyopaque) usize {
        return raw.skc_graphite_recorder_max_budgeted_bytes(recorder);
    }
    pub fn setMaxBudgetedBytes(recorder: ?*anyopaque, bytes: usize) void {
        raw.skc_graphite_recorder_set_max_budgeted_bytes(recorder, bytes);
    }
    pub fn snap(recorder: ?*anyopaque) ?GraphiteRecording {
        const p = raw.skc_graphite_recorder_snap(recorder) orelse return null;
        return .{ .ptr = p };
    }
    pub fn release(recorder: ?*anyopaque) void {
        const r = typedPtr(recorder) orelse return;
        raw.skc_graphite_recorder_release(r);
    }
    pub fn snapTyped(recorder: ?*anyopaque) ?GraphiteRecording {
        const r = typedPtr(recorder) orelse return null;
        const p = raw.skc_graphite_recorder_snap_typed(r) orelse return null;
        return .{ .ptr = p };
    }
    pub fn createBackendTexture(
        recorder: ?*anyopaque,
        dimensions: ISize,
        info: *const GraphiteTextureInfo,
        out_texture: *GraphiteBackendTexture,
    ) bool {
        const r = typedPtr(recorder) orelse return false;
        return raw.skc_graphite_recorder_create_backend_texture(r, dimensions, info.ptr, out_texture.ptr);
    }
    pub fn updateBackendTexture(
        recorder: ?*anyopaque,
        texture: *const GraphiteBackendTexture,
        src_data: *const Pixmap,
        num_levels: i32,
        finished_proc: GraphiteGpuFinishedProc,
        finished_context: ?*anyopaque,
    ) bool {
        const r = typedPtr(recorder) orelse return false;
        return raw.skc_graphite_recorder_update_backend_texture(
            r,
            texture.ptr,
            src_data,
            num_levels,
            finished_proc,
            finished_context,
        );
    }
    pub fn updateCompressedBackendTexture(
        recorder: ?*anyopaque,
        texture: *const GraphiteBackendTexture,
        data: []const u8,
        finished_proc: GraphiteGpuFinishedProc,
        finished_context: ?*anyopaque,
    ) bool {
        const r = typedPtr(recorder) orelse return false;
        return raw.skc_graphite_recorder_update_compressed_backend_texture(
            r,
            texture.ptr,
            if (data.len == 0) null else @ptrCast(data.ptr),
            data.len,
            finished_proc,
            finished_context,
        );
    }
    pub fn deleteBackendTexture(recorder: ?*anyopaque, texture: *const GraphiteBackendTexture) void {
        const r = typedPtr(recorder) orelse return;
        raw.skc_graphite_recorder_delete_backend_texture(r, texture.ptr);
    }
    pub fn addFinishInfo(recorder: ?*anyopaque, info: *const GraphiteInsertFinishInfo) void {
        const r = typedPtr(recorder) orelse return;
        raw.skc_graphite_recorder_add_finish_info(r, info);
    }
    pub fn makeDeferredCanvas(
        recorder: ?*anyopaque,
        info: *const ImageInfo,
        texture_info: ?*const GraphiteTextureInfo,
    ) ?Canvas {
        const r = typedPtr(recorder) orelse return null;
        const p = raw.skc_graphite_recorder_make_deferred_canvas(
            r,
            &info.value,
            if (texture_info) |v| v.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn maxTextureSizeTyped(recorder: ?*anyopaque) i32 {
        const r = typedPtr(recorder) orelse return 0;
        return raw.skc_graphite_recorder_max_texture_size_typed(r);
    }
    pub fn freeGpuResourcesTyped(recorder: ?*anyopaque) void {
        const r = typedPtr(recorder) orelse return;
        raw.skc_graphite_recorder_free_gpu_resources_typed(r);
    }
    pub fn performDeferredCleanupMsTyped(recorder: ?*anyopaque, ms_not_used: i64) void {
        const r = typedPtr(recorder) orelse return;
        raw.skc_graphite_recorder_perform_deferred_cleanup_ms_typed(r, ms_not_used);
    }
    pub fn currentBudgetedBytesTyped(recorder: ?*anyopaque) usize {
        const r = typedPtr(recorder) orelse return 0;
        return raw.skc_graphite_recorder_current_budgeted_bytes_typed(r);
    }
    pub fn currentPurgeableBytesTyped(recorder: ?*anyopaque) usize {
        const r = typedPtr(recorder) orelse return 0;
        return raw.skc_graphite_recorder_current_purgeable_bytes_typed(r);
    }
    pub fn maxBudgetedBytesTyped(recorder: ?*anyopaque) usize {
        const r = typedPtr(recorder) orelse return 0;
        return raw.skc_graphite_recorder_max_budgeted_bytes_typed(r);
    }
    pub fn setMaxBudgetedBytesTyped(recorder: ?*anyopaque, bytes: usize) void {
        const r = typedPtr(recorder) orelse return;
        raw.skc_graphite_recorder_set_max_budgeted_bytes_typed(r, bytes);
    }
};

pub const GraphiteRecording = struct {
    ptr: *raw.skc_graphite_recording_t,
    pub fn deinit(self: *GraphiteRecording) void {
        raw.skc_graphite_recording_destroy(self.ptr);
        self.* = undefined;
    }
};

pub const GraphitePersistentPipelineStorage = struct {
    ptr: *raw.skc_graphite_persistent_pipeline_storage_t,

    pub fn init(
        load_proc: GraphitePersistentPipelineStorageLoadProc,
        store_proc: GraphitePersistentPipelineStorageStoreProc,
        user_context: ?*anyopaque,
    ) ?GraphitePersistentPipelineStorage {
        const p = raw.skc_graphite_persistent_pipeline_storage_create(load_proc, store_proc, user_context) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *GraphitePersistentPipelineStorage) void {
        raw.skc_graphite_persistent_pipeline_storage_destroy(self.ptr);
        self.* = undefined;
    }
};

pub const GraphiteRenderPassProperties = struct {
    value: raw.skc_graphite_render_pass_properties_t,

    pub fn initDefault() GraphiteRenderPassProperties {
        var out: raw.skc_graphite_render_pass_properties_t = undefined;
        raw.skc_graphite_render_pass_properties_init_default(&out);
        return .{ .value = out };
    }
};

pub const GraphitePrecompileBlender = struct {
    ptr: *raw.skc_graphite_precompile_blender_t,

    pub fn ref(self: *const GraphitePrecompileBlender) ?GraphitePrecompileBlender {
        const p = raw.skc_graphite_precompile_blender_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GraphitePrecompileBlender) void {
        raw.skc_graphite_precompile_blender_unref(self.ptr);
        self.* = undefined;
    }
    pub fn baseType(self: *const GraphitePrecompileBlender) i32 {
        return raw.skc_graphite_precompile_blender_base_type(self.ptr);
    }
    pub fn arithmetic() ?GraphitePrecompileBlender {
        const p = raw.skc_graphite_precompile_blender_arithmetic() orelse return null;
        return .{ .ptr = p };
    }
    pub fn mode(blend_mode: BlendMode) ?GraphitePrecompileBlender {
        const p = raw.skc_graphite_precompile_blender_mode(enumToI32(blend_mode)) orelse return null;
        return .{ .ptr = p };
    }
};

pub const GraphitePrecompileMaskFilter = struct {
    ptr: *raw.skc_graphite_precompile_mask_filter_t,

    pub fn blur() ?GraphitePrecompileMaskFilter {
        const p = raw.skc_graphite_precompile_mask_filter_blur() orelse return null;
        return .{ .ptr = p };
    }
    pub fn ref(self: *const GraphitePrecompileMaskFilter) ?GraphitePrecompileMaskFilter {
        const p = raw.skc_graphite_precompile_mask_filter_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GraphitePrecompileMaskFilter) void {
        raw.skc_graphite_precompile_mask_filter_unref(self.ptr);
        self.* = undefined;
    }
    pub fn baseType(self: *const GraphitePrecompileMaskFilter) i32 {
        return raw.skc_graphite_precompile_mask_filter_base_type(self.ptr);
    }
};

pub const GraphitePrecompileColorFilter = struct {
    ptr: *raw.skc_graphite_precompile_color_filter_t,

    pub fn ref(self: *const GraphitePrecompileColorFilter) ?GraphitePrecompileColorFilter {
        const p = raw.skc_graphite_precompile_color_filter_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GraphitePrecompileColorFilter) void {
        raw.skc_graphite_precompile_color_filter_unref(self.ptr);
        self.* = undefined;
    }
    pub fn baseType(self: *const GraphitePrecompileColorFilter) i32 {
        return raw.skc_graphite_precompile_color_filter_base_type(self.ptr);
    }
    pub fn makeComposed(outer: *const GraphitePrecompileColorFilter, inner: *const GraphitePrecompileColorFilter) ?GraphitePrecompileColorFilter {
        const p = raw.skc_graphite_precompile_color_filter_make_composed(outer.ptr, inner.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn compose(
        outers: []const *const GraphitePrecompileColorFilter,
        inners: []const *const GraphitePrecompileColorFilter,
    ) ?GraphitePrecompileColorFilter {
        var outer_raw = std.ArrayList(*const raw.skc_graphite_precompile_color_filter_t).empty;
        defer outer_raw.deinit(std.heap.page_allocator);
        var inner_raw = std.ArrayList(*const raw.skc_graphite_precompile_color_filter_t).empty;
        defer inner_raw.deinit(std.heap.page_allocator);
        for (outers) |v| outer_raw.append(std.heap.page_allocator, v.ptr) catch return null;
        for (inners) |v| inner_raw.append(std.heap.page_allocator, v.ptr) catch return null;
        const p = raw.skc_graphite_precompile_color_filter_compose(
            if (outer_raw.items.len == 0) null else @ptrCast(outer_raw.items.ptr),
            @intCast(outer_raw.items.len),
            if (inner_raw.items.len == 0) null else @ptrCast(inner_raw.items.ptr),
            @intCast(inner_raw.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn blendModes(blend_modes: []const BlendMode) ?GraphitePrecompileColorFilter {
        var raw_modes = std.ArrayList(i32).empty;
        defer raw_modes.deinit(std.heap.page_allocator);
        for (blend_modes) |mode| raw_modes.append(std.heap.page_allocator, enumToI32(mode)) catch return null;
        const p = raw.skc_graphite_precompile_color_filter_blend_modes(
            if (raw_modes.items.len == 0) null else raw_modes.items.ptr,
            @intCast(raw_modes.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn blend() ?GraphitePrecompileColorFilter {
        const p = raw.skc_graphite_precompile_color_filter_blend() orelse return null;
        return .{ .ptr = p };
    }
    pub fn matrix() ?GraphitePrecompileColorFilter {
        const p = raw.skc_graphite_precompile_color_filter_matrix() orelse return null;
        return .{ .ptr = p };
    }
    pub fn hslaMatrix() ?GraphitePrecompileColorFilter {
        const p = raw.skc_graphite_precompile_color_filter_hsla_matrix() orelse return null;
        return .{ .ptr = p };
    }
    pub fn linearToSrgbGamma() ?GraphitePrecompileColorFilter {
        const p = raw.skc_graphite_precompile_color_filter_linear_to_srgb_gamma() orelse return null;
        return .{ .ptr = p };
    }
    pub fn srgbToLinearGamma() ?GraphitePrecompileColorFilter {
        const p = raw.skc_graphite_precompile_color_filter_srgb_to_linear_gamma() orelse return null;
        return .{ .ptr = p };
    }
    pub fn lerp(
        dst_options: []const *const GraphitePrecompileColorFilter,
        src_options: []const *const GraphitePrecompileColorFilter,
    ) ?GraphitePrecompileColorFilter {
        var dst_raw = std.ArrayList(*const raw.skc_graphite_precompile_color_filter_t).empty;
        defer dst_raw.deinit(std.heap.page_allocator);
        var src_raw = std.ArrayList(*const raw.skc_graphite_precompile_color_filter_t).empty;
        defer src_raw.deinit(std.heap.page_allocator);
        for (dst_options) |v| dst_raw.append(std.heap.page_allocator, v.ptr) catch return null;
        for (src_options) |v| src_raw.append(std.heap.page_allocator, v.ptr) catch return null;
        const p = raw.skc_graphite_precompile_color_filter_lerp(
            if (dst_raw.items.len == 0) null else @ptrCast(dst_raw.items.ptr),
            @intCast(dst_raw.items.len),
            if (src_raw.items.len == 0) null else @ptrCast(src_raw.items.ptr),
            @intCast(src_raw.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn table() ?GraphitePrecompileColorFilter {
        const p = raw.skc_graphite_precompile_color_filter_table() orelse return null;
        return .{ .ptr = p };
    }
    pub fn lighting() ?GraphitePrecompileColorFilter {
        const p = raw.skc_graphite_precompile_color_filter_lighting() orelse return null;
        return .{ .ptr = p };
    }
    pub fn highContrast() ?GraphitePrecompileColorFilter {
        const p = raw.skc_graphite_precompile_color_filter_high_contrast() orelse return null;
        return .{ .ptr = p };
    }
    pub fn luma() ?GraphitePrecompileColorFilter {
        const p = raw.skc_graphite_precompile_color_filter_luma() orelse return null;
        return .{ .ptr = p };
    }
    pub fn overdraw() ?GraphitePrecompileColorFilter {
        const p = raw.skc_graphite_precompile_color_filter_overdraw() orelse return null;
        return .{ .ptr = p };
    }
};

pub const GraphitePrecompileShader = struct {
    ptr: *raw.skc_graphite_precompile_shader_t,

    pub fn ref(self: *const GraphitePrecompileShader) ?GraphitePrecompileShader {
        const p = raw.skc_graphite_precompile_shader_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GraphitePrecompileShader) void {
        raw.skc_graphite_precompile_shader_unref(self.ptr);
        self.* = undefined;
    }
    pub fn baseType(self: *const GraphitePrecompileShader) i32 {
        return raw.skc_graphite_precompile_shader_base_type(self.ptr);
    }
    pub fn empty() ?GraphitePrecompileShader {
        const p = raw.skc_graphite_precompile_shader_empty() orelse return null;
        return .{ .ptr = p };
    }
    pub fn color() ?GraphitePrecompileShader {
        const p = raw.skc_graphite_precompile_shader_color() orelse return null;
        return .{ .ptr = p };
    }
    pub fn colorWithColorSpace(color_space: ?*const ColorSpace) ?GraphitePrecompileShader {
        const p = raw.skc_graphite_precompile_shader_color_with_color_space(if (color_space) |cs| cs.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn blendModes(
        blend_modes: []const BlendMode,
        dsts: []const *const GraphitePrecompileShader,
        srcs: []const *const GraphitePrecompileShader,
    ) ?GraphitePrecompileShader {
        var raw_modes = std.ArrayList(i32).empty;
        defer raw_modes.deinit(std.heap.page_allocator);
        var dst_raw = std.ArrayList(*const raw.skc_graphite_precompile_shader_t).empty;
        defer dst_raw.deinit(std.heap.page_allocator);
        var src_raw = std.ArrayList(*const raw.skc_graphite_precompile_shader_t).empty;
        defer src_raw.deinit(std.heap.page_allocator);
        for (blend_modes) |mode| raw_modes.append(std.heap.page_allocator, enumToI32(mode)) catch return null;
        for (dsts) |v| dst_raw.append(std.heap.page_allocator, v.ptr) catch return null;
        for (srcs) |v| src_raw.append(std.heap.page_allocator, v.ptr) catch return null;
        const p = raw.skc_graphite_precompile_shader_blend_modes(
            if (raw_modes.items.len == 0) null else raw_modes.items.ptr,
            @intCast(raw_modes.items.len),
            if (dst_raw.items.len == 0) null else @ptrCast(dst_raw.items.ptr),
            @intCast(dst_raw.items.len),
            if (src_raw.items.len == 0) null else @ptrCast(src_raw.items.ptr),
            @intCast(src_raw.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn blendBlenders(
        blenders: []const *const GraphitePrecompileBlender,
        dsts: []const *const GraphitePrecompileShader,
        srcs: []const *const GraphitePrecompileShader,
    ) ?GraphitePrecompileShader {
        var bl_raw = std.ArrayList(*const raw.skc_graphite_precompile_blender_t).empty;
        defer bl_raw.deinit(std.heap.page_allocator);
        var dst_raw = std.ArrayList(*const raw.skc_graphite_precompile_shader_t).empty;
        defer dst_raw.deinit(std.heap.page_allocator);
        var src_raw = std.ArrayList(*const raw.skc_graphite_precompile_shader_t).empty;
        defer src_raw.deinit(std.heap.page_allocator);
        for (blenders) |v| bl_raw.append(std.heap.page_allocator, v.ptr) catch return null;
        for (dsts) |v| dst_raw.append(std.heap.page_allocator, v.ptr) catch return null;
        for (srcs) |v| src_raw.append(std.heap.page_allocator, v.ptr) catch return null;
        const p = raw.skc_graphite_precompile_shader_blend_blenders(
            if (bl_raw.items.len == 0) null else @ptrCast(bl_raw.items.ptr),
            @intCast(bl_raw.items.len),
            if (dst_raw.items.len == 0) null else @ptrCast(dst_raw.items.ptr),
            @intCast(dst_raw.items.len),
            if (src_raw.items.len == 0) null else @ptrCast(src_raw.items.ptr),
            @intCast(src_raw.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn coordClamp(shaders: []const *const GraphitePrecompileShader) ?GraphitePrecompileShader {
        var raw_sh = std.ArrayList(*const raw.skc_graphite_precompile_shader_t).empty;
        defer raw_sh.deinit(std.heap.page_allocator);
        for (shaders) |v| raw_sh.append(std.heap.page_allocator, v.ptr) catch return null;
        const p = raw.skc_graphite_precompile_shader_coord_clamp(
            if (raw_sh.items.len == 0) null else @ptrCast(raw_sh.items.ptr),
            @intCast(raw_sh.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn image(shader_flags: u16, image_infos: []const ImageInfo, color_spaces: []const ?*const ColorSpace, tile_modes: []const TileMode) ?GraphitePrecompileShader {
        var cs_raw = std.ArrayList(?*const raw.skc_color_space_t).empty;
        defer cs_raw.deinit(std.heap.page_allocator);
        var raw_modes = std.ArrayList(i32).empty;
        defer raw_modes.deinit(std.heap.page_allocator);
        for (color_spaces) |v| cs_raw.append(std.heap.page_allocator, if (v) |cs| cs.ptr else null) catch return null;
        for (tile_modes) |mode| raw_modes.append(std.heap.page_allocator, enumToI32(mode)) catch return null;
        const p = raw.skc_graphite_precompile_shader_image(
            shader_flags,
            if (image_infos.len == 0) null else @ptrCast(image_infos.ptr),
            if (cs_raw.items.len == 0) null else @ptrCast(cs_raw.items.ptr),
            @intCast(cs_raw.items.len),
            if (raw_modes.items.len == 0) null else raw_modes.items.ptr,
            @intCast(raw_modes.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn imageDeprecated(image_infos: []const ImageInfo, color_spaces: []const ?*const ColorSpace, tile_modes: []const TileMode) ?GraphitePrecompileShader {
        var cs_raw = std.ArrayList(?*const raw.skc_color_space_t).empty;
        defer cs_raw.deinit(std.heap.page_allocator);
        var raw_modes = std.ArrayList(i32).empty;
        defer raw_modes.deinit(std.heap.page_allocator);
        for (color_spaces) |v| cs_raw.append(std.heap.page_allocator, if (v) |cs| cs.ptr else null) catch return null;
        for (tile_modes) |mode| raw_modes.append(std.heap.page_allocator, enumToI32(mode)) catch return null;
        const p = raw.skc_graphite_precompile_shader_image_deprecated(
            if (image_infos.len == 0) null else @ptrCast(image_infos.ptr),
            if (cs_raw.items.len == 0) null else @ptrCast(cs_raw.items.ptr),
            @intCast(cs_raw.items.len),
            if (raw_modes.items.len == 0) null else raw_modes.items.ptr,
            @intCast(raw_modes.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn rawImage(shader_flags: u16, image_infos: []const ImageInfo, color_spaces: []const ?*const ColorSpace, tile_modes: []const TileMode) ?GraphitePrecompileShader {
        var cs_raw = std.ArrayList(?*const raw.skc_color_space_t).empty;
        defer cs_raw.deinit(std.heap.page_allocator);
        var raw_modes = std.ArrayList(i32).empty;
        defer raw_modes.deinit(std.heap.page_allocator);
        for (color_spaces) |v| cs_raw.append(std.heap.page_allocator, if (v) |cs| cs.ptr else null) catch return null;
        for (tile_modes) |mode| raw_modes.append(std.heap.page_allocator, enumToI32(mode)) catch return null;
        const p = raw.skc_graphite_precompile_shader_raw_image(
            shader_flags,
            if (image_infos.len == 0) null else @ptrCast(image_infos.ptr),
            if (cs_raw.items.len == 0) null else @ptrCast(cs_raw.items.ptr),
            @intCast(cs_raw.items.len),
            if (raw_modes.items.len == 0) null else raw_modes.items.ptr,
            @intCast(raw_modes.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn yuvImage(shader_flags: u16, image_infos: []const ImageInfo, color_spaces: []const ?*const ColorSpace) ?GraphitePrecompileShader {
        var cs_raw = std.ArrayList(?*const raw.skc_color_space_t).empty;
        defer cs_raw.deinit(std.heap.page_allocator);
        for (color_spaces) |v| cs_raw.append(std.heap.page_allocator, if (v) |cs| cs.ptr else null) catch return null;
        const p = raw.skc_graphite_precompile_shader_yuv_image(
            shader_flags,
            if (image_infos.len == 0) null else @ptrCast(image_infos.ptr),
            if (cs_raw.items.len == 0) null else @ptrCast(cs_raw.items.ptr),
            @intCast(cs_raw.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeFractalNoise() ?GraphitePrecompileShader {
        const p = raw.skc_graphite_precompile_shader_make_fractal_noise() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeTurbulence() ?GraphitePrecompileShader {
        const p = raw.skc_graphite_precompile_shader_make_turbulence() orelse return null;
        return .{ .ptr = p };
    }
    pub fn linearGradient(flags: u16) ?GraphitePrecompileShader {
        const p = raw.skc_graphite_precompile_shader_linear_gradient(flags) orelse return null;
        return .{ .ptr = p };
    }
    pub fn radialGradient(flags: u16) ?GraphitePrecompileShader {
        const p = raw.skc_graphite_precompile_shader_radial_gradient(flags) orelse return null;
        return .{ .ptr = p };
    }
    pub fn twoPointConicalGradient(flags: u16) ?GraphitePrecompileShader {
        const p = raw.skc_graphite_precompile_shader_two_point_conical_gradient(flags) orelse return null;
        return .{ .ptr = p };
    }
    pub fn sweepGradient(flags: u16) ?GraphitePrecompileShader {
        const p = raw.skc_graphite_precompile_shader_sweep_gradient(flags) orelse return null;
        return .{ .ptr = p };
    }
    pub fn picture() ?GraphitePrecompileShader {
        const p = raw.skc_graphite_precompile_shader_picture() orelse return null;
        return .{ .ptr = p };
    }
    pub fn localMatrix(shaders: []const *const GraphitePrecompileShader, is_perspective: bool) ?GraphitePrecompileShader {
        var raw_sh = std.ArrayList(*const raw.skc_graphite_precompile_shader_t).empty;
        defer raw_sh.deinit(std.heap.page_allocator);
        for (shaders) |v| raw_sh.append(std.heap.page_allocator, v.ptr) catch return null;
        const p = raw.skc_graphite_precompile_shader_local_matrix(
            if (raw_sh.items.len == 0) null else @ptrCast(raw_sh.items.ptr),
            @intCast(raw_sh.items.len),
            is_perspective,
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn colorFilter(
        shaders: []const *const GraphitePrecompileShader,
        color_filters: []const *const GraphitePrecompileColorFilter,
    ) ?GraphitePrecompileShader {
        var raw_sh = std.ArrayList(*const raw.skc_graphite_precompile_shader_t).empty;
        defer raw_sh.deinit(std.heap.page_allocator);
        var raw_cf = std.ArrayList(*const raw.skc_graphite_precompile_color_filter_t).empty;
        defer raw_cf.deinit(std.heap.page_allocator);
        for (shaders) |v| raw_sh.append(std.heap.page_allocator, v.ptr) catch return null;
        for (color_filters) |v| raw_cf.append(std.heap.page_allocator, v.ptr) catch return null;
        const p = raw.skc_graphite_precompile_shader_color_filter(
            if (raw_sh.items.len == 0) null else @ptrCast(raw_sh.items.ptr),
            @intCast(raw_sh.items.len),
            if (raw_cf.items.len == 0) null else @ptrCast(raw_cf.items.ptr),
            @intCast(raw_cf.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn workingColorSpace(
        shaders: []const *const GraphitePrecompileShader,
        input_spaces: []const ?*const ColorSpace,
        output_spaces: []const ?*const ColorSpace,
    ) ?GraphitePrecompileShader {
        var raw_sh = std.ArrayList(*const raw.skc_graphite_precompile_shader_t).empty;
        defer raw_sh.deinit(std.heap.page_allocator);
        var raw_in = std.ArrayList(?*const raw.skc_color_space_t).empty;
        defer raw_in.deinit(std.heap.page_allocator);
        var raw_out = std.ArrayList(?*const raw.skc_color_space_t).empty;
        defer raw_out.deinit(std.heap.page_allocator);
        for (shaders) |v| raw_sh.append(std.heap.page_allocator, v.ptr) catch return null;
        for (input_spaces) |v| raw_in.append(std.heap.page_allocator, if (v) |cs| cs.ptr else null) catch return null;
        for (output_spaces) |v| raw_out.append(std.heap.page_allocator, if (v) |cs| cs.ptr else null) catch return null;
        const p = raw.skc_graphite_precompile_shader_working_color_space(
            if (raw_sh.items.len == 0) null else @ptrCast(raw_sh.items.ptr),
            @intCast(raw_sh.items.len),
            if (raw_in.items.len == 0) null else @ptrCast(raw_in.items.ptr),
            @intCast(raw_in.items.len),
            if (raw_out.items.len == 0) null else @ptrCast(raw_out.items.ptr),
            @intCast(raw_out.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn workingColorSpaceExplicit(
        shaders: []const *const GraphitePrecompileShader,
        pairs: []const GraphiteColorSpacePair,
    ) ?GraphitePrecompileShader {
        var raw_sh = std.ArrayList(*const raw.skc_graphite_precompile_shader_t).empty;
        defer raw_sh.deinit(std.heap.page_allocator);
        for (shaders) |v| raw_sh.append(std.heap.page_allocator, v.ptr) catch return null;
        const p = raw.skc_graphite_precompile_shader_working_color_space_explicit(
            if (raw_sh.items.len == 0) null else @ptrCast(raw_sh.items.ptr),
            @intCast(raw_sh.items.len),
            if (pairs.len == 0) null else @ptrCast(pairs.ptr),
            @intCast(pairs.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn vulkanYcbcrImage(
        vk_ycbcr_conversion_info: ?*const anyopaque,
        shader_flags: u16,
        image_infos: []const ImageInfo,
        color_spaces: []const ?*const ColorSpace,
        tile_modes: []const TileMode,
    ) ?GraphitePrecompileShader {
        var cs_raw = std.ArrayList(?*const raw.skc_color_space_t).empty;
        defer cs_raw.deinit(std.heap.page_allocator);
        var raw_modes = std.ArrayList(i32).empty;
        defer raw_modes.deinit(std.heap.page_allocator);
        for (color_spaces) |v| cs_raw.append(std.heap.page_allocator, if (v) |cs| cs.ptr else null) catch return null;
        for (tile_modes) |mode| raw_modes.append(std.heap.page_allocator, enumToI32(mode)) catch return null;
        const p = raw.skc_graphite_precompile_shader_vulkan_ycbcr_image(
            vk_ycbcr_conversion_info,
            shader_flags,
            if (image_infos.len == 0) null else @ptrCast(image_infos.ptr),
            if (cs_raw.items.len == 0) null else @ptrCast(cs_raw.items.ptr),
            @intCast(cs_raw.items.len),
            if (raw_modes.items.len == 0) null else raw_modes.items.ptr,
            @intCast(raw_modes.items.len),
        ) orelse return null;
        return .{ .ptr = p };
    }
};

pub const GraphitePrecompileImageFilter = struct {
    ptr: *raw.skc_graphite_precompile_image_filter_t,

    pub fn ref(self: *const GraphitePrecompileImageFilter) ?GraphitePrecompileImageFilter {
        const p = raw.skc_graphite_precompile_image_filter_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GraphitePrecompileImageFilter) void {
        raw.skc_graphite_precompile_image_filter_unref(self.ptr);
        self.* = undefined;
    }
    pub fn baseType(self: *const GraphitePrecompileImageFilter) i32 {
        return raw.skc_graphite_precompile_image_filter_base_type(self.ptr);
    }
    pub fn arithmetic(background: ?*const GraphitePrecompileImageFilter, foreground: ?*const GraphitePrecompileImageFilter) ?GraphitePrecompileImageFilter {
        const p = raw.skc_graphite_precompile_image_filter_arithmetic(if (background) |v| v.ptr else null, if (foreground) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn blendMode(blend_mode: BlendMode, background: ?*const GraphitePrecompileImageFilter, foreground: ?*const GraphitePrecompileImageFilter) ?GraphitePrecompileImageFilter {
        const p = raw.skc_graphite_precompile_image_filter_blend_mode(enumToI32(blend_mode), if (background) |v| v.ptr else null, if (foreground) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn blendBlender(
        blender: ?*const GraphitePrecompileBlender,
        background: ?*const GraphitePrecompileImageFilter,
        foreground: ?*const GraphitePrecompileImageFilter,
    ) ?GraphitePrecompileImageFilter {
        const p = raw.skc_graphite_precompile_image_filter_blend_blender(
            if (blender) |v| v.ptr else null,
            if (background) |v| v.ptr else null,
            if (foreground) |v| v.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn blur(input: ?*const GraphitePrecompileImageFilter) ?GraphitePrecompileImageFilter {
        const p = raw.skc_graphite_precompile_image_filter_blur(if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn colorFilter(
        color_filter: ?*const GraphitePrecompileColorFilter,
        input: ?*const GraphitePrecompileImageFilter,
    ) ?GraphitePrecompileImageFilter {
        const p = raw.skc_graphite_precompile_image_filter_color_filter(
            if (color_filter) |v| v.ptr else null,
            if (input) |v| v.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }
    pub fn displacementMap(input: ?*const GraphitePrecompileImageFilter) ?GraphitePrecompileImageFilter {
        const p = raw.skc_graphite_precompile_image_filter_displacement_map(if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn lighting(input: ?*const GraphitePrecompileImageFilter) ?GraphitePrecompileImageFilter {
        const p = raw.skc_graphite_precompile_image_filter_lighting(if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn matrixConvolution(input: ?*const GraphitePrecompileImageFilter) ?GraphitePrecompileImageFilter {
        const p = raw.skc_graphite_precompile_image_filter_matrix_convolution(if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
    pub fn morphology(input: ?*const GraphitePrecompileImageFilter) ?GraphitePrecompileImageFilter {
        const p = raw.skc_graphite_precompile_image_filter_morphology(if (input) |v| v.ptr else null) orelse return null;
        return .{ .ptr = p };
    }
};

pub const GraphitePrecompileRuntimeEffect = struct {
    pub fn makeShader(effect: *const RuntimeEffect) ?GraphitePrecompileShader {
        const p = raw.skc_graphite_precompile_runtime_effect_make_shader(effect.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeColorFilter(effect: *const RuntimeEffect) ?GraphitePrecompileColorFilter {
        const p = raw.skc_graphite_precompile_runtime_effect_make_color_filter(effect.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeBlender(effect: *const RuntimeEffect) ?GraphitePrecompileBlender {
        const p = raw.skc_graphite_precompile_runtime_effect_make_blender(effect.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const GraphitePrecompileContext = struct {
    ptr: *raw.skc_graphite_precompile_context_t,

    pub fn init(context: ?*anyopaque) ?GraphitePrecompileContext {
        const p = raw.skc_graphite_context_make_precompile_context(context) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GraphitePrecompileContext) void {
        raw.skc_graphite_precompile_context_destroy(self.ptr);
        self.* = undefined;
    }
    pub fn purgePipelinesNotUsedMs(self: *GraphitePrecompileContext, ms_not_used: i64) void {
        raw.skc_graphite_precompile_context_purge_pipelines_not_used_ms(self.ptr, ms_not_used);
    }
    pub fn reportPipelineStats(self: *GraphitePrecompileContext, stat_option: i32) void {
        raw.skc_graphite_precompile_context_report_pipeline_stats(self.ptr, stat_option);
    }
    pub fn precompileSerializedKey(self: *GraphitePrecompileContext, serialized_pipeline_key: *const Data) bool {
        return raw.skc_graphite_precompile_context_precompile_serialized_key(self.ptr, serialized_pipeline_key.ptr);
    }
};

pub const GraphitePaintOptions = struct {
    ptr: *raw.skc_graphite_paint_options_t,

    pub fn init() ?GraphitePaintOptions {
        const p = raw.skc_graphite_paint_options_create() orelse return null;
        return .{ .ptr = p };
    }
    pub fn clone(src: *const GraphitePaintOptions) ?GraphitePaintOptions {
        const p = raw.skc_graphite_paint_options_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }
    pub fn deinit(self: *GraphitePaintOptions) void {
        raw.skc_graphite_paint_options_destroy(self.ptr);
        self.* = undefined;
    }
    pub fn setShaders(self: *GraphitePaintOptions, shaders: []const *const GraphitePrecompileShader) void {
        var raw_sh = std.ArrayList(*const raw.skc_graphite_precompile_shader_t).empty;
        defer raw_sh.deinit(std.heap.page_allocator);
        for (shaders) |v| raw_sh.append(std.heap.page_allocator, v.ptr) catch return;
        raw.skc_graphite_paint_options_set_shaders(self.ptr, if (raw_sh.items.len == 0) null else @ptrCast(raw_sh.items.ptr), @intCast(raw_sh.items.len));
    }
    pub fn setImageFilters(self: *GraphitePaintOptions, image_filters: []const *const GraphitePrecompileImageFilter) void {
        var raw_f = std.ArrayList(*const raw.skc_graphite_precompile_image_filter_t).empty;
        defer raw_f.deinit(std.heap.page_allocator);
        for (image_filters) |v| raw_f.append(std.heap.page_allocator, v.ptr) catch return;
        raw.skc_graphite_paint_options_set_image_filters(self.ptr, if (raw_f.items.len == 0) null else @ptrCast(raw_f.items.ptr), @intCast(raw_f.items.len));
    }
    pub fn setMaskFilters(self: *GraphitePaintOptions, mask_filters: []const *const GraphitePrecompileMaskFilter) void {
        var raw_f = std.ArrayList(*const raw.skc_graphite_precompile_mask_filter_t).empty;
        defer raw_f.deinit(std.heap.page_allocator);
        for (mask_filters) |v| raw_f.append(std.heap.page_allocator, v.ptr) catch return;
        raw.skc_graphite_paint_options_set_mask_filters(self.ptr, if (raw_f.items.len == 0) null else @ptrCast(raw_f.items.ptr), @intCast(raw_f.items.len));
    }
    pub fn setColorFilters(self: *GraphitePaintOptions, color_filters: []const *const GraphitePrecompileColorFilter) void {
        var raw_f = std.ArrayList(*const raw.skc_graphite_precompile_color_filter_t).empty;
        defer raw_f.deinit(std.heap.page_allocator);
        for (color_filters) |v| raw_f.append(std.heap.page_allocator, v.ptr) catch return;
        raw.skc_graphite_paint_options_set_color_filters(self.ptr, if (raw_f.items.len == 0) null else @ptrCast(raw_f.items.ptr), @intCast(raw_f.items.len));
    }
    pub fn setBlendModes(self: *GraphitePaintOptions, blend_modes: []const BlendMode) void {
        var raw_modes = std.ArrayList(i32).empty;
        defer raw_modes.deinit(std.heap.page_allocator);
        for (blend_modes) |mode| raw_modes.append(std.heap.page_allocator, enumToI32(mode)) catch return;
        raw.skc_graphite_paint_options_set_blend_modes(self.ptr, if (raw_modes.items.len == 0) null else raw_modes.items.ptr, @intCast(raw_modes.items.len));
    }
    pub fn setBlenders(self: *GraphitePaintOptions, blenders: []const *const GraphitePrecompileBlender) void {
        var raw_b = std.ArrayList(*const raw.skc_graphite_precompile_blender_t).empty;
        defer raw_b.deinit(std.heap.page_allocator);
        for (blenders) |v| raw_b.append(std.heap.page_allocator, v.ptr) catch return;
        raw.skc_graphite_paint_options_set_blenders(self.ptr, if (raw_b.items.len == 0) null else @ptrCast(raw_b.items.ptr), @intCast(raw_b.items.len));
    }
    pub fn setDither(self: *GraphitePaintOptions, dither: bool) void {
        raw.skc_graphite_paint_options_set_dither(self.ptr, dither);
    }
    pub fn setPaintColorOpaque(self: *GraphitePaintOptions, paint_color_opaque: bool) void {
        raw.skc_graphite_paint_options_set_paint_color_opaque(self.ptr, paint_color_opaque);
    }
};

pub const GraphitePrecompile = struct {
    pub fn run(
        precompile_context: *GraphitePrecompileContext,
        paint_options: *const GraphitePaintOptions,
        draw_type_flags: u16,
        render_pass_properties: []const GraphiteRenderPassProperties,
    ) void {
        raw.skc_graphite_precompile(
            precompile_context.ptr,
            paint_options.ptr,
            draw_type_flags,
            if (render_pass_properties.len == 0) null else @ptrCast(render_pass_properties.ptr),
            @intCast(render_pass_properties.len),
        );
    }
};

pub const GraphiteImage = struct {
    fn typedPtr(recorder: ?*anyopaque) ?*raw.skc_graphite_recorder_t {
        const p = recorder orelse return null;
        return @ptrCast(p);
    }

    pub fn wrapTexture(
        recorder: ?*anyopaque,
        backend_texture: *const GraphiteBackendTexture,
        color_type: ColorType,
        alpha_type: AlphaType,
        color_space: ?*const ColorSpace,
        origin: SurfaceOrigin,
        generate_mipmaps_from_base: bool,
        release_proc: GrTextureReleaseProc,
        user_context: ?*anyopaque,
        label: ?[:0]const u8,
    ) ?Image {
        const p = raw.skc_graphite_image_wrap_texture(
            recorder,
            backend_texture.ptr,
            enumToI32(color_type),
            enumToI32(alpha_type),
            if (color_space) |cs| cs.ptr else null,
            enumToI32(origin),
            generate_mipmaps_from_base,
            release_proc,
            user_context,
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn wrapTextureTyped(
        recorder: ?*anyopaque,
        backend_texture: *const GraphiteBackendTexture,
        color_type: ColorType,
        alpha_type: AlphaType,
        color_space: ?*const ColorSpace,
        origin: SurfaceOrigin,
        generate_mipmaps_from_base: bool,
        release_proc: GrTextureReleaseProc,
        user_context: ?*anyopaque,
        label: ?[:0]const u8,
    ) ?Image {
        const r = typedPtr(recorder) orelse return null;
        const p = raw.skc_graphite_image_wrap_texture_typed(
            r,
            backend_texture.ptr,
            enumToI32(color_type),
            enumToI32(alpha_type),
            if (color_space) |cs| cs.ptr else null,
            enumToI32(origin),
            generate_mipmaps_from_base,
            release_proc,
            user_context,
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn textureFromImage(recorder: ?*anyopaque, image: *const Image, required_mipmapped: bool) ?Image {
        const p = raw.skc_graphite_image_texture_from_image(recorder, image.ptr, required_mipmapped) orelse return null;
        return .{ .ptr = p };
    }

    pub fn textureFromImageTyped(recorder: ?*anyopaque, image: *const Image, required_mipmapped: bool) ?Image {
        const r = typedPtr(recorder) orelse return null;
        const p = raw.skc_graphite_image_texture_from_image_typed(r, image.ptr, required_mipmapped) orelse return null;
        return .{ .ptr = p };
    }

    pub fn textureFromYuvaPixmaps(
        recorder: ?*anyopaque,
        pixmaps: *const YuvaPixmaps,
        required_mipmapped: bool,
        limit_to_max_texture_size: bool,
        image_color_space: ?*const ColorSpace,
        label: ?[:0]const u8,
    ) ?Image {
        const p = raw.skc_graphite_image_texture_from_yuva_pixmaps(
            recorder,
            pixmaps.ptr,
            required_mipmapped,
            limit_to_max_texture_size,
            if (image_color_space) |cs| cs.ptr else null,
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn textureFromYuvaPixmapsTyped(
        recorder: ?*anyopaque,
        pixmaps: *const YuvaPixmaps,
        required_mipmapped: bool,
        limit_to_max_texture_size: bool,
        image_color_space: ?*const ColorSpace,
        label: ?[:0]const u8,
    ) ?Image {
        const r = typedPtr(recorder) orelse return null;
        const p = raw.skc_graphite_image_texture_from_yuva_pixmaps_typed(
            r,
            pixmaps.ptr,
            required_mipmapped,
            limit_to_max_texture_size,
            if (image_color_space) |cs| cs.ptr else null,
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn textureFromYuvaTextures(
        recorder: ?*anyopaque,
        yuva_backend_textures: *const GraphiteYuvaBackendTextures,
        image_color_space: ?*const ColorSpace,
        release_proc: GrTextureReleaseProc,
        user_context: ?*anyopaque,
        label: ?[:0]const u8,
    ) ?Image {
        const p = raw.skc_graphite_image_texture_from_yuva_textures(
            recorder,
            yuva_backend_textures.ptr,
            if (image_color_space) |cs| cs.ptr else null,
            release_proc,
            user_context,
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn textureFromYuvaTexturesTyped(
        recorder: ?*anyopaque,
        yuva_backend_textures: *const GraphiteYuvaBackendTextures,
        image_color_space: ?*const ColorSpace,
        release_proc: GrTextureReleaseProc,
        user_context: ?*anyopaque,
        label: ?[:0]const u8,
    ) ?Image {
        const r = typedPtr(recorder) orelse return null;
        const p = raw.skc_graphite_image_texture_from_yuva_textures_typed(
            r,
            yuva_backend_textures.ptr,
            if (image_color_space) |cs| cs.ptr else null,
            release_proc,
            user_context,
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn textureFromYuvaImages(
        recorder: ?*anyopaque,
        yuva_info: *const YuvaInfo,
        images: []const *const Image,
        image_color_space: ?*const ColorSpace,
    ) ?Image {
        var raw_images = std.ArrayList(*const raw.skc_image_t).empty;
        defer raw_images.deinit(std.heap.page_allocator);
        for (images) |img| {
            raw_images.append(std.heap.page_allocator, img.ptr) catch return null;
        }
        const p = raw.skc_graphite_image_texture_from_yuva_images(
            recorder,
            yuva_info.ptr,
            if (raw_images.items.len == 0) null else @ptrCast(raw_images.items.ptr),
            @intCast(raw_images.items.len),
            if (image_color_space) |cs| cs.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn textureFromYuvaImagesTyped(
        recorder: ?*anyopaque,
        yuva_info: *const YuvaInfo,
        images: []const *const Image,
        image_color_space: ?*const ColorSpace,
    ) ?Image {
        const r = typedPtr(recorder) orelse return null;
        var raw_images = std.ArrayList(*const raw.skc_image_t).empty;
        defer raw_images.deinit(std.heap.page_allocator);
        for (images) |img| {
            raw_images.append(std.heap.page_allocator, img.ptr) catch return null;
        }
        const p = raw.skc_graphite_image_texture_from_yuva_images_typed(
            r,
            yuva_info.ptr,
            if (raw_images.items.len == 0) null else @ptrCast(raw_images.items.ptr),
            @intCast(raw_images.items.len),
            if (image_color_space) |cs| cs.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn subsetTextureFrom(recorder: ?*anyopaque, image: *const Image, subset: *const IRect, required_mipmapped: bool) ?Image {
        const p = raw.skc_graphite_image_subset_texture_from(recorder, image.ptr, &subset.value, required_mipmapped) orelse return null;
        return .{ .ptr = p };
    }

    pub fn subsetTextureFromTyped(recorder: ?*anyopaque, image: *const Image, subset: *const IRect, required_mipmapped: bool) ?Image {
        const r = typedPtr(recorder) orelse return null;
        const p = raw.skc_graphite_image_subset_texture_from_typed(r, image.ptr, &subset.value, required_mipmapped) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeWithFilter(
        recorder: ?*anyopaque,
        src: *const Image,
        filter: *const ImageFilter,
        subset: *const IRect,
        clip_bounds: *const IRect,
    ) ?Image.MakeWithFilterResult {
        var out_subset: raw.skc_irect_t = undefined;
        var out_offset: raw.skc_ipoint_t = undefined;
        const p = raw.skc_graphite_image_make_with_filter(
            recorder,
            src.ptr,
            filter.ptr,
            &subset.value,
            &clip_bounds.value,
            &out_subset,
            &out_offset,
        ) orelse return null;
        return .{
            .image = .{ .ptr = p },
            .subset = out_subset,
            .offset = out_offset,
        };
    }

    pub fn makeWithFilterTyped(
        recorder: ?*anyopaque,
        src: *const Image,
        filter: *const ImageFilter,
        subset: *const IRect,
        clip_bounds: *const IRect,
    ) ?Image.MakeWithFilterResult {
        const r = typedPtr(recorder) orelse return null;
        var out_subset: raw.skc_irect_t = undefined;
        var out_offset: raw.skc_ipoint_t = undefined;
        const p = raw.skc_graphite_image_make_with_filter_typed(
            r,
            src.ptr,
            filter.ptr,
            &subset.value,
            &clip_bounds.value,
            &out_subset,
            &out_offset,
        ) orelse return null;
        return .{
            .image = .{ .ptr = p },
            .subset = out_subset,
            .offset = out_offset,
        };
    }

    pub fn promiseTextureFrom(
        recorder: ?*anyopaque,
        w: i32,
        h: i32,
        texture_info: *const GraphiteTextureInfo,
        color_type: ColorType,
        alpha_type: AlphaType,
        color_space: ?*const ColorSpace,
        origin: SurfaceOrigin,
        is_volatile: bool,
        fulfill_proc: GraphitePromiseTextureFulfillProc,
        image_release_proc: GraphitePromiseImageReleaseProc,
        texture_release_proc: GraphitePromiseTextureReleaseProc,
        image_context: ?*anyopaque,
        label: ?[:0]const u8,
    ) ?Image {
        const p = raw.skc_graphite_image_promise_texture_from(
            recorder,
            w,
            h,
            texture_info.ptr,
            enumToI32(color_type),
            enumToI32(alpha_type),
            if (color_space) |cs| cs.ptr else null,
            enumToI32(origin),
            is_volatile,
            fulfill_proc,
            image_release_proc,
            texture_release_proc,
            image_context,
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn promiseTextureFromTyped(
        recorder: ?*anyopaque,
        w: i32,
        h: i32,
        texture_info: *const GraphiteTextureInfo,
        color_type: ColorType,
        alpha_type: AlphaType,
        color_space: ?*const ColorSpace,
        origin: SurfaceOrigin,
        is_volatile: bool,
        fulfill_proc: GraphitePromiseTextureFulfillProc,
        image_release_proc: GraphitePromiseImageReleaseProc,
        texture_release_proc: GraphitePromiseTextureReleaseProc,
        image_context: ?*anyopaque,
        label: ?[:0]const u8,
    ) ?Image {
        const r = typedPtr(recorder) orelse return null;
        const p = raw.skc_graphite_image_promise_texture_from_typed(
            r,
            w,
            h,
            texture_info.ptr,
            enumToI32(color_type),
            enumToI32(alpha_type),
            if (color_space) |cs| cs.ptr else null,
            enumToI32(origin),
            is_volatile,
            fulfill_proc,
            image_release_proc,
            texture_release_proc,
            image_context,
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn promiseTextureFromYuva(
        recorder: ?*anyopaque,
        backend_texture_info: *const GraphiteYuvaBackendTextureInfo,
        image_color_space: ?*const ColorSpace,
        is_volatile: bool,
        fulfill_proc: GraphitePromiseTextureFulfillProc,
        image_release_proc: GraphitePromiseImageReleaseProc,
        texture_release_proc: GraphitePromiseTextureReleaseProc,
        image_context: ?*anyopaque,
        plane_contexts: *const [4]?*anyopaque,
        label: ?[:0]const u8,
    ) ?Image {
        var contexts = plane_contexts.*;
        const p = raw.skc_graphite_image_promise_texture_from_yuva(
            recorder,
            backend_texture_info.ptr,
            if (image_color_space) |cs| cs.ptr else null,
            is_volatile,
            fulfill_proc,
            image_release_proc,
            texture_release_proc,
            image_context,
            @ptrCast(&contexts),
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn promiseTextureFromYuvaTyped(
        recorder: ?*anyopaque,
        backend_texture_info: *const GraphiteYuvaBackendTextureInfo,
        image_color_space: ?*const ColorSpace,
        is_volatile: bool,
        fulfill_proc: GraphitePromiseTextureFulfillProc,
        image_release_proc: GraphitePromiseImageReleaseProc,
        texture_release_proc: GraphitePromiseTextureReleaseProc,
        image_context: ?*anyopaque,
        plane_contexts: *const [4]?*anyopaque,
        label: ?[:0]const u8,
    ) ?Image {
        const r = typedPtr(recorder) orelse return null;
        var contexts = plane_contexts.*;
        const p = raw.skc_graphite_image_promise_texture_from_yuva_typed(
            r,
            backend_texture_info.ptr,
            if (image_color_space) |cs| cs.ptr else null,
            is_volatile,
            fulfill_proc,
            image_release_proc,
            texture_release_proc,
            image_context,
            @ptrCast(&contexts),
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }
};

pub const GraphiteSurface = struct {
    fn typedPtr(recorder: ?*anyopaque) ?*raw.skc_graphite_recorder_t {
        const p = recorder orelse return null;
        return @ptrCast(p);
    }

    pub fn asImage(surface: *const Surface) ?Image {
        const p = raw.skc_graphite_surface_as_image(surface.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn asImageCopy(surface: *const Surface, subset: *const IRect, mipmapped: bool) ?Image {
        const p = raw.skc_graphite_surface_as_image_copy(surface.ptr, &subset.value, mipmapped) orelse return null;
        return .{ .ptr = p };
    }

    pub fn renderTarget(
        recorder: ?*anyopaque,
        image_info: *const ImageInfo,
        mipmapped: bool,
        surface_props: ?*const SurfaceProps,
        label: ?[:0]const u8,
    ) ?Surface {
        const p = raw.skc_graphite_surface_render_target(
            recorder,
            &image_info.value,
            mipmapped,
            if (surface_props) |sp| &sp.value else null,
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn renderTargetTyped(
        recorder: ?*anyopaque,
        image_info: *const ImageInfo,
        mipmapped: bool,
        surface_props: ?*const SurfaceProps,
        label: ?[:0]const u8,
    ) ?Surface {
        const r = typedPtr(recorder) orelse return null;
        const p = raw.skc_graphite_surface_render_target_typed(
            r,
            &image_info.value,
            mipmapped,
            if (surface_props) |sp| &sp.value else null,
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn wrapBackendTextureWithColorType(
        recorder: ?*anyopaque,
        backend_texture: *const GraphiteBackendTexture,
        color_type: ColorType,
        color_space: ?*const ColorSpace,
        surface_props: ?*const SurfaceProps,
        release_proc: GrTextureReleaseProc,
        user_context: ?*anyopaque,
        label: ?[:0]const u8,
    ) ?Surface {
        const p = raw.skc_graphite_surface_wrap_backend_texture_with_color_type(
            recorder,
            backend_texture.ptr,
            enumToI32(color_type),
            if (color_space) |cs| cs.ptr else null,
            if (surface_props) |sp| &sp.value else null,
            release_proc,
            user_context,
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn wrapBackendTextureWithColorTypeTyped(
        recorder: ?*anyopaque,
        backend_texture: *const GraphiteBackendTexture,
        color_type: ColorType,
        color_space: ?*const ColorSpace,
        surface_props: ?*const SurfaceProps,
        release_proc: GrTextureReleaseProc,
        user_context: ?*anyopaque,
        label: ?[:0]const u8,
    ) ?Surface {
        const r = typedPtr(recorder) orelse return null;
        const p = raw.skc_graphite_surface_wrap_backend_texture_with_color_type_typed(
            r,
            backend_texture.ptr,
            enumToI32(color_type),
            if (color_space) |cs| cs.ptr else null,
            if (surface_props) |sp| &sp.value else null,
            release_proc,
            user_context,
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn wrapBackendTexture(
        recorder: ?*anyopaque,
        backend_texture: *const GraphiteBackendTexture,
        color_space: ?*const ColorSpace,
        surface_props: ?*const SurfaceProps,
        release_proc: GrTextureReleaseProc,
        user_context: ?*anyopaque,
        label: ?[:0]const u8,
    ) ?Surface {
        const p = raw.skc_graphite_surface_wrap_backend_texture(
            recorder,
            backend_texture.ptr,
            if (color_space) |cs| cs.ptr else null,
            if (surface_props) |sp| &sp.value else null,
            release_proc,
            user_context,
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn wrapBackendTextureTyped(
        recorder: ?*anyopaque,
        backend_texture: *const GraphiteBackendTexture,
        color_space: ?*const ColorSpace,
        surface_props: ?*const SurfaceProps,
        release_proc: GrTextureReleaseProc,
        user_context: ?*anyopaque,
        label: ?[:0]const u8,
    ) ?Surface {
        const r = typedPtr(recorder) orelse return null;
        const p = raw.skc_graphite_surface_wrap_backend_texture_typed(
            r,
            backend_texture.ptr,
            if (color_space) |cs| cs.ptr else null,
            if (surface_props) |sp| &sp.value else null,
            release_proc,
            user_context,
            if (label) |s| s.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn wrapAndroidHardwareBuffer(
        recorder: ?*anyopaque,
        hardware_buffer: ?*anyopaque,
        color_space: ?*const ColorSpace,
        surface_props: ?*const SurfaceProps,
        release_proc: GrTextureReleaseProc,
        user_context: ?*anyopaque,
        from_window: bool,
    ) ?Surface {
        const p = raw.skc_graphite_surface_wrap_android_hardware_buffer(
            recorder,
            hardware_buffer,
            if (color_space) |cs| cs.ptr else null,
            if (surface_props) |sp| &sp.value else null,
            release_proc,
            user_context,
            from_window,
        ) orelse return null;
        return .{ .ptr = p };
    }
};

pub const SurfaceProps = struct {
    value: raw.skc_surface_props_t,

    pub fn init(flags: u32, pixel_geometry: PixelGeometry) SurfaceProps {
        return .{ .value = raw.skc_surface_props_make(flags, enumToI32(pixel_geometry)) };
    }

    pub fn initEx(flags: u32, pixel_geometry: PixelGeometry, text_contrast: f32, text_gamma: f32) SurfaceProps {
        return .{
            .value = raw.skc_surface_props_make_ex(flags, enumToI32(pixel_geometry), text_contrast, text_gamma),
        };
    }

    pub fn eql(a: *const SurfaceProps, b: *const SurfaceProps) bool {
        return raw.skc_surface_props_equal(&a.value, &b.value);
    }
};

pub const FontStyle = struct {
    value: raw.skc_font_style_t,

    pub fn init(weight: i32, width: i32, slant: i32) FontStyle {
        return .{ .value = raw.skc_font_style_make(weight, width, slant) };
    }

    pub fn normal() FontStyle {
        return .{ .value = raw.skc_font_style_normal() };
    }

    pub fn bold() FontStyle {
        return .{ .value = raw.skc_font_style_bold() };
    }

    pub fn italic() FontStyle {
        return .{ .value = raw.skc_font_style_italic() };
    }

    pub fn boldItalic() FontStyle {
        return .{ .value = raw.skc_font_style_bold_italic() };
    }

    pub fn eql(a: *const FontStyle, b: *const FontStyle) bool {
        return raw.skc_font_style_equal(&a.value, &b.value);
    }
};

pub const FontStyleSet = struct {
    ptr: *raw.skc_font_style_set_t,

    pub fn initEmpty() ?FontStyleSet {
        const p = raw.skc_font_style_set_create_empty() orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const FontStyleSet) ?FontStyleSet {
        const p = raw.skc_font_style_set_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *FontStyleSet) void {
        raw.skc_font_style_set_unref(self.ptr);
        self.* = undefined;
    }

    pub fn count(self: *const FontStyleSet) i32 {
        return raw.skc_font_style_set_count(self.ptr);
    }

    pub fn style(self: *const FontStyleSet, index: i32) struct { style: FontStyle, style_name: ?String } {
        var out_style: raw.skc_font_style_t = undefined;
        const name = String.init() orelse return .{
            .style = .{ .value = raw.skc_font_style_normal() },
            .style_name = null,
        };
        const out_name = name;
        raw.skc_font_style_set_get_style(self.ptr, index, &out_style, out_name.ptr);
        return .{
            .style = .{ .value = out_style },
            .style_name = out_name,
        };
    }

    pub fn createTypeface(self: *const FontStyleSet, index: i32) ?Typeface {
        const p = raw.skc_font_style_set_create_typeface(self.ptr, index) orelse return null;
        return .{ .ptr = p };
    }

    pub fn matchStyle(self: *const FontStyleSet, value: *const FontStyle) ?Typeface {
        const p = raw.skc_font_style_set_match_style(self.ptr, &value.value) orelse return null;
        return .{ .ptr = p };
    }
};

pub const FontConfigInterface = struct {
    ptr: *raw.skc_font_config_interface_t,

    pub fn refGlobal() ?FontConfigInterface {
        const p = raw.skc_font_config_interface_ref_global() orelse return null;
        return .{ .ptr = p };
    }

    pub fn refSingletonDirect() ?FontConfigInterface {
        const p = raw.skc_font_config_interface_ref_singleton_direct() orelse return null;
        return .{ .ptr = p };
    }

    pub fn setGlobal(self: *const FontConfigInterface) void {
        raw.skc_font_config_interface_set_global(self.ptr);
    }

    pub fn deinit(self: *FontConfigInterface) void {
        raw.skc_font_config_interface_unref(self.ptr);
        self.* = undefined;
    }
};

pub const FontScanner = struct {
    ptr: *raw.skc_font_scanner_t,

    pub fn makeFreeType() ?FontScanner {
        const p = raw.skc_font_scanner_make_freetype() orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFontations() ?FontScanner {
        const p = raw.skc_font_scanner_make_fontations() orelse return null;
        return .{ .ptr = p };
    }

    pub fn scanFile(self: *const FontScanner, data: *const Data, out_num_faces: ?*i32) bool {
        return raw.skc_font_scanner_scan_file(self.ptr, data.ptr, out_num_faces);
    }

    pub fn scanFace(
        self: *const FontScanner,
        data: *const Data,
        face_index: i32,
        out_num_instances: ?*i32,
    ) bool {
        return raw.skc_font_scanner_scan_face(self.ptr, data.ptr, face_index, out_num_instances);
    }

    pub fn scanInstance(
        self: *const FontScanner,
        data: *const Data,
        face_index: i32,
        instance_index: i32,
        out_name: ?*String,
        out_style: ?*FontStyle,
        out_is_fixed_pitch: ?*bool,
        out_axes: ?[]FontVariationAxis,
        out_axis_count: ?*i32,
        out_position: ?[]FontVariationCoord,
        out_position_count: ?*i32,
    ) bool {
        return raw.skc_font_scanner_scan_instance(
            self.ptr,
            data.ptr,
            face_index,
            instance_index,
            if (out_name) |v| v.ptr else null,
            if (out_style) |v| &v.value else null,
            out_is_fixed_pitch,
            if (out_axes) |v| if (v.len == 0) null else @ptrCast(v.ptr) else null,
            if (out_axes) |v| @intCast(v.len) else 0,
            out_axis_count,
            if (out_position) |v| if (v.len == 0) null else @ptrCast(v.ptr) else null,
            if (out_position) |v| @intCast(v.len) else 0,
            out_position_count,
        );
    }

    pub fn makeTypefaceFromStreamData(
        self: *const FontScanner,
        data: *const Data,
        args: ?*const FontArguments,
    ) ?Typeface {
        const p = raw.skc_font_scanner_make_typeface_from_stream_data(
            self.ptr,
            data.ptr,
            args,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn factoryId(self: *const FontScanner) u32 {
        return raw.skc_font_scanner_factory_id(self.ptr);
    }

    pub fn deinit(self: *FontScanner) void {
        raw.skc_font_scanner_destroy(self.ptr);
        self.* = undefined;
    }
};

pub const FontMgrAndroidCustomFonts = struct {
    value: raw.skc_font_mgr_android_custom_fonts_t,

    pub fn init(
        system_font_use: i32,
        base_path: ?[:0]const u8,
        fonts_xml: ?[:0]const u8,
        fallback_fonts_xml: ?[:0]const u8,
        isolated: bool,
    ) FontMgrAndroidCustomFonts {
        return .{
            .value = .{
                .system_font_use = system_font_use,
                .base_path = if (base_path) |v| v.ptr else null,
                .fonts_xml = if (fonts_xml) |v| v.ptr else null,
                .fallback_fonts_xml = if (fallback_fonts_xml) |v| v.ptr else null,
                .isolated = isolated,
            },
        };
    }
};

pub const FontMgr = struct {
    ptr: *raw.skc_font_mgr_t,

    pub fn initEmpty() ?FontMgr {
        const p = raw.skc_font_mgr_create_empty() orelse return null;
        return .{ .ptr = p };
    }

    pub fn initFontationsEmpty() ?FontMgr {
        const p = raw.skc_font_mgr_create_fontations_empty() orelse return null;
        return .{ .ptr = p };
    }

    pub fn initFci(fci: *const FontConfigInterface, scanner: *FontScanner) ?FontMgr {
        const p = raw.skc_font_mgr_create_fci(fci.ptr, scanner.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn initFontconfig(fc_config: ?*anyopaque, scanner: *FontScanner) ?FontMgr {
        const p = raw.skc_font_mgr_create_fontconfig(fc_config, scanner.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn initAndroidNdk(cache_font_files: bool, scanner: *FontScanner) ?FontMgr {
        const p = raw.skc_font_mgr_create_android_ndk(cache_font_files, scanner.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn initAndroid(custom: ?*const FontMgrAndroidCustomFonts, scanner: *FontScanner) ?FontMgr {
        const p = raw.skc_font_mgr_create_android(
            if (custom) |v| &v.value else null,
            scanner.ptr,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn initFuchsia(provider_sync_ptr: ?*anyopaque, scanner: *FontScanner) ?FontMgr {
        const p = raw.skc_font_mgr_create_fuchsia(provider_sync_ptr, scanner.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn initCoreText(collection_handle: ?*const anyopaque) ?FontMgr {
        const p = raw.skc_font_mgr_create_coretext(collection_handle) orelse return null;
        return .{ .ptr = p };
    }

    pub fn initGdi() ?FontMgr {
        const p = raw.skc_font_mgr_create_gdi() orelse return null;
        return .{ .ptr = p };
    }

    pub fn initDirectWrite(factory: ?*anyopaque, collection: ?*anyopaque) ?FontMgr {
        const p = raw.skc_font_mgr_create_directwrite(factory, collection) orelse return null;
        return .{ .ptr = p };
    }

    pub fn initDirectWriteWithFallback(
        factory: ?*anyopaque,
        collection: ?*anyopaque,
        fallback: ?*anyopaque,
    ) ?FontMgr {
        const p = raw.skc_font_mgr_create_directwrite_with_fallback(factory, collection, fallback) orelse return null;
        return .{ .ptr = p };
    }

    pub fn initCustomDirectory(dir: [:0]const u8) ?FontMgr {
        const p = raw.skc_font_mgr_create_custom_directory(dir.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn initCustomData(data_array: []const Data, allocator: std.mem.Allocator) !?FontMgr {
        if (data_array.len > std.math.maxInt(i32)) {
            return null;
        }
        const c_data = try allocator.alloc(*const raw.skc_data_t, data_array.len);
        defer allocator.free(c_data);
        for (data_array, 0..) |d, i| {
            c_data[i] = d.ptr;
        }
        const p = raw.skc_font_mgr_create_custom_data(
            if (c_data.len == 0) null else @ptrCast(c_data.ptr),
            @intCast(c_data.len),
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const FontMgr) ?FontMgr {
        const p = raw.skc_font_mgr_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *FontMgr) void {
        raw.skc_font_mgr_unref(self.ptr);
        self.* = undefined;
    }

    pub fn countFamilies(self: *const FontMgr) i32 {
        return raw.skc_font_mgr_count_families(self.ptr);
    }

    pub fn familyName(self: *const FontMgr, index: i32, out_family_name: *String) void {
        raw.skc_font_mgr_get_family_name(self.ptr, index, out_family_name.ptr);
    }

    pub fn createStyleSet(self: *const FontMgr, index: i32) ?FontStyleSet {
        const p = raw.skc_font_mgr_create_style_set(self.ptr, index) orelse return null;
        return .{ .ptr = p };
    }

    pub fn matchFamily(self: *const FontMgr, family_name: [:0]const u8) ?FontStyleSet {
        const p = raw.skc_font_mgr_match_family(self.ptr, family_name.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn matchFamilyStyle(self: *const FontMgr, family_name: [:0]const u8, style: *const FontStyle) ?Typeface {
        const p = raw.skc_font_mgr_match_family_style(self.ptr, family_name.ptr, &style.value) orelse return null;
        return .{ .ptr = p };
    }

    pub fn matchFamilyStyleCharacter(
        self: *const FontMgr,
        family_name: ?[:0]const u8,
        style: *const FontStyle,
        bcp47: []const [*:0]const u8,
        character: i32,
    ) ?Typeface {
        const p = raw.skc_font_mgr_match_family_style_character(
            self.ptr,
            if (family_name) |v| v.ptr else null,
            &style.value,
            if (bcp47.len == 0) null else @ptrCast(bcp47.ptr),
            @intCast(bcp47.len),
            character,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFromData(self: *const FontMgr, data: *const Data, ttc_index: i32) ?Typeface {
        const p = raw.skc_font_mgr_make_from_data(self.ptr, data.ptr, ttc_index) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFromStreamData(self: *const FontMgr, data: *const Data, ttc_index: i32) ?Typeface {
        const p = raw.skc_font_mgr_make_from_stream_data(self.ptr, data.ptr, ttc_index) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFromFile(self: *const FontMgr, path: [:0]const u8, ttc_index: i32) ?Typeface {
        const p = raw.skc_font_mgr_make_from_file(self.ptr, path.ptr, ttc_index) orelse return null;
        return .{ .ptr = p };
    }

    pub fn legacyMakeTypeface(
        self: *const FontMgr,
        family_name: ?[:0]const u8,
        style: ?*const FontStyle,
    ) ?Typeface {
        const p = raw.skc_font_mgr_legacy_make_typeface(
            self.ptr,
            if (family_name) |v| v.ptr else null,
            if (style) |v| &v.value else null,
        ) orelse return null;
        return .{ .ptr = p };
    }
};

pub const OrderedFontMgr = struct {
    ptr: *raw.skc_ordered_font_mgr_t,

    pub fn init() ?OrderedFontMgr {
        const p = raw.skc_ordered_font_mgr_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *OrderedFontMgr) void {
        raw.skc_ordered_font_mgr_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn append(self: *OrderedFontMgr, child: *const FontMgr) void {
        raw.skc_ordered_font_mgr_append(self.ptr, child.ptr);
    }

    pub fn asFontMgr(self: *const OrderedFontMgr) ?FontMgr {
        const p = raw.skc_ordered_font_mgr_as_font_mgr(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const CustomTypefaceBuilder = struct {
    ptr: *raw.skc_custom_typeface_builder_t,

    pub fn init() ?CustomTypefaceBuilder {
        const p = raw.skc_custom_typeface_builder_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *CustomTypefaceBuilder) void {
        raw.skc_custom_typeface_builder_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn setGlyphPath(self: *CustomTypefaceBuilder, glyph_id: u16, advance: f32, path: *const Path) void {
        raw.skc_custom_typeface_builder_set_glyph_path(self.ptr, glyph_id, advance, path.ptr);
    }

    pub fn setMetrics(self: *CustomTypefaceBuilder, metrics: *const FontMetrics, scale: f32) void {
        raw.skc_custom_typeface_builder_set_metrics(self.ptr, &metrics.value, scale);
    }

    pub fn setFontStyle(self: *CustomTypefaceBuilder, style: *const FontStyle) void {
        raw.skc_custom_typeface_builder_set_font_style(self.ptr, &style.value);
    }

    pub fn detach(self: *CustomTypefaceBuilder) ?Typeface {
        const p = raw.skc_custom_typeface_builder_detach(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const TextAlign = enum(i32) {
    left = 0,
    center = 1,
    right = 2,
};

pub const FontMetrics = struct {
    value: raw.skc_font_metrics_t,

    pub fn eql(a: *const FontMetrics, b: *const FontMetrics) bool {
        return raw.skc_font_metrics_equal(&a.value, &b.value);
    }

    pub fn hasUnderlineThickness(self: *const FontMetrics) ?f32 {
        var out: f32 = 0;
        if (!raw.skc_font_metrics_has_underline_thickness(&self.value, &out)) {
            return null;
        }
        return out;
    }

    pub fn hasUnderlinePosition(self: *const FontMetrics) ?f32 {
        var out: f32 = 0;
        if (!raw.skc_font_metrics_has_underline_position(&self.value, &out)) {
            return null;
        }
        return out;
    }

    pub fn hasStrikeoutThickness(self: *const FontMetrics) ?f32 {
        var out: f32 = 0;
        if (!raw.skc_font_metrics_has_strikeout_thickness(&self.value, &out)) {
            return null;
        }
        return out;
    }

    pub fn hasStrikeoutPosition(self: *const FontMetrics) ?f32 {
        var out: f32 = 0;
        if (!raw.skc_font_metrics_has_strikeout_position(&self.value, &out)) {
            return null;
        }
        return out;
    }

    pub fn hasBounds(self: *const FontMetrics) bool {
        return raw.skc_font_metrics_has_bounds(&self.value);
    }
};

pub const Typeface = struct {
    ptr: *raw.skc_typeface_t,

    pub fn makeEmpty() ?Typeface {
        const p = raw.skc_typeface_make_empty() orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeDeserialize(data: *const Data) ?Typeface {
        const p = raw.skc_typeface_make_deserialize(data.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFontationsFromData(data: *const Data) ?Typeface {
        const p = raw.skc_typeface_make_fontations_from_data(data.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFontationsFromStreamData(data: *const Data) ?Typeface {
        const p = raw.skc_typeface_make_fontations_from_stream_data(data.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFromLogfont(logfont: ?*const anyopaque) ?Typeface {
        const p = raw.skc_typeface_make_from_logfont(logfont) orelse return null;
        return .{ .ptr = p };
    }

    pub fn getLogfont(self: *const Typeface, out_logfont: ?*anyopaque) bool {
        return raw.skc_typeface_get_logfont(self.ptr, out_logfont);
    }

    pub fn setEnsureLogfontAccessibleProc(proc: TypefaceEnsureLogfontAccessibleProc, user_context: ?*anyopaque) void {
        raw.skc_typeface_set_ensure_logfont_accessible_proc(proc, user_context);
    }

    pub fn makeFromCtfont(ct_font_ref: ?*const anyopaque) ?Typeface {
        const p = raw.skc_typeface_make_from_ctfont(ct_font_ref) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ctfontRef(self: *const Typeface) ?*const anyopaque {
        return raw.skc_typeface_get_ctfont_ref(self.ptr);
    }

    pub fn ref(self: *const Typeface) ?Typeface {
        const p = raw.skc_typeface_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Typeface) void {
        raw.skc_typeface_unref(self.ptr);
        self.* = undefined;
    }

    pub fn uniqueId(self: *const Typeface) u32 {
        return raw.skc_typeface_unique_id(self.ptr);
    }

    pub fn fontStyle(self: *const Typeface) FontStyle {
        return .{ .value = raw.skc_typeface_font_style(self.ptr) };
    }

    pub fn isBold(self: *const Typeface) bool {
        return raw.skc_typeface_is_bold(self.ptr);
    }

    pub fn isItalic(self: *const Typeface) bool {
        return raw.skc_typeface_is_italic(self.ptr);
    }

    pub fn isFixedPitch(self: *const Typeface) bool {
        return raw.skc_typeface_is_fixed_pitch(self.ptr);
    }

    pub fn countGlyphs(self: *const Typeface) i32 {
        return raw.skc_typeface_count_glyphs(self.ptr);
    }

    pub fn makeCloneWithVariations(self: *const Typeface, coords: []const FontVariationCoord) ?Typeface {
        const p = raw.skc_typeface_make_clone_with_variations(
            self.ptr,
            if (coords.len == 0) null else @ptrCast(coords.ptr),
            @intCast(coords.len),
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeCloneWithFontArguments(self: *const Typeface, args: *const FontArguments) ?Typeface {
        const p = raw.skc_typeface_make_clone_with_font_arguments(self.ptr, args) orelse return null;
        return .{ .ptr = p };
    }

    pub fn familyName(self: *const Typeface, out_family_name: *String) void {
        raw.skc_typeface_get_family_name(self.ptr, out_family_name.ptr);
    }

    pub fn postscriptName(self: *const Typeface, out_name: *String) bool {
        return raw.skc_typeface_get_postscript_name(self.ptr, out_name.ptr);
    }

    pub fn resourceName(self: *const Typeface, out_name: *String) i32 {
        return raw.skc_typeface_get_resource_name(self.ptr, out_name.ptr);
    }

    pub fn createFamilyNameIterator(self: *const Typeface) ?FontFamilyNameIterator {
        const p = raw.skc_typeface_create_family_name_iterator(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn variationDesignPosition(
        self: *const Typeface,
        out_coords: ?[]FontVariationCoord,
    ) i32 {
        return raw.skc_typeface_get_variation_design_position(
            self.ptr,
            if (out_coords) |v| if (v.len == 0) null else @ptrCast(v.ptr) else null,
            if (out_coords) |v| @intCast(v.len) else 0,
        );
    }

    pub fn variationDesignParameters(
        self: *const Typeface,
        out_axes: ?[]FontVariationAxis,
    ) i32 {
        return raw.skc_typeface_get_variation_design_parameters(
            self.ptr,
            if (out_axes) |v| if (v.len == 0) null else @ptrCast(v.ptr) else null,
            if (out_axes) |v| @intCast(v.len) else 0,
        );
    }

    pub fn serialize(self: *const Typeface, behavior: i32) ?Data {
        const p = raw.skc_typeface_serialize(self.ptr, behavior) orelse return null;
        return .{ .ptr = p };
    }

    pub fn countTables(self: *const Typeface) i32 {
        return raw.skc_typeface_count_tables(self.ptr);
    }

    pub fn tableSize(self: *const Typeface, table_tag: u32) usize {
        return raw.skc_typeface_get_table_size(self.ptr, table_tag);
    }

    pub fn tableData(
        self: *const Typeface,
        table_tag: u32,
        offset: usize,
        out_data: []u8,
    ) usize {
        return raw.skc_typeface_get_table_data(
            self.ptr,
            table_tag,
            offset,
            out_data.len,
            if (out_data.len == 0) null else @ptrCast(out_data.ptr),
        );
    }

    pub fn readTableTags(self: *const Typeface, out_tags: []u32) i32 {
        return raw.skc_typeface_read_table_tags(
            self.ptr,
            if (out_tags.len == 0) null else out_tags.ptr,
            @intCast(out_tags.len),
        );
    }

    pub fn copyTableData(self: *const Typeface, table_tag: u32) ?Data {
        const p = raw.skc_typeface_copy_table_data(self.ptr, table_tag) orelse return null;
        return .{ .ptr = p };
    }

    pub fn unitsPerEm(self: *const Typeface) i32 {
        return raw.skc_typeface_get_units_per_em(self.ptr);
    }

    pub fn kerningPairAdjustments(self: *const Typeface, glyphs: []const u16, out_adjustments: []i32) bool {
        return raw.skc_typeface_get_kerning_pair_adjustments(
            self.ptr,
            if (glyphs.len == 0) null else glyphs.ptr,
            glyphs.len,
            if (out_adjustments.len == 0) null else out_adjustments.ptr,
            out_adjustments.len,
        );
    }
};

pub const FontFamilyNameIterator = struct {
    ptr: *raw.skc_font_family_name_iterator_t,

    pub fn deinit(self: *FontFamilyNameIterator) void {
        raw.skc_font_family_name_iterator_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn next(self: *FontFamilyNameIterator, out_name: *String, out_language: *String) bool {
        return raw.skc_font_family_name_iterator_next(
            self.ptr,
            out_name.ptr,
            out_language.ptr,
        );
    }
};

pub const Font = struct {
    ptr: *raw.skc_font_t,

    pub fn init() ?Font {
        const p = raw.skc_font_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn initWithTypefaceSize(typeface: ?*const Typeface, font_size: f32) ?Font {
        const p = raw.skc_font_create_with_typeface_size(if (typeface) |t| t.ptr else null, font_size) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const Font) ?Font {
        const p = raw.skc_font_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Font) void {
        raw.skc_font_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn setTypeface(self: *Font, typeface: ?*const Typeface) void {
        raw.skc_font_set_typeface(self.ptr, if (typeface) |t| t.ptr else null);
    }

    pub fn refTypeface(self: *const Font) ?Typeface {
        const p = raw.skc_font_ref_typeface(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn size(self: *const Font) f32 {
        return raw.skc_font_get_size(self.ptr);
    }

    pub fn setSize(self: *Font, font_size: f32) void {
        raw.skc_font_set_size(self.ptr, font_size);
    }

    pub fn scaleX(self: *const Font) f32 {
        return raw.skc_font_get_scale_x(self.ptr);
    }

    pub fn setScaleX(self: *Font, scale_x: f32) void {
        raw.skc_font_set_scale_x(self.ptr, scale_x);
    }

    pub fn skewX(self: *const Font) f32 {
        return raw.skc_font_get_skew_x(self.ptr);
    }

    pub fn setSkewX(self: *Font, skew_x: f32) void {
        raw.skc_font_set_skew_x(self.ptr, skew_x);
    }

    pub fn isSubpixel(self: *const Font) bool {
        return raw.skc_font_is_subpixel(self.ptr);
    }

    pub fn setSubpixel(self: *Font, subpixel: bool) void {
        raw.skc_font_set_subpixel(self.ptr, subpixel);
    }

    pub fn isForceAutoHinting(self: *const Font) bool {
        return raw.skc_font_is_force_auto_hinting(self.ptr);
    }

    pub fn setForceAutoHinting(self: *Font, value: bool) void {
        raw.skc_font_set_force_auto_hinting(self.ptr, value);
    }

    pub fn isEmbeddedBitmaps(self: *const Font) bool {
        return raw.skc_font_is_embedded_bitmaps(self.ptr);
    }

    pub fn setEmbeddedBitmaps(self: *Font, value: bool) void {
        raw.skc_font_set_embedded_bitmaps(self.ptr, value);
    }

    pub fn isLinearMetrics(self: *const Font) bool {
        return raw.skc_font_is_linear_metrics(self.ptr);
    }

    pub fn setLinearMetrics(self: *Font, value: bool) void {
        raw.skc_font_set_linear_metrics(self.ptr, value);
    }

    pub fn isEmbolden(self: *const Font) bool {
        return raw.skc_font_is_embolden(self.ptr);
    }

    pub fn setEmbolden(self: *Font, value: bool) void {
        raw.skc_font_set_embolden(self.ptr, value);
    }

    pub fn isBaselineSnap(self: *const Font) bool {
        return raw.skc_font_is_baseline_snap(self.ptr);
    }

    pub fn setBaselineSnap(self: *Font, value: bool) void {
        raw.skc_font_set_baseline_snap(self.ptr, value);
    }

    pub fn edging(self: *const Font) FontEdging {
        return @enumFromInt(raw.skc_font_get_edging(self.ptr));
    }

    pub fn setEdging(self: *Font, value: FontEdging) void {
        raw.skc_font_set_edging(self.ptr, enumToI32(value));
    }

    pub fn measureText(
        self: *const Font,
        text: []const u8,
        encoding: TextEncoding,
        bounds: ?*Rect,
    ) f32 {
        var out_bounds: raw.skc_rect_t = undefined;
        const width = raw.skc_font_measure_text(
            self.ptr,
            if (text.len == 0) null else @ptrCast(text.ptr),
            text.len,
            enumToI32(encoding),
            if (bounds != null) &out_bounds else null,
        );
        if (bounds) |b| {
            b.value = out_bounds;
        }
        return width;
    }

    pub fn unicharToGlyph(self: *const Font, unichar: i32) u16 {
        return raw.skc_font_unichar_to_glyph(self.ptr, unichar);
    }

    pub fn countText(self: *const Font, text: []const u8, encoding: TextEncoding) usize {
        return raw.skc_font_count_text(
            self.ptr,
            if (text.len == 0) null else @ptrCast(text.ptr),
            text.len,
            enumToI32(encoding),
        );
    }

    pub fn unicharsToGlyphs(self: *const Font, unichars: []const i32, out_glyphs: []u16) void {
        raw.skc_font_unichars_to_glyphs(
            self.ptr,
            if (unichars.len == 0) null else unichars.ptr,
            unichars.len,
            if (out_glyphs.len == 0) null else out_glyphs.ptr,
        );
    }

    pub fn textToGlyphs(self: *const Font, text: []const u8, encoding: TextEncoding, glyphs: []u16) usize {
        return raw.skc_font_text_to_glyphs(
            self.ptr,
            if (text.len == 0) null else @ptrCast(text.ptr),
            text.len,
            enumToI32(encoding),
            if (glyphs.len == 0) null else glyphs.ptr,
            glyphs.len,
        );
    }

    pub fn getWidthsBounds(
        self: *const Font,
        glyphs: []const u16,
        out_widths: ?[]f32,
        out_bounds: ?[]Rect,
        paint: ?*const Paint,
    ) void {
        raw.skc_font_get_widths_bounds(
            self.ptr,
            if (glyphs.len == 0) null else glyphs.ptr,
            glyphs.len,
            if (out_widths) |v| if (v.len == 0) null else v.ptr else null,
            if (out_bounds) |v| if (v.len == 0) null else @ptrCast(v.ptr) else null,
            if (paint) |p| p.ptr else null,
        );
    }

    pub fn getPos(self: *const Font, glyphs: []const u16, out_pos: []Point, origin: Point) void {
        raw.skc_font_get_pos(
            self.ptr,
            if (glyphs.len == 0) null else glyphs.ptr,
            glyphs.len,
            if (out_pos.len == 0) null else @ptrCast(out_pos.ptr),
            origin.toC(),
        );
    }

    pub fn getXpos(self: *const Font, glyphs: []const u16, out_xpos: []f32, origin: f32) void {
        raw.skc_font_get_xpos(
            self.ptr,
            if (glyphs.len == 0) null else glyphs.ptr,
            glyphs.len,
            if (out_xpos.len == 0) null else out_xpos.ptr,
            origin,
        );
    }

    pub fn getIntercepts(
        self: *const Font,
        glyphs: []const u16,
        pos: ?[]const Point,
        top: f32,
        bottom: f32,
        paint: ?*const Paint,
        out_intercepts: []f32,
    ) usize {
        return raw.skc_font_get_intercepts(
            self.ptr,
            if (glyphs.len == 0) null else glyphs.ptr,
            glyphs.len,
            if (pos) |v| if (v.len == 0) null else @ptrCast(v.ptr) else null,
            top,
            bottom,
            if (paint) |p| p.ptr else null,
            if (out_intercepts.len == 0) null else out_intercepts.ptr,
            out_intercepts.len,
        );
    }

    pub fn getPath(self: *const Font, glyph: u16, out_path: *Path) bool {
        return raw.skc_font_get_path(self.ptr, glyph, out_path.ptr);
    }

    pub fn getPaths(
        self: *const Font,
        glyphs: []const u16,
        proc: FontGlyphPathProc,
        user_context: ?*anyopaque,
    ) void {
        raw.skc_font_get_paths(
            self.ptr,
            if (glyphs.len == 0) null else glyphs.ptr,
            glyphs.len,
            proc,
            user_context,
        );
    }

    pub fn getMetrics(self: *const Font, metrics: ?*FontMetrics) f32 {
        return raw.skc_font_get_metrics(self.ptr, if (metrics) |m| &m.value else null);
    }
};

pub const TextUtils = struct {
    pub fn draw(
        canvas: *Canvas,
        text: []const u8,
        encoding: TextEncoding,
        x: f32,
        y: f32,
        font: *const Font,
        paint: *const Paint,
        text_align: TextAlign,
    ) void {
        raw.skc_text_utils_draw(
            canvas.ptr,
            if (text.len == 0) null else @ptrCast(text.ptr),
            text.len,
            enumToI32(encoding),
            x,
            y,
            font.ptr,
            paint.ptr,
            @intFromEnum(text_align),
        );
    }

    pub fn drawStringZ(
        canvas: *Canvas,
        text: [:0]const u8,
        x: f32,
        y: f32,
        font: *const Font,
        paint: *const Paint,
        text_align: TextAlign,
    ) void {
        raw.skc_text_utils_draw_string(
            canvas.ptr,
            text.ptr,
            x,
            y,
            font.ptr,
            paint.ptr,
            @intFromEnum(text_align),
        );
    }

    pub fn getPath(
        text: []const u8,
        encoding: TextEncoding,
        x: f32,
        y: f32,
        font: *const Font,
        out_path: *Path,
    ) bool {
        return raw.skc_text_utils_get_path(
            if (text.len == 0) null else @ptrCast(text.ptr),
            text.len,
            enumToI32(encoding),
            x,
            y,
            font.ptr,
            out_path.ptr,
        );
    }
};

pub const Annotation = struct {
    pub fn rectWithUrl(canvas: *Canvas, rect: *const Rect, data: *const Data) void {
        raw.skc_annotate_rect_with_url(canvas.ptr, &rect.value, data.ptr);
    }

    pub fn namedDestination(canvas: *Canvas, x: f32, y: f32, data: *const Data) void {
        const p = raw.skc_point_t{ .x = x, .y = y };
        raw.skc_annotate_named_destination(canvas.ptr, &p, data.ptr);
    }

    pub fn linkToDestination(canvas: *Canvas, rect: *const Rect, data: *const Data) void {
        raw.skc_annotate_link_to_destination(canvas.ptr, &rect.value, data.ptr);
    }
};

pub const PathUtils = struct {
    pub fn fillPathWithPaintToBuilder(src: *const Path, paint: *const Paint, dst: *PathBuilder) bool {
        return raw.skc_pathutils_fill_path_with_paint_to_builder(src.ptr, paint.ptr, dst.ptr);
    }

    pub fn fillPathWithPaintToBuilderEx(
        src: *const Path,
        paint: *const Paint,
        dst: *PathBuilder,
        cull_rect: ?*const Rect,
        ctm: ?*const Matrix,
    ) bool {
        return raw.skc_pathutils_fill_path_with_paint_to_builder_ex(
            src.ptr,
            paint.ptr,
            dst.ptr,
            if (cull_rect) |r| &r.value else null,
            if (ctm) |m| &m.value else null,
        );
    }

    pub fn fillPathWithPaint(src: *const Path, paint: *const Paint) ?struct { path: Path, is_fill: bool } {
        var is_fill = false;
        const p = raw.skc_pathutils_fill_path_with_paint(src.ptr, paint.ptr, &is_fill) orelse return null;
        return .{ .path = .{ .ptr = p }, .is_fill = is_fill };
    }
};

pub const RunBuffer = struct {
    value: raw.skc_run_buffer_t = .{ .glyphs = null, .pos = null, .utf8text = null, .clusters = null },

    pub fn glyphs(self: *const RunBuffer, count: usize) ?[]u16 {
        const p = self.value.glyphs orelse return null;
        return p[0..count];
    }

    pub fn pos(self: *const RunBuffer, count: usize) ?[]f32 {
        const p = self.value.pos orelse return null;
        return p[0..count];
    }

    pub fn utf8Text(self: *const RunBuffer, count: usize) ?[]u8 {
        const p = self.value.utf8text orelse return null;
        return @as([*]u8, @ptrCast(p))[0..count];
    }

    pub fn clusters(self: *const RunBuffer, count: usize) ?[]u32 {
        const p = self.value.clusters orelse return null;
        return p[0..count];
    }
};

pub const TextBlob = struct {
    ptr: *raw.skc_text_blob_t,

    pub fn makeFromText(text: []const u8, font: *const Font, encoding: TextEncoding) ?TextBlob {
        const p = raw.skc_text_blob_make_from_text(
            if (text.len == 0) null else @ptrCast(text.ptr),
            text.len,
            font.ptr,
            enumToI32(encoding),
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFromStringZ(text: [:0]const u8, font: *const Font, encoding: TextEncoding) ?TextBlob {
        const p = raw.skc_text_blob_make_from_string(text.ptr, font.ptr, enumToI32(encoding)) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFromPosTextH(
        text: []const u8,
        xpos: []const f32,
        const_y: f32,
        font: *const Font,
        encoding: TextEncoding,
    ) ?TextBlob {
        const p = raw.skc_text_blob_make_from_pos_text_h(
            if (text.len == 0) null else @ptrCast(text.ptr),
            text.len,
            if (xpos.len == 0) null else xpos.ptr,
            const_y,
            font.ptr,
            enumToI32(encoding),
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFromPosText(
        text: []const u8,
        pos: []const Point,
        font: *const Font,
        encoding: TextEncoding,
    ) ?TextBlob {
        const p = raw.skc_text_blob_make_from_pos_text(
            if (text.len == 0) null else @ptrCast(text.ptr),
            text.len,
            if (pos.len == 0) null else @ptrCast(pos.ptr),
            font.ptr,
            enumToI32(encoding),
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeFromRSXform(
        text: []const u8,
        xform: []const RSXform,
        font: *const Font,
        encoding: TextEncoding,
    ) ?TextBlob {
        const p = raw.skc_text_blob_make_from_rsxform(
            if (text.len == 0) null else @ptrCast(text.ptr),
            text.len,
            if (xform.len == 0) null else @ptrCast(xform.ptr),
            font.ptr,
            enumToI32(encoding),
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const TextBlob) ?TextBlob {
        const p = raw.skc_text_blob_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *TextBlob) void {
        raw.skc_text_blob_unref(self.ptr);
        self.* = undefined;
    }

    pub fn uniqueId(self: *const TextBlob) u32 {
        return raw.skc_text_blob_unique_id(self.ptr);
    }

    pub fn bounds(self: *const TextBlob) Rect {
        var r: raw.skc_rect_t = undefined;
        raw.skc_text_blob_get_bounds(self.ptr, &r);
        return .{ .value = r };
    }

    pub fn deserialize(data: []const u8) ?TextBlob {
        const p = raw.skc_text_blob_deserialize(
            if (data.len == 0) null else @ptrCast(data.ptr),
            data.len,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn getIntercepts(
        self: *const TextBlob,
        interval_bounds: [2]f32,
        intervals: []f32,
        paint: ?*const Paint,
    ) i32 {
        return raw.skc_text_blob_get_intercepts(
            self.ptr,
            &interval_bounds,
            if (intervals.len == 0) null else intervals.ptr,
            if (paint) |p| p.ptr else null,
        );
    }
};

pub const Slug = struct {
    ptr: *raw.skc_slug_t,

    pub fn convertBlob(
        canvas: *Canvas,
        blob: *const TextBlob,
        x: f32,
        y: f32,
        paint: ?*const Paint,
    ) ?Slug {
        const p = raw.skc_slug_convert_blob(
            canvas.ptr,
            blob.ptr,
            x,
            y,
            if (paint) |v| v.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const Slug) ?Slug {
        const p = raw.skc_slug_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Slug) void {
        raw.skc_slug_unref(self.ptr);
        self.* = undefined;
    }

    pub fn serialize(self: *const Slug) ?Data {
        const p = raw.skc_slug_serialize(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deserialize(data: []const u8) ?Slug {
        const p = raw.skc_slug_deserialize(
            if (data.len == 0) null else @ptrCast(data.ptr),
            data.len,
        ) orelse return null;
        return .{ .ptr = p };
    }
};

pub const TextBlobBuilder = struct {
    ptr: *raw.skc_text_blob_builder_t,

    pub fn init() ?TextBlobBuilder {
        const p = raw.skc_text_blob_builder_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *TextBlobBuilder) void {
        raw.skc_text_blob_builder_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn make(self: *TextBlobBuilder) ?TextBlob {
        const p = raw.skc_text_blob_builder_make(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn allocRun(
        self: *TextBlobBuilder,
        font: *const Font,
        count: i32,
        x: f32,
        y: f32,
        bounds: ?*const Rect,
        out_run: *RunBuffer,
    ) void {
        raw.skc_text_blob_builder_alloc_run(
            self.ptr,
            font.ptr,
            count,
            x,
            y,
            if (bounds) |b| &b.value else null,
            &out_run.value,
        );
    }

    pub fn allocRunPosH(
        self: *TextBlobBuilder,
        font: *const Font,
        count: i32,
        y: f32,
        bounds: ?*const Rect,
        out_run: *RunBuffer,
    ) void {
        raw.skc_text_blob_builder_alloc_run_pos_h(
            self.ptr,
            font.ptr,
            count,
            y,
            if (bounds) |b| &b.value else null,
            &out_run.value,
        );
    }

    pub fn allocRunPos(
        self: *TextBlobBuilder,
        font: *const Font,
        count: i32,
        bounds: ?*const Rect,
        out_run: *RunBuffer,
    ) void {
        raw.skc_text_blob_builder_alloc_run_pos(
            self.ptr,
            font.ptr,
            count,
            if (bounds) |b| &b.value else null,
            &out_run.value,
        );
    }

    pub fn allocRunRSXform(self: *TextBlobBuilder, font: *const Font, count: i32, out_run: *RunBuffer) void {
        raw.skc_text_blob_builder_alloc_run_rsxform(self.ptr, font.ptr, count, &out_run.value);
    }
};

pub const Picture = struct {
    ptr: *raw.skc_picture_t,

    pub fn makeFromData(data: *const Data) ?Picture {
        const p = raw.skc_picture_make_from_data(data.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makePlaceholder(cull_rect: *const Rect) ?Picture {
        const p = raw.skc_picture_make_placeholder(&cull_rect.value) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const Picture) ?Picture {
        const p = raw.skc_picture_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Picture) void {
        raw.skc_picture_unref(self.ptr);
        self.* = undefined;
    }

    pub fn playback(self: *const Picture, canvas: *Canvas) void {
        raw.skc_picture_playback(self.ptr, canvas.ptr);
    }

    pub fn playbackWithAbortRaw(
        self: *const Picture,
        canvas: *Canvas,
        abort_proc: raw.skc_picture_abort_proc,
        user_context: ?*anyopaque,
    ) void {
        raw.skc_picture_playback_with_abort(self.ptr, canvas.ptr, abort_proc, user_context);
    }

    pub fn cullRect(self: *const Picture) Rect {
        return .{ .value = raw.skc_picture_cull_rect(self.ptr) };
    }

    pub fn uniqueId(self: *const Picture) u32 {
        return raw.skc_picture_unique_id(self.ptr);
    }

    pub fn serialize(self: *const Picture) ?Data {
        const p = raw.skc_picture_serialize(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn approximateOpCount(self: *const Picture, nested: bool) i32 {
        return raw.skc_picture_approximate_op_count(self.ptr, nested);
    }

    pub fn approximateBytesUsed(self: *const Picture) usize {
        return raw.skc_picture_approximate_bytes_used(self.ptr);
    }
};

pub const PictureRecorder = struct {
    ptr: *raw.skc_picture_recorder_t,

    pub fn init() ?PictureRecorder {
        const p = raw.skc_picture_recorder_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *PictureRecorder) void {
        raw.skc_picture_recorder_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn begin(self: *PictureRecorder, cull_rect: *const Rect) ?Canvas {
        const p = raw.skc_picture_recorder_begin(self.ptr, &cull_rect.value) orelse return null;
        return .{ .ptr = p };
    }

    pub fn beginWithBbh(self: *PictureRecorder, cull_rect: *const Rect, factory: ?*BBHFactory) ?Canvas {
        const p = raw.skc_picture_recorder_begin_with_bbh(
            self.ptr,
            &cull_rect.value,
            if (factory) |f| f.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn finishPicture(self: *PictureRecorder) ?Picture {
        const p = raw.skc_picture_recorder_finish_picture(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn finishPictureWithCull(self: *PictureRecorder, cull_rect: *const Rect) ?Picture {
        const p = raw.skc_picture_recorder_finish_picture_with_cull(self.ptr, &cull_rect.value) orelse return null;
        return .{ .ptr = p };
    }
};

pub const BBHFactory = struct {
    ptr: *raw.skc_bbh_factory_t,

    pub fn initRTree() ?BBHFactory {
        const p = raw.skc_bbh_factory_create_rtree() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *BBHFactory) void {
        raw.skc_bbh_factory_destroy(self.ptr);
        self.* = undefined;
    }
};

pub const Drawable = struct {
    ptr: *raw.skc_drawable_t,

    pub fn deserialize(data: []const u8) ?Drawable {
        const p = raw.skc_drawable_deserialize(
            if (data.len == 0) null else @ptrCast(data.ptr),
            data.len,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const Drawable) ?Drawable {
        const p = raw.skc_drawable_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Drawable) void {
        raw.skc_drawable_unref(self.ptr);
        self.* = undefined;
    }

    pub fn draw(self: *Drawable, canvas: *Canvas, matrix: ?*const Matrix) void {
        raw.skc_drawable_draw(self.ptr, canvas.ptr, if (matrix) |m| &m.value else null);
    }

    pub fn drawXY(self: *Drawable, canvas: *Canvas, x: f32, y: f32) void {
        raw.skc_drawable_draw_xy(self.ptr, canvas.ptr, x, y);
    }

    pub fn makePictureSnapshot(self: *Drawable) ?Picture {
        const p = raw.skc_drawable_make_picture_snapshot(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn generationId(self: *Drawable) u32 {
        return raw.skc_drawable_get_generation_id(self.ptr);
    }

    pub fn bounds(self: *Drawable) Rect {
        var out: raw.skc_rect_t = undefined;
        raw.skc_drawable_get_bounds(self.ptr, &out);
        return .{ .value = out };
    }

    pub fn approximateBytesUsed(self: *Drawable) usize {
        return raw.skc_drawable_approximate_bytes_used(self.ptr);
    }

    pub fn notifyDrawingChanged(self: *Drawable) void {
        raw.skc_drawable_notify_drawing_changed(self.ptr);
    }
};

pub const Mesh = struct {
    ptr: *raw.skc_mesh_t,

    pub fn make(
        spec: *MeshSpecification,
        mode: VertexMode,
        vertex_buffer: *MeshVertexBuffer,
        vertex_count: usize,
        vertex_offset: usize,
        bounds: ?*const Rect,
    ) ?Mesh {
        const p = raw.skc_mesh_make(
            spec.ptr,
            enumToI32(mode),
            vertex_buffer.ptr,
            vertex_count,
            vertex_offset,
            if (bounds) |v| &v.value else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeIndexed(
        spec: *MeshSpecification,
        mode: VertexMode,
        vertex_buffer: *MeshVertexBuffer,
        vertex_count: usize,
        vertex_offset: usize,
        index_buffer: *MeshIndexBuffer,
        index_count: usize,
        index_offset: usize,
        bounds: ?*const Rect,
    ) ?Mesh {
        const p = raw.skc_mesh_make_indexed(
            spec.ptr,
            enumToI32(mode),
            vertex_buffer.ptr,
            vertex_count,
            vertex_offset,
            index_buffer.ptr,
            index_count,
            index_offset,
            if (bounds) |v| &v.value else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn initEmpty() ?Mesh {
        const p = raw.skc_mesh_create_empty() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Mesh) void {
        raw.skc_mesh_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn isValid(self: *const Mesh) bool {
        return raw.skc_mesh_is_valid(self.ptr);
    }
};

pub const MeshIndexBuffer = struct {
    ptr: *raw.skc_mesh_index_buffer_t,

    pub fn make(data: []const u8) ?MeshIndexBuffer {
        const p = raw.skc_mesh_make_index_buffer(
            if (data.len == 0) null else @ptrCast(data.ptr),
            data.len,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn copy(self: *const MeshIndexBuffer) ?MeshIndexBuffer {
        const p = raw.skc_mesh_copy_index_buffer(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeGanesh(context: *const GrDirectContext, data: []const u8) ?MeshIndexBuffer {
        const p = raw.skc_mesh_make_index_buffer_ganesh(
            context.ptr,
            if (data.len == 0) null else @ptrCast(data.ptr),
            data.len,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn copyGanesh(context: *const GrDirectContext, buffer: *const MeshIndexBuffer) ?MeshIndexBuffer {
        const p = raw.skc_mesh_copy_index_buffer_ganesh(context.ptr, buffer.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *MeshIndexBuffer) void {
        raw.skc_mesh_index_buffer_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn size(self: *const MeshIndexBuffer) usize {
        return raw.skc_mesh_index_buffer_size(self.ptr);
    }

    pub fn update(
        self: *MeshIndexBuffer,
        context: *GrDirectContext,
        data: []const u8,
        offset: usize,
    ) bool {
        return raw.skc_mesh_index_buffer_update(
            self.ptr,
            context.ptr,
            if (data.len == 0) null else @ptrCast(data.ptr),
            offset,
            data.len,
        );
    }
};

pub const MeshVertexBuffer = struct {
    ptr: *raw.skc_mesh_vertex_buffer_t,

    pub fn make(data: []const u8) ?MeshVertexBuffer {
        const p = raw.skc_mesh_make_vertex_buffer(
            if (data.len == 0) null else @ptrCast(data.ptr),
            data.len,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn copy(self: *const MeshVertexBuffer) ?MeshVertexBuffer {
        const p = raw.skc_mesh_copy_vertex_buffer(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeGanesh(context: *const GrDirectContext, data: []const u8) ?MeshVertexBuffer {
        const p = raw.skc_mesh_make_vertex_buffer_ganesh(
            context.ptr,
            if (data.len == 0) null else @ptrCast(data.ptr),
            data.len,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn copyGanesh(context: *const GrDirectContext, buffer: *const MeshVertexBuffer) ?MeshVertexBuffer {
        const p = raw.skc_mesh_copy_vertex_buffer_ganesh(context.ptr, buffer.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *MeshVertexBuffer) void {
        raw.skc_mesh_vertex_buffer_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn size(self: *const MeshVertexBuffer) usize {
        return raw.skc_mesh_vertex_buffer_size(self.ptr);
    }

    pub fn update(
        self: *MeshVertexBuffer,
        context: *GrDirectContext,
        data: []const u8,
        offset: usize,
    ) bool {
        return raw.skc_mesh_vertex_buffer_update(
            self.ptr,
            context.ptr,
            if (data.len == 0) null else @ptrCast(data.ptr),
            offset,
            data.len,
        );
    }
};

pub const Bitmap = struct {
    ptr: *raw.skc_bitmap_t,

    pub fn init() ?Bitmap {
        const p = raw.skc_bitmap_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn clone(src: *const Bitmap) ?Bitmap {
        const p = raw.skc_bitmap_create_copy(src.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Bitmap) void {
        raw.skc_bitmap_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn setInfo(self: *Bitmap, info: *const ImageInfo, row_bytes: usize) bool {
        return raw.skc_bitmap_set_info(self.ptr, &info.value, row_bytes);
    }

    pub fn tryAllocPixels(self: *Bitmap, info: *const ImageInfo, row_bytes: usize) bool {
        return raw.skc_bitmap_try_alloc_pixels(self.ptr, &info.value, row_bytes);
    }

    pub fn allocN32Pixels(self: *Bitmap, w: i32, h: i32, is_opaque: bool) void {
        raw.skc_bitmap_alloc_n32_pixels(self.ptr, w, h, is_opaque);
    }

    pub fn width(self: *const Bitmap) i32 {
        return raw.skc_bitmap_width(self.ptr);
    }

    pub fn height(self: *const Bitmap) i32 {
        return raw.skc_bitmap_height(self.ptr);
    }

    pub fn rowBytes(self: *const Bitmap) usize {
        return raw.skc_bitmap_row_bytes(self.ptr);
    }

    pub fn pixels(self: *Bitmap, len: usize) ?[]u8 {
        const p = raw.skc_bitmap_get_pixels(self.ptr) orelse return null;
        return @as([*]u8, @ptrCast(p))[0..len];
    }

    pub fn pixelsConst(self: *const Bitmap, len: usize) ?[]const u8 {
        const p = raw.skc_bitmap_get_pixels_const(self.ptr) orelse return null;
        return @as([*]const u8, @ptrCast(p))[0..len];
    }

    pub fn eraseColor(self: *Bitmap, color: Color) void {
        raw.skc_bitmap_erase_color(self.ptr, color);
    }

    pub fn isImmutable(self: *const Bitmap) bool {
        return raw.skc_bitmap_is_immutable(self.ptr);
    }

    pub fn setImmutable(self: *Bitmap) void {
        raw.skc_bitmap_set_immutable(self.ptr);
    }

    pub fn heapAllocatorAllocPixelRef(self: *Bitmap) bool {
        return raw.skc_bitmap_heap_allocator_alloc_pixel_ref(self.ptr);
    }
};

pub const Vertices = struct {
    ptr: *raw.skc_vertices_t,

    pub fn makeCopy(
        mode: VertexMode,
        positions: []const Point,
        texs: ?[]const Point,
        colors: ?[]const Color,
        indices: ?[]const u16,
    ) ?Vertices {
        const p = raw.skc_vertices_make_copy(
            enumToI32(mode),
            @intCast(positions.len),
            if (positions.len == 0) null else @ptrCast(positions.ptr),
            if (texs) |t| if (t.len == 0) null else @ptrCast(t.ptr) else null,
            if (colors) |c| if (c.len == 0) null else c.ptr else null,
            if (indices) |i| @intCast(i.len) else 0,
            if (indices) |i| if (i.len == 0) null else i.ptr else null,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn ref(self: *const Vertices) ?Vertices {
        const p = raw.skc_vertices_ref(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Vertices) void {
        raw.skc_vertices_unref(self.ptr);
        self.* = undefined;
    }

    pub fn uniqueId(self: *const Vertices) u32 {
        return raw.skc_vertices_unique_id(self.ptr);
    }

    pub fn bounds(self: *const Vertices) Rect {
        var out: raw.skc_rect_t = undefined;
        raw.skc_vertices_get_bounds(self.ptr, &out);
        return .{ .value = out };
    }

    pub fn approximateSize(self: *const Vertices) usize {
        return raw.skc_vertices_approximate_size(self.ptr);
    }
};

pub const VerticesBuilder = struct {
    ptr: *raw.skc_vertices_builder_t,

    pub fn init(mode: VertexMode, vertex_count: i32, index_count: i32, flags: u32) ?VerticesBuilder {
        const p = raw.skc_vertices_builder_create(enumToI32(mode), vertex_count, index_count, flags) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *VerticesBuilder) void {
        raw.skc_vertices_builder_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn isValid(self: *const VerticesBuilder) bool {
        return raw.skc_vertices_builder_is_valid(self.ptr);
    }

    pub fn positions(self: *VerticesBuilder, vertex_count: usize) ?[]Point {
        const p = raw.skc_vertices_builder_positions(self.ptr) orelse return null;
        return @as([*]Point, @ptrCast(p))[0..vertex_count];
    }

    pub fn indices(self: *VerticesBuilder, index_count: usize) ?[]u16 {
        const p = raw.skc_vertices_builder_indices(self.ptr) orelse return null;
        return p[0..index_count];
    }

    pub fn texCoords(self: *VerticesBuilder, vertex_count: usize) ?[]Point {
        const p = raw.skc_vertices_builder_tex_coords(self.ptr) orelse return null;
        return @as([*]Point, @ptrCast(p))[0..vertex_count];
    }

    pub fn colors(self: *VerticesBuilder, vertex_count: usize) ?[]Color {
        const p = raw.skc_vertices_builder_colors(self.ptr) orelse return null;
        return p[0..vertex_count];
    }

    pub fn detach(self: *VerticesBuilder) ?Vertices {
        const p = raw.skc_vertices_builder_detach(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const Region = struct {
    ptr: *raw.skc_region_t,

    pub fn init() ?Region {
        const p = raw.skc_region_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn initWithRect(rect: *const IRect) ?Region {
        const p = raw.skc_region_create_with_rect(&rect.value) orelse return null;
        return .{ .ptr = p };
    }

    pub fn copy(self: *const Region) ?Region {
        const p = raw.skc_region_copy(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Region) void {
        raw.skc_region_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn setEmpty(self: *Region) bool {
        return raw.skc_region_set_empty(self.ptr);
    }

    pub fn setRect(self: *Region, rect: *const IRect) bool {
        return raw.skc_region_set_rect(self.ptr, &rect.value);
    }

    pub fn setRegion(self: *Region, src: *const Region) bool {
        return raw.skc_region_set_region(self.ptr, src.ptr);
    }

    pub fn setRects(self: *Region, rects: []const IRect) bool {
        return raw.skc_region_set_rects(
            self.ptr,
            if (rects.len == 0) null else @ptrCast(rects.ptr),
            @intCast(rects.len),
        );
    }

    pub fn setPath(self: *Region, path: *const Path, clip: *const Region) bool {
        return raw.skc_region_set_path(self.ptr, path.ptr, clip.ptr);
    }

    pub fn boundaryPath(self: *const Region, out_path: *Path) bool {
        return raw.skc_region_get_boundary_path(self.ptr, out_path.ptr);
    }

    pub fn isEmpty(self: *const Region) bool {
        return raw.skc_region_is_empty(self.ptr);
    }

    pub fn isRect(self: *const Region) bool {
        return raw.skc_region_is_rect(self.ptr);
    }

    pub fn isComplex(self: *const Region) bool {
        return raw.skc_region_is_complex(self.ptr);
    }

    pub fn bounds(self: *const Region) IRect {
        return .{ .value = raw.skc_region_get_bounds(self.ptr) };
    }

    pub fn complexity(self: *const Region) i32 {
        return raw.skc_region_compute_complexity(self.ptr);
    }

    pub fn containsPoint(self: *const Region, x: i32, y: i32) bool {
        return raw.skc_region_contains_point(self.ptr, x, y);
    }

    pub fn containsRect(self: *const Region, rect: *const IRect) bool {
        return raw.skc_region_contains_rect(self.ptr, &rect.value);
    }

    pub fn containsRegion(self: *const Region, other: *const Region) bool {
        return raw.skc_region_contains_region(self.ptr, other.ptr);
    }

    pub fn intersectsRect(self: *const Region, rect: *const IRect) bool {
        return raw.skc_region_intersects_rect(self.ptr, &rect.value);
    }

    pub fn intersectsRegion(self: *const Region, other: *const Region) bool {
        return raw.skc_region_intersects_region(self.ptr, other.ptr);
    }

    pub fn translate(self: *const Region, dx: i32, dy: i32, out_region: *Region) void {
        raw.skc_region_translate(self.ptr, dx, dy, out_region.ptr);
    }

    pub fn opRect(self: *Region, rect: *const IRect, op: RegionOp) bool {
        return raw.skc_region_op_rect(self.ptr, &rect.value, enumToI32(op));
    }

    pub fn opRegion(self: *Region, other: *const Region, op: RegionOp) bool {
        return raw.skc_region_op_region(self.ptr, other.ptr, enumToI32(op));
    }
};

pub const RegionIterator = struct {
    ptr: *raw.skc_region_iterator_t,

    pub fn init(region: *const Region) ?RegionIterator {
        const p = raw.skc_region_iterator_create(region.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *RegionIterator) void {
        raw.skc_region_iterator_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn rewind(self: *RegionIterator) bool {
        return raw.skc_region_iterator_rewind(self.ptr);
    }

    pub fn done(self: *const RegionIterator) bool {
        return raw.skc_region_iterator_done(self.ptr);
    }

    pub fn next(self: *RegionIterator) void {
        raw.skc_region_iterator_next(self.ptr);
    }

    pub fn rect(self: *const RegionIterator) IRect {
        return .{ .value = raw.skc_region_iterator_rect(self.ptr) };
    }
};

pub const RegionCliperator = struct {
    ptr: *raw.skc_region_cliperator_t,

    pub fn init(region: *const Region, clip: *const IRect) ?RegionCliperator {
        const p = raw.skc_region_cliperator_create(region.ptr, &clip.value) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *RegionCliperator) void {
        raw.skc_region_cliperator_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn done(self: *RegionCliperator) bool {
        return raw.skc_region_cliperator_done(self.ptr);
    }

    pub fn next(self: *RegionCliperator) void {
        raw.skc_region_cliperator_next(self.ptr);
    }

    pub fn rect(self: *const RegionCliperator) IRect {
        return .{ .value = raw.skc_region_cliperator_rect(self.ptr) };
    }
};

pub const RegionSpanerator = struct {
    ptr: *raw.skc_region_spanerator_t,

    pub fn init(region: *const Region, y: i32, left: i32, right: i32) ?RegionSpanerator {
        const p = raw.skc_region_spanerator_create(region.ptr, y, left, right) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *RegionSpanerator) void {
        raw.skc_region_spanerator_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn next(self: *RegionSpanerator) ?struct { left: i32, right: i32 } {
        var out_left: i32 = 0;
        var out_right: i32 = 0;
        if (!raw.skc_region_spanerator_next(self.ptr, &out_left, &out_right)) {
            return null;
        }
        return .{ .left = out_left, .right = out_right };
    }
};

pub const PathMeasure = struct {
    ptr: *raw.skc_path_measure_t,

    pub fn init(path: ?*const Path, force_closed: bool, res_scale: f32) ?PathMeasure {
        const p = raw.skc_path_measure_create(
            if (path) |v| v.ptr else null,
            force_closed,
            res_scale,
        ) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *PathMeasure) void {
        raw.skc_path_measure_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn setPath(self: *PathMeasure, path: ?*const Path, force_closed: bool) void {
        raw.skc_path_measure_set_path(self.ptr, if (path) |v| v.ptr else null, force_closed);
    }

    pub fn length(self: *PathMeasure) f32 {
        return raw.skc_path_measure_get_length(self.ptr);
    }

    pub fn getPosTan(self: *PathMeasure, distance: f32) ?struct { position: Point, tangent: Point } {
        var pos: raw.skc_point_t = undefined;
        var tan: raw.skc_point_t = undefined;
        if (!raw.skc_path_measure_get_pos_tan(self.ptr, distance, &pos, &tan)) {
            return null;
        }
        return .{
            .position = .{ .x = pos.x, .y = pos.y },
            .tangent = .{ .x = tan.x, .y = tan.y },
        };
    }

    pub fn getMatrix(self: *PathMeasure, distance: f32, flags: u32) ?Matrix {
        var m: raw.skc_matrix_t = undefined;
        if (!raw.skc_path_measure_get_matrix(self.ptr, distance, &m, flags)) {
            return null;
        }
        return .{ .value = m };
    }

    pub fn getSegment(self: *PathMeasure, start_distance: f32, stop_distance: f32, start_with_move_to: bool) ?Path {
        const p = raw.skc_path_measure_get_segment(self.ptr, start_distance, stop_distance, start_with_move_to) orelse return null;
        return .{ .ptr = p };
    }

    pub fn isClosed(self: *PathMeasure) bool {
        return raw.skc_path_measure_is_closed(self.ptr);
    }

    pub fn nextContour(self: *PathMeasure) bool {
        return raw.skc_path_measure_next_contour(self.ptr);
    }
};

pub const ContourMeasure = struct {
    ptr: *raw.skc_contour_measure_t,

    pub fn deinit(self: *ContourMeasure) void {
        raw.skc_contour_measure_unref(self.ptr);
        self.* = undefined;
    }

    pub fn length(self: *const ContourMeasure) f32 {
        return raw.skc_contour_measure_length(self.ptr);
    }

    pub fn isClosed(self: *const ContourMeasure) bool {
        return raw.skc_contour_measure_is_closed(self.ptr);
    }

    pub fn getPosTan(self: *const ContourMeasure, distance: f32) ?struct { position: Point, tangent: Point } {
        var pos: raw.skc_point_t = undefined;
        var tan: raw.skc_point_t = undefined;
        if (!raw.skc_contour_measure_get_pos_tan(self.ptr, distance, &pos, &tan)) {
            return null;
        }
        return .{
            .position = .{ .x = pos.x, .y = pos.y },
            .tangent = .{ .x = tan.x, .y = tan.y },
        };
    }

    pub fn getMatrix(self: *const ContourMeasure, distance: f32, flags: u32) ?Matrix {
        var m: raw.skc_matrix_t = undefined;
        if (!raw.skc_contour_measure_get_matrix(self.ptr, distance, &m, flags)) {
            return null;
        }
        return .{ .value = m };
    }

    pub fn getSegment(self: *const ContourMeasure, start_distance: f32, stop_distance: f32, start_with_move_to: bool) ?Path {
        const p = raw.skc_contour_measure_get_segment(self.ptr, start_distance, stop_distance, start_with_move_to) orelse return null;
        return .{ .ptr = p };
    }
};

pub const ContourMeasureIter = struct {
    ptr: *raw.skc_contour_measure_iter_t,

    pub fn init(path: *const Path, force_closed: bool, res_scale: f32) ?ContourMeasureIter {
        const p = raw.skc_contour_measure_iter_create(path.ptr, force_closed, res_scale) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *ContourMeasureIter) void {
        raw.skc_contour_measure_iter_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn reset(self: *ContourMeasureIter, path: *const Path, force_closed: bool, res_scale: f32) void {
        raw.skc_contour_measure_iter_reset(self.ptr, path.ptr, force_closed, res_scale);
    }

    pub fn next(self: *ContourMeasureIter) ?ContourMeasure {
        const p = raw.skc_contour_measure_iter_next(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub const PathIterRec = struct {
    verb: PathVerb,
    points: [4]Point,
    point_count: i32,
    conic_weight: f32,
};

pub const PathIter = struct {
    ptr: *raw.skc_path_iter_t,

    pub fn init(path: *const Path) ?PathIter {
        const p = raw.skc_path_iter_create(path.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *PathIter) void {
        raw.skc_path_iter_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn next(self: *PathIter) ?PathIterRec {
        var verb: i32 = 0;
        var out_points: [4]raw.skc_point_t = undefined;
        var point_count: i32 = 0;
        var conic_weight: f32 = 0;
        if (!raw.skc_path_iter_next(self.ptr, &verb, &out_points, &point_count, &conic_weight)) {
            return null;
        }
        return .{
            .verb = @enumFromInt(verb),
            .points = .{
                .{ .x = out_points[0].x, .y = out_points[0].y },
                .{ .x = out_points[1].x, .y = out_points[1].y },
                .{ .x = out_points[2].x, .y = out_points[2].y },
                .{ .x = out_points[3].x, .y = out_points[3].y },
            },
            .point_count = point_count,
            .conic_weight = conic_weight,
        };
    }
};

pub const PathLegacyIterRec = struct {
    verb: PathVerb,
    points: [4]Point,
    point_count: i32,
};

pub const PathLegacyIter = struct {
    ptr: *raw.skc_path_legacy_iter_t,

    pub fn init(path: *const Path, force_close: bool) ?PathLegacyIter {
        const p = raw.skc_path_legacy_iter_create(path.ptr, force_close) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *PathLegacyIter) void {
        raw.skc_path_legacy_iter_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn setPath(self: *PathLegacyIter, path: *const Path, force_close: bool) void {
        raw.skc_path_legacy_iter_set_path(self.ptr, path.ptr, force_close);
    }

    pub fn next(self: *PathLegacyIter) ?PathLegacyIterRec {
        var verb: i32 = 0;
        var out_points: [4]raw.skc_point_t = undefined;
        var point_count: i32 = 0;
        if (!raw.skc_path_legacy_iter_next(self.ptr, &verb, &out_points, &point_count)) {
            return null;
        }
        return .{
            .verb = @enumFromInt(verb),
            .points = .{
                .{ .x = out_points[0].x, .y = out_points[0].y },
                .{ .x = out_points[1].x, .y = out_points[1].y },
                .{ .x = out_points[2].x, .y = out_points[2].y },
                .{ .x = out_points[3].x, .y = out_points[3].y },
            },
            .point_count = point_count,
        };
    }

    pub fn conicWeight(self: *const PathLegacyIter) f32 {
        return raw.skc_path_legacy_iter_conic_weight(self.ptr);
    }

    pub fn isCloseLine(self: *const PathLegacyIter) bool {
        return raw.skc_path_legacy_iter_is_close_line(self.ptr);
    }

    pub fn isClosedContour(self: *const PathLegacyIter) bool {
        return raw.skc_path_legacy_iter_is_closed_contour(self.ptr);
    }
};

pub const PathRawIter = struct {
    ptr: *raw.skc_path_raw_iter_t,

    pub fn init(path: *const Path) ?PathRawIter {
        const p = raw.skc_path_raw_iter_create(path.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *PathRawIter) void {
        raw.skc_path_raw_iter_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn setPath(self: *PathRawIter, path: *const Path) void {
        raw.skc_path_raw_iter_set_path(self.ptr, path.ptr);
    }

    pub fn next(self: *PathRawIter) ?PathLegacyIterRec {
        var verb: i32 = 0;
        var out_points: [4]raw.skc_point_t = undefined;
        var point_count: i32 = 0;
        if (!raw.skc_path_raw_iter_next(self.ptr, &verb, &out_points, &point_count)) {
            return null;
        }
        return .{
            .verb = @enumFromInt(verb),
            .points = .{
                .{ .x = out_points[0].x, .y = out_points[0].y },
                .{ .x = out_points[1].x, .y = out_points[1].y },
                .{ .x = out_points[2].x, .y = out_points[2].y },
                .{ .x = out_points[3].x, .y = out_points[3].y },
            },
            .point_count = point_count,
        };
    }

    pub fn peek(self: *const PathRawIter) PathVerb {
        return @enumFromInt(raw.skc_path_raw_iter_peek(self.ptr));
    }

    pub fn conicWeight(self: *const PathRawIter) f32 {
        return raw.skc_path_raw_iter_conic_weight(self.ptr);
    }
};

pub const View3D = struct {
    ptr: *raw.skc_3dview_t,

    pub fn init() ?View3D {
        const p = raw.skc_3dview_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *View3D) void {
        raw.skc_3dview_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn save(self: *View3D) void {
        raw.skc_3dview_save(self.ptr);
    }

    pub fn restore(self: *View3D) void {
        raw.skc_3dview_restore(self.ptr);
    }

    pub fn translate(self: *View3D, x: f32, y: f32, z: f32) void {
        raw.skc_3dview_translate(self.ptr, x, y, z);
    }

    pub fn rotateX(self: *View3D, degrees: f32) void {
        raw.skc_3dview_rotate_x(self.ptr, degrees);
    }

    pub fn rotateY(self: *View3D, degrees: f32) void {
        raw.skc_3dview_rotate_y(self.ptr, degrees);
    }

    pub fn rotateZ(self: *View3D, degrees: f32) void {
        raw.skc_3dview_rotate_z(self.ptr, degrees);
    }

    pub fn matrix(self: *const View3D) Matrix {
        var out: raw.skc_matrix_t = undefined;
        raw.skc_3dview_get_matrix(self.ptr, &out);
        return .{ .value = out };
    }

    pub fn applyToCanvas(self: *const View3D, canvas: *Canvas) void {
        raw.skc_3dview_apply_to_canvas(self.ptr, canvas.ptr);
    }

    pub fn dotWithNormal(self: *const View3D, dx: f32, dy: f32, dz: f32) f32 {
        return raw.skc_3dview_dot_with_normal(self.ptr, dx, dy, dz);
    }
};

pub const ShadowUtils = struct {
    pub fn drawShadow(
        canvas: *Canvas,
        path: *const Path,
        z_plane_params: Point3,
        light_pos: Point3,
        light_radius: f32,
        ambient_color: Color,
        spot_color: Color,
        flags: u32,
    ) void {
        raw.skc_shadowutils_draw_shadow(
            canvas.ptr,
            path.ptr,
            &z_plane_params.value,
            &light_pos.value,
            light_radius,
            ambient_color,
            spot_color,
            flags,
        );
    }

    pub fn getLocalBounds(
        ctm: *const Matrix,
        path: *const Path,
        z_plane_params: Point3,
        light_pos: Point3,
        light_radius: f32,
        flags: u32,
    ) ?Rect {
        var out: raw.skc_rect_t = undefined;
        if (!raw.skc_shadowutils_get_local_bounds(
            &ctm.value,
            path.ptr,
            &z_plane_params.value,
            &light_pos.value,
            light_radius,
            flags,
            &out,
        )) {
            return null;
        }
        return .{ .value = out };
    }

    pub fn computeTonalColors(in_ambient_color: Color, in_spot_color: Color) struct {
        ambient: Color,
        spot: Color,
    } {
        var out_ambient: Color = 0;
        var out_spot: Color = 0;
        raw.skc_shadowutils_compute_tonal_colors(
            in_ambient_color,
            in_spot_color,
            &out_ambient,
            &out_spot,
        );
        return .{ .ambient = out_ambient, .spot = out_spot };
    }
};

pub const Document = struct {
    ptr: *raw.skc_document_t,

    pub fn makePdf() ?Document {
        const p = raw.skc_pdf_make_document() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makePdfWithJpegHelpers() ?Document {
        const p = raw.skc_pdf_make_document_with_jpeg_helpers() orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeMultiPicture() ?Document {
        const p = raw.skc_multipicture_make_document() orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeMultiPictureWithSerialProcs(procs: *const raw.skc_serial_procs_t) ?Document {
        const p = raw.skc_multipicture_make_document_with_serial_procs(procs) orelse return null;
        return .{ .ptr = p };
    }
    pub fn makeMultiPictureWithEndPageCallback(on_end_page: raw.skc_multipicture_on_end_page_proc, user_context: ?*anyopaque) ?Document {
        const p = raw.skc_multipicture_make_document_with_end_page_callback(on_end_page, user_context) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeXps(xps_factory: ?*anyopaque, dpi: f32, allow_no_pngs: bool) ?Document {
        const p = raw.skc_xps_make_document(xps_factory, dpi, allow_no_pngs) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *Document) void {
        raw.skc_document_destroy(self.ptr);
        self.* = undefined;
    }

    pub fn beginPage(self: *Document, width: f32, height: f32) ?Canvas {
        const p = raw.skc_document_begin_page(self.ptr, width, height) orelse return null;
        return .{ .ptr = p };
    }
    pub fn beginPageWithContent(self: *Document, width: f32, height: f32, content: ?*const Rect) ?Canvas {
        const p = raw.skc_document_begin_page_with_content(self.ptr, width, height, if (content) |v| &v.value else null) orelse return null;
        return .{ .ptr = p };
    }

    pub fn endPage(self: *Document) void {
        raw.skc_document_end_page(self.ptr);
    }

    pub fn close(self: *Document) void {
        raw.skc_document_close(self.ptr);
    }

    pub fn abort(self: *Document) void {
        raw.skc_document_abort(self.ptr);
    }

    pub fn detachData(self: *Document) ?Data {
        const p = raw.skc_document_detach_data(self.ptr) orelse return null;
        return .{ .ptr = p };
    }
};

pub fn pdfSetNodeId(canvas: *Canvas, node_id: i32) void {
    raw.skc_pdf_set_node_id(canvas.ptr, node_id);
}

pub const PdfAttributeList = struct {
    ptr: *raw.skc_pdf_attribute_list_t,

    pub fn init() ?PdfAttributeList {
        const p = raw.skc_pdf_attribute_list_create() orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *PdfAttributeList) void {
        raw.skc_pdf_attribute_list_destroy(self.ptr);
        self.* = undefined;
    }
};

pub fn multipictureReadPageCount(data: *const Data) i32 {
    return raw.skc_multipicture_read_page_count(data.ptr);
}

pub fn multipictureReadValidate(data: *const Data) bool {
    return raw.skc_multipicture_read_validate(data.ptr);
}

pub fn multipictureReadPages(data: *const Data, out_pictures: []?*raw.skc_picture_t, out_widths: []f32, out_heights: []f32) bool {
    if (out_pictures.len != out_widths.len or out_pictures.len != out_heights.len) return false;
    return raw.skc_multipicture_read_pages(
        data.ptr,
        if (out_pictures.len == 0) null else @ptrCast(out_pictures.ptr),
        if (out_widths.len == 0) null else out_widths.ptr,
        if (out_heights.len == 0) null else out_heights.ptr,
        @intCast(out_pictures.len),
    );
}

pub fn multipictureReadPagesWithDeserialProcs(data: *const Data, out_pictures: []?*raw.skc_picture_t, out_widths: []f32, out_heights: []f32, procs: *const raw.skc_deserial_procs_t) bool {
    if (out_pictures.len != out_widths.len or out_pictures.len != out_heights.len) return false;
    return raw.skc_multipicture_read_pages_with_deserial_procs(
        data.ptr,
        if (out_pictures.len == 0) null else @ptrCast(out_pictures.ptr),
        if (out_widths.len == 0) null else out_widths.ptr,
        if (out_heights.len == 0) null else out_heights.ptr,
        @intCast(out_pictures.len),
        procs,
    );
}

pub const CanvasState = struct {
    ptr: *raw.skc_canvas_state_t,

    pub fn capture(canvas: *Canvas) ?CanvasState {
        const p = raw.skc_canvas_state_capture(canvas.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn makeCanvas(self: *const CanvasState) ?Canvas {
        const p = raw.skc_canvas_make_from_state(self.ptr) orelse return null;
        return .{ .ptr = p };
    }

    pub fn deinit(self: *CanvasState) void {
        raw.skc_canvas_state_release(self.ptr);
        self.* = undefined;
    }
};

pub const Parse = struct {
    pub fn count(str: [:0]const u8) i32 {
        return raw.skc_parse_count(str.ptr);
    }

    pub fn countSep(str: [:0]const u8, separator: u8) i32 {
        return raw.skc_parse_count_sep(str.ptr, @bitCast(separator));
    }

    pub fn findColor(str: [:0]const u8) ?struct { value: Color, next: [*:0]const u8 } {
        var value: Color = 0;
        var out_next: ?[*:0]const u8 = null;
        if (!raw.skc_parse_find_color(str.ptr, &value, @ptrCast(&out_next))) {
            return null;
        }
        return .{ .value = value, .next = out_next orelse str.ptr };
    }

    pub fn findHex(str: [:0]const u8) ?struct { value: u32, next: [*:0]const u8 } {
        var value: u32 = 0;
        var out_next: ?[*:0]const u8 = null;
        if (!raw.skc_parse_find_hex(str.ptr, &value, @ptrCast(&out_next))) {
            return null;
        }
        return .{ .value = value, .next = out_next orelse str.ptr };
    }

    pub fn findNamedColor(str: [:0]const u8) ?struct { value: Color, next: [*:0]const u8 } {
        var value: Color = 0;
        var out_next: ?[*:0]const u8 = null;
        if (!raw.skc_parse_find_named_color(str.ptr, str.len, &value, @ptrCast(&out_next))) {
            return null;
        }
        return .{ .value = value, .next = out_next orelse str.ptr };
    }

    pub fn findS32(str: [:0]const u8) ?i32 {
        var value: i32 = 0;
        if (!raw.skc_parse_find_s32(str.ptr, &value)) {
            return null;
        }
        return value;
    }

    pub fn findScalar(str: [:0]const u8) ?f32 {
        var value: f32 = 0;
        if (!raw.skc_parse_find_scalar(str.ptr, &value)) {
            return null;
        }
        return value;
    }

    pub fn findScalars(str: [:0]const u8, values: []f32) ?[*:0]const u8 {
        var out_next: ?[*:0]const u8 = null;
        if (!raw.skc_parse_find_scalars(str.ptr, values.ptr, @intCast(values.len), @ptrCast(&out_next))) {
            return null;
        }
        return out_next orelse str.ptr;
    }

    pub fn findBool(str: [:0]const u8) ?bool {
        var value = false;
        if (!raw.skc_parse_find_bool(str.ptr, &value)) {
            return null;
        }
        return value;
    }

    pub fn findList(str: [:0]const u8, list: [:0]const u8) i32 {
        return raw.skc_parse_find_list(str.ptr, list.ptr);
    }
};

pub fn parsePathFromSvg(svg_path: [:0]const u8) ?Path {
    const p = raw.skc_parse_path_from_svg(svg_path.ptr) orelse return null;
    return .{ .ptr = p };
}

pub fn svgCanvasMake(bounds: *const Rect, flags: u32) ?Canvas {
    const p = raw.skc_svg_canvas_make(&bounds.value, flags) orelse return null;
    return .{ .ptr = p };
}

pub const RSXform = struct {
    value: raw.skc_rsxform_t,

    pub fn init(scos: f32, ssin: f32, tx: f32, ty: f32) RSXform {
        return .{ .value = raw.skc_rsxform_make(scos, ssin, tx, ty) };
    }

    pub fn fromRadians(scale: f32, radians: f32, tx: f32, ty: f32, ax: f32, ay: f32) RSXform {
        return .{ .value = raw.skc_rsxform_make_from_radians(scale, radians, tx, ty, ax, ay) };
    }

    pub fn rectStaysRect(self: *const RSXform) bool {
        return raw.skc_rsxform_rect_stays_rect(&self.value);
    }

    pub fn setIdentity(self: *RSXform) void {
        raw.skc_rsxform_set_identity(&self.value);
    }

    pub fn set(self: *RSXform, scos: f32, ssin: f32, tx: f32, ty: f32) void {
        raw.skc_rsxform_set(&self.value, scos, ssin, tx, ty);
    }

    pub fn toQuad(self: *const RSXform, width: f32, height: f32) [4]Point {
        var out: [4]raw.skc_point_t = undefined;
        raw.skc_rsxform_to_quad(&self.value, width, height, &out);
        return .{
            Point.fromC(out[0]),
            Point.fromC(out[1]),
            Point.fromC(out[2]),
            Point.fromC(out[3]),
        };
    }

    pub fn toTriStrip(self: *const RSXform, width: f32, height: f32) [4]Point {
        var out: [4]raw.skc_point_t = undefined;
        raw.skc_rsxform_to_tri_strip(&self.value, width, height, &out);
        return .{
            Point.fromC(out[0]),
            Point.fromC(out[1]),
            Point.fromC(out[2]),
            Point.fromC(out[3]),
        };
    }
};

pub const CubicMap = struct {
    value: raw.skc_cubic_map_t,

    pub fn init(p1: Point, p2: Point) CubicMap {
        var cp1 = p1.toC();
        var cp2 = p2.toC();
        return .{ .value = raw.skc_cubic_map_make(&cp1, &cp2) };
    }

    pub fn isLinear(self: *const CubicMap) bool {
        return raw.skc_cubic_map_is_linear(&self.value);
    }

    pub fn computeYFromX(self: *const CubicMap, x: f32) f32 {
        return raw.skc_cubic_map_compute_y_from_x(&self.value, x);
    }

    pub fn computeFromT(self: *const CubicMap, t: f32) Point {
        return Point.fromC(raw.skc_cubic_map_compute_from_t(&self.value, t));
    }
};
