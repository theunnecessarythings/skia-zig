#ifndef SKIA_C_CORE_H
#define SKIA_C_CORE_H

#include "skia/c/common.h"

#define SKC_NUM_IMAGE_KEY_VALUES 6

SKC_EXTERN_C_BEGIN

typedef struct skc_irect_t skc_irect_t;
typedef uint32_t skc_color_t;

typedef enum {
    SKC_ALPHA_TYPE_UNKNOWN = 0,
    SKC_ALPHA_TYPE_OPAQUE = 1,
    SKC_ALPHA_TYPE_PREMUL = 2,
    SKC_ALPHA_TYPE_UNPREMUL = 3,
} skc_alpha_type_t;

typedef enum {
    SKC_COLOR_TYPE_UNKNOWN = 0,
    SKC_COLOR_TYPE_ALPHA_8 = 1,
    SKC_COLOR_TYPE_RGB_565 = 2,
    SKC_COLOR_TYPE_ARGB_4444 = 3,
    SKC_COLOR_TYPE_RGBA_8888 = 4,
    SKC_COLOR_TYPE_RGB_888X = 5,
    SKC_COLOR_TYPE_BGRA_8888 = 6,
    SKC_COLOR_TYPE_RGBA_1010102 = 7,
    SKC_COLOR_TYPE_BGRA_1010102 = 8,
    SKC_COLOR_TYPE_RGB_101010X = 9,
    SKC_COLOR_TYPE_BGR_101010X = 10,
    SKC_COLOR_TYPE_BGR_101010X_XR = 11,
    SKC_COLOR_TYPE_BGRA_10101010_XR = 12,
    SKC_COLOR_TYPE_RGBA_10X6 = 13,
    SKC_COLOR_TYPE_GRAY_8 = 14,
    SKC_COLOR_TYPE_RGBA_F16NORM = 15,
    SKC_COLOR_TYPE_RGBA_F16 = 16,
    SKC_COLOR_TYPE_RGB_F16F16F16X = 17,
    SKC_COLOR_TYPE_RGBA_F32 = 18,
    SKC_COLOR_TYPE_R8G8_UNORM = 19,
    SKC_COLOR_TYPE_A16_FLOAT = 20,
    SKC_COLOR_TYPE_R16G16_FLOAT = 21,
    SKC_COLOR_TYPE_A16_UNORM = 22,
    SKC_COLOR_TYPE_R16_UNORM = 23,
    SKC_COLOR_TYPE_R16G16_UNORM = 24,
    SKC_COLOR_TYPE_R16G16B16A16_UNORM = 25,
    SKC_COLOR_TYPE_SRGBA_8888 = 26,
    SKC_COLOR_TYPE_R8_UNORM = 27,
} skc_color_type_t;

typedef enum {
    SKC_PIXEL_GEOMETRY_UNKNOWN = 0,
    SKC_PIXEL_GEOMETRY_RGB_H = 1,
    SKC_PIXEL_GEOMETRY_BGR_H = 2,
    SKC_PIXEL_GEOMETRY_RGB_V = 3,
    SKC_PIXEL_GEOMETRY_BGR_V = 4,
} skc_pixel_geometry_t;

typedef enum {
    SKC_YUV_COLOR_SPACE_JPEG_FULL = 0,
    SKC_YUV_COLOR_SPACE_REC601_LIMITED = 1,
    SKC_YUV_COLOR_SPACE_REC709_FULL = 2,
    SKC_YUV_COLOR_SPACE_REC709_LIMITED = 3,
    SKC_YUV_COLOR_SPACE_BT2020_8BIT_FULL = 4,
    SKC_YUV_COLOR_SPACE_BT2020_8BIT_LIMITED = 5,
    SKC_YUV_COLOR_SPACE_BT2020_10BIT_FULL = 6,
    SKC_YUV_COLOR_SPACE_BT2020_10BIT_LIMITED = 7,
    SKC_YUV_COLOR_SPACE_BT2020_12BIT_FULL = 8,
    SKC_YUV_COLOR_SPACE_BT2020_12BIT_LIMITED = 9,
    SKC_YUV_COLOR_SPACE_BT2020_16BIT_FULL = 10,
    SKC_YUV_COLOR_SPACE_BT2020_16BIT_LIMITED = 11,
    SKC_YUV_COLOR_SPACE_FCC_FULL = 12,
    SKC_YUV_COLOR_SPACE_FCC_LIMITED = 13,
    SKC_YUV_COLOR_SPACE_SMPTE240_FULL = 14,
    SKC_YUV_COLOR_SPACE_SMPTE240_LIMITED = 15,
    SKC_YUV_COLOR_SPACE_YDZDX_FULL = 16,
    SKC_YUV_COLOR_SPACE_YDZDX_LIMITED = 17,
    SKC_YUV_COLOR_SPACE_GBR_FULL = 18,
    SKC_YUV_COLOR_SPACE_GBR_LIMITED = 19,
    SKC_YUV_COLOR_SPACE_YCGCO_8BIT_FULL = 20,
    SKC_YUV_COLOR_SPACE_YCGCO_8BIT_LIMITED = 21,
    SKC_YUV_COLOR_SPACE_YCGCO_10BIT_FULL = 22,
    SKC_YUV_COLOR_SPACE_YCGCO_10BIT_LIMITED = 23,
    SKC_YUV_COLOR_SPACE_YCGCO_12BIT_FULL = 24,
    SKC_YUV_COLOR_SPACE_YCGCO_12BIT_LIMITED = 25,
    SKC_YUV_COLOR_SPACE_YCGCO_16BIT_FULL = 26,
    SKC_YUV_COLOR_SPACE_YCGCO_16BIT_LIMITED = 27,
    SKC_YUV_COLOR_SPACE_IDENTITY = 28,
} skc_yuv_color_space_t;

typedef enum {
    SKC_BLEND_MODE_CLEAR = 0,
    SKC_BLEND_MODE_SRC = 1,
    SKC_BLEND_MODE_DST = 2,
    SKC_BLEND_MODE_SRC_OVER = 3,
    SKC_BLEND_MODE_DST_OVER = 4,
    SKC_BLEND_MODE_SRC_IN = 5,
    SKC_BLEND_MODE_DST_IN = 6,
    SKC_BLEND_MODE_SRC_OUT = 7,
    SKC_BLEND_MODE_DST_OUT = 8,
    SKC_BLEND_MODE_SRC_ATOP = 9,
    SKC_BLEND_MODE_DST_ATOP = 10,
    SKC_BLEND_MODE_XOR = 11,
    SKC_BLEND_MODE_PLUS = 12,
    SKC_BLEND_MODE_MODULATE = 13,
    SKC_BLEND_MODE_SCREEN = 14,
    SKC_BLEND_MODE_OVERLAY = 15,
    SKC_BLEND_MODE_DARKEN = 16,
    SKC_BLEND_MODE_LIGHTEN = 17,
    SKC_BLEND_MODE_COLOR_DODGE = 18,
    SKC_BLEND_MODE_COLOR_BURN = 19,
    SKC_BLEND_MODE_HARD_LIGHT = 20,
    SKC_BLEND_MODE_SOFT_LIGHT = 21,
    SKC_BLEND_MODE_DIFFERENCE = 22,
    SKC_BLEND_MODE_EXCLUSION = 23,
    SKC_BLEND_MODE_MULTIPLY = 24,
    SKC_BLEND_MODE_HUE = 25,
    SKC_BLEND_MODE_SATURATION = 26,
    SKC_BLEND_MODE_COLOR = 27,
    SKC_BLEND_MODE_LUMINOSITY = 28,
} skc_blend_mode_t;

typedef enum {
    SKC_CLIP_OP_DIFFERENCE = 0,
    SKC_CLIP_OP_INTERSECT = 1,
} skc_clip_op_t;

typedef enum {
    SKC_PATH_FILL_TYPE_WINDING = 0,
    SKC_PATH_FILL_TYPE_EVEN_ODD = 1,
    SKC_PATH_FILL_TYPE_INVERSE_WINDING = 2,
    SKC_PATH_FILL_TYPE_INVERSE_EVEN_ODD = 3,
} skc_path_fill_type_t;

typedef enum {
    SKC_PATH_DIRECTION_CW = 0,
    SKC_PATH_DIRECTION_CCW = 1,
} skc_path_direction_t;

typedef enum {
    SKC_PATH_VERB_MOVE = 0,
    SKC_PATH_VERB_LINE = 1,
    SKC_PATH_VERB_QUAD = 2,
    SKC_PATH_VERB_CONIC = 3,
    SKC_PATH_VERB_CUBIC = 4,
    SKC_PATH_VERB_CLOSE = 5,
} skc_path_verb_t;

typedef enum {
    SKC_FILTER_MODE_NEAREST = 0,
    SKC_FILTER_MODE_LINEAR = 1,
} skc_filter_mode_t;

typedef enum {
    SKC_MIPMAP_MODE_NONE = 0,
    SKC_MIPMAP_MODE_NEAREST = 1,
    SKC_MIPMAP_MODE_LINEAR = 2,
} skc_mipmap_mode_t;

typedef enum {
    SKC_TILE_MODE_CLAMP = 0,
    SKC_TILE_MODE_REPEAT = 1,
    SKC_TILE_MODE_MIRROR = 2,
    SKC_TILE_MODE_DECAL = 3,
} skc_tile_mode_t;

typedef enum {
    SKC_BLUR_STYLE_NORMAL = 0,
    SKC_BLUR_STYLE_SOLID = 1,
    SKC_BLUR_STYLE_OUTER = 2,
    SKC_BLUR_STYLE_INNER = 3,
} skc_blur_style_t;

typedef enum {
    SKC_COVERAGE_MODE_UNION = 0,
    SKC_COVERAGE_MODE_INTERSECT = 1,
    SKC_COVERAGE_MODE_DIFFERENCE = 2,
    SKC_COVERAGE_MODE_REVERSE_DIFFERENCE = 3,
    SKC_COVERAGE_MODE_XOR = 4,
} skc_coverage_mode_t;

typedef enum {
    SKC_TEXT_ENCODING_UTF8 = 0,
    SKC_TEXT_ENCODING_UTF16 = 1,
    SKC_TEXT_ENCODING_UTF32 = 2,
    SKC_TEXT_ENCODING_GLYPH_ID = 3,
} skc_text_encoding_t;

typedef enum {
    SKC_FONT_HINTING_NONE = 0,
    SKC_FONT_HINTING_SLIGHT = 1,
    SKC_FONT_HINTING_NORMAL = 2,
    SKC_FONT_HINTING_FULL = 3,
} skc_font_hinting_t;

typedef enum {
    SKC_RESCALE_GAMMA_SRC = 0,
    SKC_RESCALE_GAMMA_LINEAR = 1,
} skc_rescale_gamma_t;

typedef enum {
    SKC_RESCALE_MODE_NEAREST = 0,
    SKC_RESCALE_MODE_LINEAR = 1,
    SKC_RESCALE_MODE_REPEATED_LINEAR = 2,
    SKC_RESCALE_MODE_REPEATED_CUBIC = 3,
} skc_rescale_mode_t;

typedef enum {
    SKC_TRACE_EVENT_PHASE_BEGIN = 'B',
    SKC_TRACE_EVENT_PHASE_END = 'E',
    SKC_TRACE_EVENT_PHASE_COMPLETE = 'X',
    SKC_TRACE_EVENT_PHASE_INSTANT = 'I',
    SKC_TRACE_EVENT_PHASE_ASYNC_BEGIN = 'S',
    SKC_TRACE_EVENT_PHASE_ASYNC_END = 'F',
    SKC_TRACE_EVENT_PHASE_COUNTER = 'C',
    SKC_TRACE_EVENT_PHASE_CREATE_OBJECT = 'N',
    SKC_TRACE_EVENT_PHASE_SNAPSHOT_OBJECT = 'O',
    SKC_TRACE_EVENT_PHASE_DELETE_OBJECT = 'D',
} skc_trace_event_phase_t;

typedef enum {
    SKC_POINT_MODE_POINTS = 0,
    SKC_POINT_MODE_LINES = 1,
    SKC_POINT_MODE_POLYGON = 2,
} skc_point_mode_t;

typedef enum {
    SKC_FLATTENABLE_TYPE_COLOR_FILTER = 0,
    SKC_FLATTENABLE_TYPE_BLENDER = 1,
    SKC_FLATTENABLE_TYPE_DRAWABLE = 2,
    SKC_FLATTENABLE_TYPE_DRAW_LOOPER = 3,
    SKC_FLATTENABLE_TYPE_IMAGE_FILTER = 4,
    SKC_FLATTENABLE_TYPE_MASK_FILTER = 5,
    SKC_FLATTENABLE_TYPE_PATH_EFFECT = 6,
    SKC_FLATTENABLE_TYPE_SHADER = 7,
} skc_flattenable_type_t;

typedef enum {
    SKC_SRC_RECT_CONSTRAINT_STRICT = 0,
    SKC_SRC_RECT_CONSTRAINT_FAST = 1,
} skc_src_rect_constraint_t;

typedef enum {
    SKC_QUAD_AA_FLAGS_LEFT = 0b0001,
    SKC_QUAD_AA_FLAGS_TOP = 0b0010,
    SKC_QUAD_AA_FLAGS_RIGHT = 0b0100,
    SKC_QUAD_AA_FLAGS_BOTTOM = 0b1000,
    SKC_QUAD_AA_FLAGS_NONE = 0b0000,
    SKC_QUAD_AA_FLAGS_ALL = 0b1111,
} skc_quad_aa_flags_t;

typedef struct skc_lattice_t {
    const int32_t* x_divs;
    const int32_t* y_divs;
    const uint8_t* rect_types;
    int32_t x_count;
    int32_t y_count;
    const skc_irect_t* bounds;
    const skc_color_t* colors;
} skc_lattice_t;

typedef uint32_t skc_pmcolor_t;

typedef struct skc_image_info_t {
    int32_t width;
    int32_t height;
    int32_t color_type;
    int32_t alpha_type;
} skc_image_info_t;

typedef struct skc_rect_t {
    float left;
    float top;
    float right;
    float bottom;
} skc_rect_t;

typedef struct skc_irect_t {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
} skc_irect_t;

typedef struct skc_rrect_t {
    skc_rect_t rect;
    float radii[8];
} skc_rrect_t;

typedef enum {
    SKC_ARC_TYPE_ARC = 0,
    SKC_ARC_TYPE_WEDGE = 1,
} skc_arc_type_t;

typedef struct skc_arc_t {
    skc_rect_t oval;
    float start_angle;
    float sweep_angle;
    skc_arc_type_t type;
} skc_arc_t;

typedef struct skc_ipoint_t {
    int32_t x;
    int32_t y;
} skc_ipoint_t;

typedef struct skc_isize_t {
    int32_t w;
    int32_t h;
} skc_isize_t;

typedef struct skc_pixmap_t {
    skc_image_info_t info;
    const void* pixels;
    size_t row_bytes;
} skc_pixmap_t;

typedef struct skc_matrix_t {
    float m[9];
} skc_matrix_t;

typedef struct skc_sampling_options_t {
    int32_t max_aniso;
    bool use_cubic;
    float cubic_b;
    float cubic_c;
    int32_t filter;
    int32_t mipmap;
} skc_sampling_options_t;

typedef struct skc_surface_props_t {
    uint32_t flags;
    int32_t pixel_geometry;
    float text_contrast;
    float text_gamma;
} skc_surface_props_t;

typedef struct skc_font_style_t {
    int32_t weight;
    int32_t width;
    int32_t slant;
} skc_font_style_t;

typedef struct skc_font_mgr_android_custom_fonts_t {
    int32_t system_font_use;
    const char* base_path;
    const char* fonts_xml;
    const char* fallback_fonts_xml;
    bool isolated;
} skc_font_mgr_android_custom_fonts_t;

typedef struct skc_font_metrics_t {
    uint32_t flags;
    float top;
    float ascent;
    float descent;
    float bottom;
    float leading;
    float avg_char_width;
    float max_char_width;
    float x_min;
    float x_max;
    float x_height;
    float cap_height;
    float underline_thickness;
    float underline_position;
    float strikeout_thickness;
    float strikeout_position;
} skc_font_metrics_t;

typedef struct skc_font_variation_coord_t {
    uint32_t axis;
    float value;
} skc_font_variation_coord_t;

typedef struct skc_font_variation_axis_t {
    uint32_t tag;
    float min;
    float def;
    float max;
    bool hidden;
} skc_font_variation_axis_t;

typedef struct skc_font_palette_override_t {
    uint16_t index;
    skc_color_t color;
} skc_font_palette_override_t;

typedef struct skc_font_arguments_t {
    int32_t collection_index;
    const skc_font_variation_coord_t* variation_coords;
    int32_t variation_coord_count;
    int32_t palette_index;
    const skc_font_palette_override_t* palette_overrides;
    int32_t palette_override_count;
    bool has_synthetic_bold;
    bool synthetic_bold;
    bool has_synthetic_oblique;
    bool synthetic_oblique;
} skc_font_arguments_t;

typedef struct skc_point_t {
    float x;
    float y;
} skc_point_t;

typedef struct skc_canvas_image_set_entry_t {
    const skc_image_t* image;
    skc_rect_t src_rect;
    skc_rect_t dst_rect;
    int32_t matrix_index;
    float alpha;
    uint32_t aa_flags;
    bool has_clip;
} skc_canvas_image_set_entry_t;

typedef struct skc_save_layer_rec_t {
    const skc_rect_t* bounds;
    const skc_paint_t* paint;
    const skc_image_filter_t* backdrop;
    const skc_blender_t* blender;
    uint32_t flags;
} skc_save_layer_rec_t;

typedef struct skc_rsxform_t {
    float scos;
    float ssin;
    float tx;
    float ty;
} skc_rsxform_t;

typedef struct skc_cubic_map_t {
    skc_point_t p1;
    skc_point_t p2;
} skc_cubic_map_t;

typedef struct skc_point3_t {
    float x;
    float y;
    float z;
} skc_point3_t;

typedef struct skc_v2_t {
    float x;
    float y;
} skc_v2_t;

typedef struct skc_v3_t {
    float x;
    float y;
    float z;
} skc_v3_t;

typedef struct skc_v4_t {
    float x;
    float y;
    float z;
    float w;
} skc_v4_t;

typedef struct skc_m44_t {
    float m[16];
} skc_m44_t;

typedef struct skc_color4f_t {
    float r;
    float g;
    float b;
    float a;
} skc_color4f_t;

typedef struct skc_android_linear_gradient_info_t {
    int32_t color_count;
    skc_color4f_t* colors;
    float* color_offsets;
    skc_point_t points[2];
    int32_t tile_mode;
    uint32_t gradient_flags;
} skc_android_linear_gradient_info_t;

typedef struct skc_color_info_t {
    int32_t color_type;
    int32_t alpha_type;
} skc_color_info_t;

typedef struct skc_color_space_primaries_t {
    float rx;
    float ry;
    float gx;
    float gy;
    float bx;
    float by;
    float wx;
    float wy;
} skc_color_space_primaries_t;

typedef struct skc_path_raw_t {
    const skc_point_t* points;
    size_t point_count;
    const uint8_t* verbs;
    size_t verb_count;
    const float* conics;
    size_t conic_count;
    skc_rect_t bounds;
    int32_t fill_type;
    int32_t convexity;
    uint8_t segment_mask;
} skc_path_raw_t;

typedef skc_data_t* (*skc_serial_picture_proc)(skc_picture_t* picture, void* context);
typedef skc_data_t* (*skc_serial_image_proc)(skc_image_t* image, void* context);
typedef skc_data_t* (*skc_serial_typeface_proc)(skc_typeface_t* typeface, void* context);
typedef skc_picture_t* (*skc_deserial_picture_proc)(const void* data, size_t length, void* context);
typedef skc_image_t* (*skc_deserial_image_proc)(const void* data, size_t length, void* context);
typedef skc_image_t* (*skc_deserial_image_from_data_proc)(const skc_data_t* data,
                                                          bool has_alpha_type,
                                                          int32_t alpha_type,
                                                          void* context);
typedef skc_typeface_t* (*skc_deserial_typeface_proc)(const void* data,
                                                      size_t length,
                                                      void* context);

typedef struct skc_serial_procs_t {
    skc_serial_picture_proc picture_proc;
    void* picture_ctx;
    skc_serial_image_proc image_proc;
    void* image_ctx;
    skc_serial_typeface_proc typeface_proc;
    void* typeface_ctx;
} skc_serial_procs_t;

typedef struct skc_deserial_procs_t {
    skc_deserial_picture_proc picture_proc;
    void* picture_ctx;
    skc_deserial_image_proc image_proc;
    skc_deserial_image_from_data_proc image_data_proc;
    void* image_ctx;
    skc_deserial_typeface_proc typeface_proc;
    void* typeface_ctx;
    bool allow_sksl;
} skc_deserial_procs_t;

typedef void (*skc_surface_pixels_release_proc)(void* pixels, void* context);
typedef void (*skc_image_raster_release_proc)(const void* pixels, void* context);
typedef void (*skc_executor_task_proc)(void* context);
typedef bool (*skc_raster_alloc_handle_proc)(const skc_image_info_t* info,
                                             void** out_pixels,
                                             size_t* out_row_bytes,
                                             void** out_handle,
                                             skc_surface_pixels_release_proc* out_release_proc,
                                             void** out_release_ctx,
                                             void* user_context);
typedef void (*skc_raster_update_handle_proc)(void* handle,
                                              const skc_matrix_t* matrix,
                                              const skc_irect_t* clip,
                                              void* user_context);
typedef bool (*skc_paint_filter_proc)(skc_paint_t* paint, void* user_context);
typedef bool (*skc_picture_abort_proc)(void* user_context);
typedef void (*skc_typeface_ensure_logfont_accessible_proc)(const void* logfont,
                                                            void* user_context);
typedef void (*skc_font_glyph_path_proc)(const skc_path_t* path,
                                         const skc_matrix_t* matrix,
                                         void* user_context);
typedef void (*skc_async_read_result_proc)(void* user_context,
                                           const skc_async_read_result_t* result);
typedef void (*skc_shader_compile_error_proc)(const char* shader,
                                              const char* errors,
                                              bool shader_was_cached,
                                              void* user_context);
typedef void (*skc_trace_dump_numeric_proc)(const char* dump_name,
                                            const char* value_name,
                                            const char* units,
                                            uint64_t value,
                                            void* user_context);
typedef void (*skc_trace_dump_string_proc)(const char* dump_name,
                                           const char* value_name,
                                           const char* value,
                                           void* user_context);
typedef void (*skc_trace_set_memory_backing_proc)(const char* dump_name,
                                                  const char* backing_type,
                                                  const char* backing_object_id,
                                                  void* user_context);
typedef int32_t (*skc_trace_get_requested_details_proc)(void* user_context);

/* include/core/SkImageInfo.h value helpers */
SKC_API skc_image_info_t skc_image_info_make(int32_t width,
                                             int32_t height,
                                             int32_t color_type,
                                             int32_t alpha_type);
SKC_API skc_image_info_t skc_image_info_make_n32_premul(int32_t width, int32_t height);
SKC_API size_t skc_image_info_min_row_bytes(const skc_image_info_t* info);
SKC_API bool skc_image_info_is_empty(const skc_image_info_t* info);
SKC_API skc_color_info_t skc_color_info_make(int32_t color_type, int32_t alpha_type);
SKC_API int32_t skc_color_info_color_type(const skc_color_info_t* info);
SKC_API int32_t skc_color_info_alpha_type(const skc_color_info_t* info);
SKC_API bool skc_color_info_is_opaque(const skc_color_info_t* info);
SKC_API int32_t skc_color_info_bytes_per_pixel(const skc_color_info_t* info);
SKC_API int32_t skc_color_info_shift_per_pixel(const skc_color_info_t* info);
SKC_API bool skc_color_info_equal(const skc_color_info_t* a, const skc_color_info_t* b);

/* include/core/SkExecutor.h */
SKC_API skc_executor_t* skc_executor_make_fifo_thread_pool(int32_t threads, bool allow_borrowing);
SKC_API skc_executor_t* skc_executor_make_lifo_thread_pool(int32_t threads, bool allow_borrowing);
SKC_API skc_executor_t* skc_executor_make_multi_list_fifo_thread_pool(int32_t num_work_lists,
                                                                      int32_t threads,
                                                                      bool allow_borrowing);
SKC_API skc_executor_t* skc_executor_make_multi_list_lifo_thread_pool(int32_t num_work_lists,
                                                                      int32_t threads,
                                                                      bool allow_borrowing);
SKC_API void skc_executor_destroy(skc_executor_t* executor);
SKC_API void skc_executor_add(skc_executor_t* executor,
                              skc_executor_task_proc proc,
                              void* context,
                              int32_t work_list);
SKC_API int32_t skc_executor_discard_all_pending_work(skc_executor_t* executor);
SKC_API void skc_executor_borrow(skc_executor_t* executor);
SKC_API skc_executor_t* skc_executor_get_default(void);
SKC_API void skc_executor_set_default(skc_executor_t* executor);
SKC_API skc_raster_handle_allocator_t* skc_raster_handle_allocator_create(
        skc_raster_alloc_handle_proc alloc_proc,
        skc_raster_update_handle_proc update_proc,
        void* user_context);
SKC_API void skc_raster_handle_allocator_destroy(skc_raster_handle_allocator_t* allocator);
SKC_API skc_canvas_t* skc_raster_handle_allocator_make_canvas(
        skc_raster_handle_allocator_t* allocator, const skc_image_info_t* info);

/* include/core/SkRect.h value helpers */
SKC_API skc_rect_t skc_rect_make_ltrb(float left, float top, float right, float bottom);
SKC_API skc_rect_t skc_rect_make_xywh(float x, float y, float width, float height);
SKC_API float skc_rect_width(const skc_rect_t* rect);
SKC_API float skc_rect_height(const skc_rect_t* rect);
SKC_API bool skc_rect_is_empty(const skc_rect_t* rect);
SKC_API void skc_rect_offset(skc_rect_t* rect, float dx, float dy);
SKC_API void skc_rect_inset(skc_rect_t* rect, float dx, float dy);

/* include/core/SkRect.h integer-rect helpers */
SKC_API skc_irect_t skc_irect_make_ltrb(int32_t left, int32_t top, int32_t right, int32_t bottom);
SKC_API skc_irect_t skc_irect_make_xywh(int32_t x, int32_t y, int32_t width, int32_t height);
SKC_API int32_t skc_irect_width(const skc_irect_t* rect);
SKC_API int32_t skc_irect_height(const skc_irect_t* rect);
SKC_API bool skc_irect_is_empty(const skc_irect_t* rect);
SKC_API void skc_irect_offset(skc_irect_t* rect, int32_t dx, int32_t dy);
SKC_API void skc_irect_inset(skc_irect_t* rect, int32_t dx, int32_t dy);

/* include/core/SkRRect.h value helpers */
SKC_API skc_rrect_t skc_rrect_make_empty(void);
SKC_API skc_rrect_t skc_rrect_make_rect(const skc_rect_t* rect);
SKC_API skc_rrect_t skc_rrect_make_oval(const skc_rect_t* oval);
SKC_API skc_rrect_t skc_rrect_make_rect_xy(const skc_rect_t* rect, float x_rad, float y_rad);
SKC_API skc_rrect_t skc_rrect_make_nine_patch(
        const skc_rect_t* rect, float left_rad, float top_rad, float right_rad, float bottom_rad);
SKC_API skc_rrect_t skc_rrect_make_rect_radii(const skc_rect_t* rect, const float radii8[8]);

SKC_API skc_arc_t skc_arc_make(const skc_rect_t* oval,
                               float start_angle,
                               float sweep_angle,
                               skc_arc_type_t type);

SKC_API int32_t skc_rrect_type(const skc_rrect_t* rrect);
SKC_API bool skc_rrect_is_empty(const skc_rrect_t* rrect);
SKC_API bool skc_rrect_is_rect(const skc_rrect_t* rrect);
SKC_API bool skc_rrect_is_oval(const skc_rrect_t* rrect);
SKC_API bool skc_rrect_is_simple(const skc_rrect_t* rrect);
SKC_API bool skc_rrect_is_nine_patch(const skc_rrect_t* rrect);
SKC_API bool skc_rrect_is_complex(const skc_rrect_t* rrect);
SKC_API float skc_rrect_width(const skc_rrect_t* rrect);
SKC_API float skc_rrect_height(const skc_rrect_t* rrect);
SKC_API skc_rect_t skc_rrect_rect(const skc_rrect_t* rrect);
SKC_API void skc_rrect_get_radii(const skc_rrect_t* rrect, float out_radii8[8]);

/* include/core/SkMatrix.h value helpers */
SKC_API skc_matrix_t skc_matrix_make_identity(void);
SKC_API skc_matrix_t skc_matrix_make_translate(float dx, float dy);
SKC_API skc_matrix_t skc_matrix_make_scale(float sx, float sy);
SKC_API skc_matrix_t skc_matrix_make_rotate(float degrees);
SKC_API void skc_matrix_concat(skc_matrix_t* dst, const skc_matrix_t* a, const skc_matrix_t* b);
SKC_API bool skc_matrix_invert(const skc_matrix_t* src, skc_matrix_t* inverse);
SKC_API bool skc_matrix_equal(const skc_matrix_t* a, const skc_matrix_t* b);
SKC_API bool skc_matrix_not_equal(const skc_matrix_t* a, const skc_matrix_t* b);
SKC_API void skc_matrix_map_point(
        const skc_matrix_t* matrix, float x, float y, float* out_x, float* out_y);
SKC_API skc_point_t skc_matrix_map_origin(const skc_matrix_t* matrix);
SKC_API skc_point_t skc_matrix_map_vector(const skc_matrix_t* matrix, skc_point_t vector);
SKC_API bool skc_matrix_map_rect(const skc_matrix_t* matrix,
                                 const skc_rect_t* src,
                                 skc_rect_t* out_dst);
SKC_API bool skc_matrix_is_similarity(const skc_matrix_t* matrix);
SKC_API bool skc_matrix_preserves_right_angles(const skc_matrix_t* matrix);
SKC_API bool skc_matrix_set_poly_to_poly(skc_matrix_t* matrix,
                                         const skc_point_t* src,
                                         const skc_point_t* dst,
                                         int32_t count);
SKC_API float skc_matrix_map_radius(const skc_matrix_t* matrix, float radius);
SKC_API float skc_matrix_get_min_scale(const skc_matrix_t* matrix);
SKC_API float skc_matrix_get_max_scale(const skc_matrix_t* matrix);
SKC_API bool skc_matrix_decompose_scale(const skc_matrix_t* matrix,
                                        float* out_scale_x,
                                        float* out_scale_y,
                                        skc_matrix_t* out_remaining);
SKC_API void skc_matrix_map_rect_to_quad(const skc_matrix_t* matrix,
                                         const skc_rect_t* rect,
                                         skc_point_t out_quad4[4]);

SKC_API skc_sampling_options_t skc_sampling_options_make(int32_t filter, int32_t mipmap);
SKC_API skc_sampling_options_t skc_sampling_options_make_cubic(float b, float c);
SKC_API skc_sampling_options_t skc_sampling_options_make_aniso(int32_t max_aniso);
SKC_API bool skc_sampling_options_equal(const skc_sampling_options_t* a,
                                        const skc_sampling_options_t* b);

SKC_API skc_surface_props_t skc_surface_props_make(uint32_t flags, int32_t pixel_geometry);
SKC_API skc_surface_props_t skc_surface_props_make_ex(uint32_t flags,
                                                      int32_t pixel_geometry,
                                                      float text_contrast,
                                                      float text_gamma);
SKC_API bool skc_surface_props_equal(const skc_surface_props_t* a, const skc_surface_props_t* b);

SKC_API skc_font_style_t skc_font_style_make(int32_t weight, int32_t width, int32_t slant);
SKC_API skc_font_style_t skc_font_style_normal(void);
SKC_API skc_font_style_t skc_font_style_bold(void);
SKC_API skc_font_style_t skc_font_style_italic(void);
SKC_API skc_font_style_t skc_font_style_bold_italic(void);
SKC_API bool skc_font_style_equal(const skc_font_style_t* a, const skc_font_style_t* b);
SKC_API bool skc_font_metrics_equal(const skc_font_metrics_t* a, const skc_font_metrics_t* b);
SKC_API bool skc_font_metrics_has_underline_thickness(const skc_font_metrics_t* metrics,
                                                      float* thickness);
SKC_API bool skc_font_metrics_has_underline_position(const skc_font_metrics_t* metrics,
                                                     float* position);
SKC_API bool skc_font_metrics_has_strikeout_thickness(const skc_font_metrics_t* metrics,
                                                      float* thickness);
SKC_API bool skc_font_metrics_has_strikeout_position(const skc_font_metrics_t* metrics,
                                                     float* position);
SKC_API bool skc_font_metrics_has_bounds(const skc_font_metrics_t* metrics);

/* include/core/SkRSXform.h value helpers */
SKC_API skc_rsxform_t skc_rsxform_make(float scos, float ssin, float tx, float ty);
SKC_API skc_rsxform_t
skc_rsxform_make_from_radians(float scale, float radians, float tx, float ty, float ax, float ay);
SKC_API bool skc_rsxform_rect_stays_rect(const skc_rsxform_t* xform);
SKC_API void skc_rsxform_set_identity(skc_rsxform_t* xform);
SKC_API void skc_rsxform_set(skc_rsxform_t* xform, float scos, float ssin, float tx, float ty);
SKC_API void skc_rsxform_to_quad(const skc_rsxform_t* xform,
                                 float width,
                                 float height,
                                 skc_point_t out_quad4[4]);
SKC_API void skc_rsxform_to_tri_strip(const skc_rsxform_t* xform,
                                      float width,
                                      float height,
                                      skc_point_t out_strip4[4]);

/* include/core/SkCubicMap.h value helpers */
SKC_API skc_cubic_map_t skc_cubic_map_make(const skc_point_t* p1, const skc_point_t* p2);
SKC_API bool skc_cubic_map_is_linear(const skc_cubic_map_t* map);
SKC_API float skc_cubic_map_compute_y_from_x(const skc_cubic_map_t* map, float x);
SKC_API skc_point_t skc_cubic_map_compute_from_t(const skc_cubic_map_t* map, float t);

/* include/core/SkColor.h */
SKC_API void skc_rgb_to_hsv(uint8_t red, uint8_t green, uint8_t blue, float hsv[3]);
SKC_API skc_color_t skc_hsv_to_color(uint8_t alpha, const float hsv[3]);
SKC_API skc_pmcolor_t skc_premultiply_argb(uint8_t a, uint8_t r, uint8_t g, uint8_t b);
SKC_API skc_pmcolor_t skc_premultiply_color(skc_color_t color);
SKC_API uint32_t skc_unpremul_get_scale(uint8_t alpha);
SKC_API uint8_t skc_unpremul_apply_scale(uint32_t scale, uint8_t component);
SKC_API skc_color_t skc_unpremul_pmcolor_to_color(skc_pmcolor_t color);
SKC_API skc_color4f_t skc_color4f_from_color(skc_color_t color);
SKC_API skc_color_t skc_color4f_to_color(const skc_color4f_t* color4f);
SKC_API uint32_t skc_color4f_to_bytes_rgba(const skc_color4f_t* color4f);
SKC_API skc_color4f_t skc_color4f_from_bytes_rgba(uint32_t rgba_bytes);
SKC_API skc_point3_t skc_point3_make(float x, float y, float z);
SKC_API bool skc_point3_equal(const skc_point3_t* a, const skc_point3_t* b);
SKC_API float skc_point3_length(const skc_point3_t* p);
SKC_API bool skc_point3_normalize(skc_point3_t* p);
SKC_API float skc_point3_dot(const skc_point3_t* a, const skc_point3_t* b);
SKC_API skc_point3_t skc_point3_cross(const skc_point3_t* a, const skc_point3_t* b);
SKC_API float skc_v2_dot(skc_v2_t a, skc_v2_t b);
SKC_API float skc_v3_dot(skc_v3_t a, skc_v3_t b);
SKC_API float skc_v4_dot(skc_v4_t a, skc_v4_t b);
SKC_API skc_m44_t skc_m44_make_identity(void);
SKC_API skc_m44_t skc_m44_make_translate(float x, float y, float z);
SKC_API skc_m44_t skc_m44_make_scale(float x, float y, float z);
SKC_API skc_m44_t skc_m44_make_rotate(skc_v3_t axis, float radians);
SKC_API skc_m44_t skc_m44_make_rect_to_rect(const skc_rect_t* src, const skc_rect_t* dst);
SKC_API skc_m44_t skc_m44_make_look_at(skc_v3_t eye, skc_v3_t center, skc_v3_t up);
SKC_API skc_m44_t skc_m44_make_perspective(float near, float far, float angle);
SKC_API skc_m44_t skc_m44_make_rows(skc_v4_t r0, skc_v4_t r1, skc_v4_t r2, skc_v4_t r3);
SKC_API skc_m44_t skc_m44_make_cols(skc_v4_t c0, skc_v4_t c1, skc_v4_t c2, skc_v4_t c3);
SKC_API skc_m44_t skc_m44_from_row_major(const float src16[16]);
SKC_API skc_m44_t skc_m44_from_col_major(const float src16[16]);
SKC_API void skc_m44_to_row_major(const skc_m44_t* matrix, float dst16[16]);
SKC_API void skc_m44_to_col_major(const skc_m44_t* matrix, float dst16[16]);
SKC_API void skc_m44_concat(skc_m44_t* dst, const skc_m44_t* a, const skc_m44_t* b);
SKC_API void skc_m44_pre_concat(skc_m44_t* matrix, const skc_m44_t* other);
SKC_API void skc_m44_post_concat(skc_m44_t* matrix, const skc_m44_t* other);
SKC_API skc_m44_t skc_m44_transpose(const skc_m44_t* matrix);
SKC_API void skc_m44_normalize_perspective(skc_m44_t* matrix);
SKC_API bool skc_m44_invert(const skc_m44_t* src, skc_m44_t* inverse);
SKC_API bool skc_m44_equal(const skc_m44_t* a, const skc_m44_t* b);
SKC_API void skc_m44_set_translate(skc_m44_t* matrix, float x, float y, float z);
SKC_API void skc_m44_set_scale(skc_m44_t* matrix, float x, float y, float z);
SKC_API void skc_m44_set_rotate(skc_m44_t* matrix, skc_v3_t axis, float radians);
SKC_API void skc_m44_pre_translate(skc_m44_t* matrix, float x, float y, float z);
SKC_API void skc_m44_post_translate(skc_m44_t* matrix, float x, float y, float z);
SKC_API void skc_m44_pre_scale(skc_m44_t* matrix, float x, float y, float z);
SKC_API void skc_m44_post_scale(skc_m44_t* matrix, float x, float y, float z);
SKC_API skc_v4_t skc_m44_map(const skc_m44_t* matrix, skc_v4_t v);

/* include/core/SkBlendMode.h */
SKC_API bool skc_blend_mode_as_coeff(int32_t mode, int32_t* src_coeff, int32_t* dst_coeff);
SKC_API const char* skc_blend_mode_name(int32_t mode);

/* include/core/SkImageInfo.h */
SKC_API int skc_color_type_bytes_per_pixel(int32_t color_type);
SKC_API bool skc_color_type_is_always_opaque(int32_t color_type);
SKC_API bool skc_color_type_validate_alpha_type(int32_t color_type,
                                                int32_t alpha_type,
                                                int32_t* canonical_alpha_type);
SKC_API bool skc_yuv_color_space_is_limited_range(int32_t yuv_color_space);

/* include/core/SkColorSpace.h */
SKC_API bool skc_color_space_primaries_to_xyzd50(const skc_color_space_primaries_t* primaries,
                                                 float out_row_major_3x3[9]);
SKC_API skc_color_space_t* skc_color_space_make_srgb(void);
SKC_API skc_color_space_t* skc_color_space_make_srgb_linear(void);
SKC_API skc_color_space_t* skc_color_space_ref(const skc_color_space_t* color_space);
SKC_API void skc_color_space_unref(skc_color_space_t* color_space);
SKC_API bool skc_color_space_gamma_close_to_srgb(const skc_color_space_t* color_space);
SKC_API bool skc_color_space_gamma_is_linear(const skc_color_space_t* color_space);
SKC_API bool skc_color_space_to_xyzd50(const skc_color_space_t* color_space,
                                       float out_row_major_3x3[9]);
SKC_API skc_color_space_t* skc_color_space_make_linear_gamma(const skc_color_space_t* color_space);
SKC_API skc_color_space_t* skc_color_space_make_srgb_gamma(const skc_color_space_t* color_space);
SKC_API skc_capabilities_t* skc_capabilities_make_raster_backend(void);
SKC_API skc_capabilities_t* skc_capabilities_ref(const skc_capabilities_t* capabilities);
SKC_API void skc_capabilities_unref(skc_capabilities_t* capabilities);
SKC_API int32_t skc_capabilities_sksl_version(const skc_capabilities_t* capabilities);
SKC_API skc_color_table_t* skc_color_table_make(const uint8_t table[256]);
SKC_API skc_color_table_t* skc_color_table_make_argb(const uint8_t table_a[256],
                                                     const uint8_t table_r[256],
                                                     const uint8_t table_g[256],
                                                     const uint8_t table_b[256]);
SKC_API skc_color_table_t* skc_color_table_ref(const skc_color_table_t* color_table);
SKC_API void skc_color_table_unref(skc_color_table_t* color_table);
SKC_API const uint8_t* skc_color_table_alpha_table(const skc_color_table_t* color_table);
SKC_API const uint8_t* skc_color_table_red_table(const skc_color_table_t* color_table);
SKC_API const uint8_t* skc_color_table_green_table(const skc_color_table_t* color_table);
SKC_API const uint8_t* skc_color_table_blue_table(const skc_color_table_t* color_table);
SKC_API skc_stroke_rec_t* skc_stroke_rec_create_with_init_style(int32_t init_style);
SKC_API skc_stroke_rec_t* skc_stroke_rec_create_from_paint(const skc_paint_t* paint,
                                                           int32_t style,
                                                           float res_scale);
SKC_API void skc_stroke_rec_destroy(skc_stroke_rec_t* stroke_rec);
SKC_API int32_t skc_stroke_rec_get_style(const skc_stroke_rec_t* stroke_rec);
SKC_API float skc_stroke_rec_get_width(const skc_stroke_rec_t* stroke_rec);
SKC_API float skc_stroke_rec_get_miter(const skc_stroke_rec_t* stroke_rec);
SKC_API int32_t skc_stroke_rec_get_cap(const skc_stroke_rec_t* stroke_rec);
SKC_API int32_t skc_stroke_rec_get_join(const skc_stroke_rec_t* stroke_rec);
SKC_API void skc_stroke_rec_set_fill_style(skc_stroke_rec_t* stroke_rec);
SKC_API void skc_stroke_rec_set_hairline_style(skc_stroke_rec_t* stroke_rec);
SKC_API void skc_stroke_rec_set_stroke_style(skc_stroke_rec_t* stroke_rec,
                                             float width,
                                             bool stroke_and_fill);
SKC_API void skc_stroke_rec_set_stroke_params(skc_stroke_rec_t* stroke_rec,
                                              int32_t cap,
                                              int32_t join,
                                              float miter_limit);
SKC_API float skc_stroke_rec_get_res_scale(const skc_stroke_rec_t* stroke_rec);
SKC_API void skc_stroke_rec_set_res_scale(skc_stroke_rec_t* stroke_rec, float res_scale);
SKC_API bool skc_stroke_rec_need_to_apply(const skc_stroke_rec_t* stroke_rec);
SKC_API bool skc_stroke_rec_apply_to_path(const skc_stroke_rec_t* stroke_rec,
                                          const skc_path_t* src,
                                          skc_path_t* dst);
SKC_API void skc_stroke_rec_apply_to_paint(const skc_stroke_rec_t* stroke_rec, skc_paint_t* paint);
SKC_API float skc_stroke_rec_get_inflation_radius(const skc_stroke_rec_t* stroke_rec);
SKC_API float skc_stroke_rec_get_inflation_radius_for_paint(const skc_paint_t* paint,
                                                            int32_t style);
SKC_API bool skc_stroke_rec_has_equal_effect(const skc_stroke_rec_t* a, const skc_stroke_rec_t* b);
SKC_API skc_refcnt_t* skc_refcnt_from_data(const skc_data_t* data);
SKC_API skc_refcnt_t* skc_refcnt_from_typeface(const skc_typeface_t* typeface);
SKC_API skc_refcnt_t* skc_refcnt_ref(const skc_refcnt_t* refcnt);
SKC_API void skc_refcnt_unref(skc_refcnt_t* refcnt);
SKC_API bool skc_refcnt_unique(const skc_refcnt_t* refcnt);

/* include/core/SkFlattenable.h */
SKC_API skc_flattenable_t* skc_flattenable_ref(const skc_flattenable_t* flattenable);
SKC_API void skc_flattenable_unref(skc_flattenable_t* flattenable);
SKC_API int32_t skc_flattenable_get_type(const skc_flattenable_t* flattenable);
SKC_API const char* skc_flattenable_get_type_name(const skc_flattenable_t* flattenable);
SKC_API skc_data_t* skc_flattenable_serialize(const skc_flattenable_t* flattenable);
SKC_API skc_flattenable_t* skc_flattenable_deserialize(int32_t type,
                                                       const void* data,
                                                       size_t length);
SKC_API skc_flattenable_t* skc_flattenable_from_shader(const skc_shader_t* shader);
SKC_API skc_flattenable_t* skc_flattenable_from_color_filter(const skc_color_filter_t* filter);
SKC_API skc_flattenable_t* skc_flattenable_from_blender(const skc_blender_t* blender);
SKC_API skc_flattenable_t* skc_flattenable_from_image_filter(const skc_image_filter_t* filter);
SKC_API skc_flattenable_t* skc_flattenable_from_mask_filter(const skc_mask_filter_t* filter);
SKC_API skc_flattenable_t* skc_flattenable_from_path_effect(const skc_path_effect_t* effect);
SKC_API skc_flattenable_t* skc_flattenable_from_drawable(const skc_drawable_t* drawable);
SKC_API skc_shader_t* skc_flattenable_as_shader(const skc_flattenable_t* flattenable);
SKC_API skc_color_filter_t* skc_flattenable_as_color_filter(const skc_flattenable_t* flattenable);
SKC_API skc_blender_t* skc_flattenable_as_blender(const skc_flattenable_t* flattenable);
SKC_API skc_image_filter_t* skc_flattenable_as_image_filter(const skc_flattenable_t* flattenable);
SKC_API skc_mask_filter_t* skc_flattenable_as_mask_filter(const skc_flattenable_t* flattenable);
SKC_API skc_path_effect_t* skc_flattenable_as_path_effect(const skc_flattenable_t* flattenable);
SKC_API skc_drawable_t* skc_flattenable_as_drawable(const skc_flattenable_t* flattenable);
SKC_API skc_yuva_info_t* skc_yuva_info_create(int32_t width,
                                              int32_t height,
                                              int32_t plane_config,
                                              int32_t subsampling,
                                              int32_t yuv_color_space,
                                              int32_t origin,
                                              int32_t siting_x,
                                              int32_t siting_y);
SKC_API void skc_yuva_info_destroy(skc_yuva_info_t* yuva_info);
SKC_API bool skc_yuva_info_is_valid(const skc_yuva_info_t* yuva_info);
SKC_API int32_t skc_yuva_info_width(const skc_yuva_info_t* yuva_info);
SKC_API int32_t skc_yuva_info_height(const skc_yuva_info_t* yuva_info);
SKC_API int32_t skc_yuva_info_num_planes(const skc_yuva_info_t* yuva_info);
SKC_API bool skc_yuva_info_has_alpha(const skc_yuva_info_t* yuva_info);
SKC_API int32_t skc_yuva_info_plane_dimensions(const skc_yuva_info_t* yuva_info,
                                               skc_ipoint_t out_plane_dimensions[4]);
SKC_API size_t skc_yuva_info_compute_total_bytes(const skc_yuva_info_t* yuva_info,
                                                 const size_t row_bytes[4],
                                                 size_t out_plane_sizes[4]);
SKC_API int32_t skc_yuva_num_planes(int32_t plane_config);
SKC_API int32_t skc_yuva_num_channels_in_plane(int32_t plane_config, int32_t plane_index);
SKC_API void skc_yuva_plane_subsampling_factors(int32_t plane_config,
                                                int32_t subsampling,
                                                int32_t plane_index,
                                                int32_t* out_x,
                                                int32_t* out_y);
SKC_API skc_yuva_supported_data_types_t* skc_yuva_supported_data_types_create_all(void);
SKC_API void skc_yuva_supported_data_types_destroy(skc_yuva_supported_data_types_t* supported);
SKC_API bool skc_yuva_supported_data_types_supported(
        const skc_yuva_supported_data_types_t* supported, int32_t plane_config, int32_t data_type);
SKC_API void skc_yuva_supported_data_types_enable_data_type(
        skc_yuva_supported_data_types_t* supported, int32_t data_type, int32_t num_channels);
SKC_API skc_yuva_pixmap_info_t* skc_yuva_pixmap_info_create_with_data_type(
        const skc_yuva_info_t* yuva_info, int32_t data_type, const size_t row_bytes[4]);
SKC_API skc_yuva_pixmap_info_t* skc_yuva_pixmap_info_create_with_color_types(
        const skc_yuva_info_t* yuva_info, const int32_t color_types[4], const size_t row_bytes[4]);
SKC_API void skc_yuva_pixmap_info_destroy(skc_yuva_pixmap_info_t* info);
SKC_API bool skc_yuva_pixmap_info_is_valid(const skc_yuva_pixmap_info_t* info);
SKC_API int32_t skc_yuva_pixmap_info_num_planes(const skc_yuva_pixmap_info_t* info);
SKC_API int32_t skc_yuva_pixmap_info_data_type(const skc_yuva_pixmap_info_t* info);
SKC_API size_t skc_yuva_pixmap_info_row_bytes(const skc_yuva_pixmap_info_t* info, int32_t plane);
SKC_API size_t skc_yuva_pixmap_info_compute_total_bytes(const skc_yuva_pixmap_info_t* info,
                                                        size_t out_plane_sizes[4]);
SKC_API bool skc_yuva_pixmap_info_is_supported(const skc_yuva_pixmap_info_t* info,
                                               const skc_yuva_supported_data_types_t* supported);
SKC_API skc_yuva_pixmaps_t* skc_yuva_pixmaps_allocate(const skc_yuva_pixmap_info_t* info);
SKC_API skc_yuva_pixmaps_t* skc_yuva_pixmaps_from_data(const skc_yuva_pixmap_info_t* info,
                                                       const skc_data_t* data);
SKC_API skc_yuva_pixmaps_t* skc_yuva_pixmaps_make_copy(const skc_yuva_pixmaps_t* src);
SKC_API void skc_yuva_pixmaps_destroy(skc_yuva_pixmaps_t* pixmaps);
SKC_API bool skc_yuva_pixmaps_is_valid(const skc_yuva_pixmaps_t* pixmaps);
SKC_API int32_t skc_yuva_pixmaps_num_planes(const skc_yuva_pixmaps_t* pixmaps);

SKC_API void skc_yuva_info_get_yuva_locations(int32_t plane_config,
                                              const uint32_t plane_channel_flags[4],
                                              int32_t out_plane_indices[4],
                                              int32_t out_channel_indices[4]);

SKC_API skc_yuva_info_t* skc_yuva_info_make_subsampling(const skc_yuva_info_t* info,
                                                        int32_t subsampling);
SKC_API skc_yuva_info_t* skc_yuva_info_make_dimensions(const skc_yuva_info_t* info,
                                                       int32_t width,
                                                       int32_t height);

/* include/core/SkPixelRef.h and include/core/SkMallocPixelRef.h */
SKC_API skc_pixel_ref_t* skc_pixel_ref_ref(const skc_pixel_ref_t* pixel_ref);
SKC_API void skc_pixel_ref_unref(skc_pixel_ref_t* pixel_ref);
SKC_API skc_pixel_ref_t* skc_pixel_ref_make_allocate(const skc_image_info_t* info,
                                                     size_t row_bytes);
SKC_API skc_pixel_ref_t* skc_pixel_ref_make_with_data(const skc_image_info_t* info,
                                                      size_t row_bytes,
                                                      const skc_data_t* data);
SKC_API int32_t skc_pixel_ref_width(const skc_pixel_ref_t* pixel_ref);
SKC_API int32_t skc_pixel_ref_height(const skc_pixel_ref_t* pixel_ref);
SKC_API size_t skc_pixel_ref_row_bytes(const skc_pixel_ref_t* pixel_ref);
SKC_API void* skc_pixel_ref_pixels(skc_pixel_ref_t* pixel_ref);
SKC_API bool skc_pixel_ref_is_immutable(const skc_pixel_ref_t* pixel_ref);
SKC_API void skc_pixel_ref_set_immutable(skc_pixel_ref_t* pixel_ref);

/* include/core/SkSwizzle.h */
SKC_API void skc_swap_rb(uint32_t* dest, const uint32_t* src, int count);

/* include/core/SkString.h */
SKC_API skc_string_t* skc_string_create(void);
SKC_API skc_string_t* skc_string_create_with_text(const char* text);
SKC_API skc_string_t* skc_string_create_with_text_len(const char* text, size_t len);
SKC_API skc_string_t* skc_string_create_copy(const skc_string_t* src);
SKC_API void skc_string_destroy(skc_string_t* str);
SKC_API bool skc_string_is_empty(const skc_string_t* str);
SKC_API size_t skc_string_size(const skc_string_t* str);
SKC_API const char* skc_string_c_str(const skc_string_t* str);
SKC_API bool skc_string_equals(const skc_string_t* a, const skc_string_t* b);
SKC_API bool skc_string_equals_text(const skc_string_t* str, const char* text);
SKC_API void skc_string_set_text(skc_string_t* str, const char* text);
SKC_API void skc_string_set_text_len(skc_string_t* str, const char* text, size_t len);
SKC_API void skc_string_append_text(skc_string_t* str, const char* text);
SKC_API skc_string_t* skc_string_printf(const char* format, ...);

/* include/core/SkGraphics.h */
SKC_API void skc_graphics_init(void);
/* include/core/SkMilestone.h */
SKC_API int32_t skc_milestone(void);
SKC_API size_t skc_graphics_get_font_cache_limit(void);
SKC_API size_t skc_graphics_set_font_cache_limit(size_t bytes);
SKC_API void skc_graphics_purge_font_cache(void);
SKC_API void skc_graphics_purge_all_caches(void);
SKC_API void* skc_cg_create_context(const skc_image_info_t* info, size_t row_bytes, void* pixels);
SKC_API bool skc_cg_create_bitmap_from_image(skc_bitmap_t* dst, const void* cg_image_ref);
SKC_API skc_image_t* skc_cg_make_image_from_cg_image(const void* cg_image_ref);
SKC_API skc_color_space_t* skc_cg_make_color_space_from_cg_color_space(
        const void* cg_color_space_ref);
SKC_API bool skc_cg_copy_pixels_from_cg_image(const skc_image_info_t* info,
                                              size_t row_bytes,
                                              void* pixels,
                                              const void* cg_image_ref);
SKC_API void* skc_cg_create_image_ref_with_colorspace(const skc_bitmap_t* bitmap,
                                                      const void* cg_color_space_ref);
SKC_API void* skc_cg_create_image_ref(const skc_bitmap_t* bitmap);
SKC_API void* skc_cg_create_color_space(const skc_color_space_t* color_space);
SKC_API void* skc_cg_create_data_provider(const skc_data_t* data);

/* include/core/SkFontMgr.h */
SKC_API skc_font_mgr_t* skc_font_mgr_create_empty(void);
SKC_API skc_font_mgr_t* skc_font_mgr_create_fontations_empty(void);
SKC_API skc_font_config_interface_t* skc_font_config_interface_ref_global(void);
SKC_API skc_font_config_interface_t* skc_font_config_interface_ref_singleton_direct(void);
SKC_API void skc_font_config_interface_set_global(const skc_font_config_interface_t* fci);
SKC_API void skc_font_config_interface_unref(skc_font_config_interface_t* fci);
SKC_API skc_font_mgr_t* skc_font_mgr_create_fci(const skc_font_config_interface_t* fci,
                                                skc_font_scanner_t* scanner);
SKC_API skc_font_mgr_t* skc_font_mgr_create_fontconfig(void* fc_config,
                                                       skc_font_scanner_t* scanner);
SKC_API skc_font_mgr_t* skc_font_mgr_create_android_ndk(bool cache_font_files,
                                                        skc_font_scanner_t* scanner);
SKC_API skc_font_mgr_t* skc_font_mgr_create_android(
        const skc_font_mgr_android_custom_fonts_t* custom, skc_font_scanner_t* scanner);
SKC_API skc_font_mgr_t* skc_font_mgr_create_fuchsia(void* provider_sync_ptr,
                                                    skc_font_scanner_t* scanner);
SKC_API skc_font_mgr_t* skc_font_mgr_create_coretext(const void* collection_handle);
SKC_API skc_font_mgr_t* skc_font_mgr_create_gdi(void);
SKC_API skc_font_mgr_t* skc_font_mgr_create_directwrite(void* factory, void* collection);
SKC_API skc_font_mgr_t* skc_font_mgr_create_directwrite_with_fallback(void* factory,
                                                                      void* collection,
                                                                      void* fallback);
SKC_API skc_font_mgr_t* skc_font_mgr_create_custom_directory(const char* dir);
SKC_API skc_font_mgr_t* skc_font_mgr_create_custom_data(const skc_data_t* const* data_array,
                                                        int32_t data_count);
SKC_API skc_font_scanner_t* skc_font_scanner_make_freetype(void);
SKC_API skc_font_scanner_t* skc_font_scanner_make_fontations(void);
SKC_API bool skc_font_scanner_scan_file(const skc_font_scanner_t* scanner,
                                        const skc_data_t* data,
                                        int32_t* out_num_faces);
SKC_API bool skc_font_scanner_scan_face(const skc_font_scanner_t* scanner,
                                        const skc_data_t* data,
                                        int32_t face_index,
                                        int32_t* out_num_instances);
SKC_API bool skc_font_scanner_scan_instance(const skc_font_scanner_t* scanner,
                                            const skc_data_t* data,
                                            int32_t face_index,
                                            int32_t instance_index,
                                            skc_string_t* out_name,
                                            skc_font_style_t* out_style,
                                            bool* out_is_fixed_pitch,
                                            skc_font_variation_axis_t* out_axes,
                                            int32_t axis_capacity,
                                            int32_t* out_axis_count,
                                            skc_font_variation_coord_t* out_position,
                                            int32_t position_capacity,
                                            int32_t* out_position_count);
SKC_API skc_typeface_t* skc_font_scanner_make_typeface_from_stream_data(
        const skc_font_scanner_t* scanner,
        const skc_data_t* data,
        const skc_font_arguments_t* args);
SKC_API uint32_t skc_font_scanner_factory_id(const skc_font_scanner_t* scanner);
SKC_API void skc_font_scanner_destroy(skc_font_scanner_t* scanner);
SKC_API skc_ordered_font_mgr_t* skc_ordered_font_mgr_create(void);
SKC_API void skc_ordered_font_mgr_destroy(skc_ordered_font_mgr_t* mgr);
SKC_API void skc_ordered_font_mgr_append(skc_ordered_font_mgr_t* mgr, const skc_font_mgr_t* child);
SKC_API skc_font_mgr_t* skc_ordered_font_mgr_as_font_mgr(const skc_ordered_font_mgr_t* mgr);
SKC_API skc_font_mgr_t* skc_font_mgr_ref(const skc_font_mgr_t* mgr);
SKC_API void skc_font_mgr_unref(skc_font_mgr_t* mgr);
SKC_API int32_t skc_font_mgr_count_families(const skc_font_mgr_t* mgr);
SKC_API void skc_font_mgr_get_family_name(const skc_font_mgr_t* mgr,
                                          int32_t index,
                                          skc_string_t* out_family_name);
SKC_API skc_font_style_set_t* skc_font_mgr_create_style_set(const skc_font_mgr_t* mgr, int32_t index);
SKC_API skc_font_style_set_t* skc_font_mgr_match_family(const skc_font_mgr_t* mgr,
                                                        const char* family_name);
SKC_API skc_typeface_t* skc_font_mgr_match_family_style(const skc_font_mgr_t* mgr,
                                                        const char* family_name,
                                                        const skc_font_style_t* style);
SKC_API skc_typeface_t* skc_font_mgr_match_family_style_character(
        const skc_font_mgr_t* mgr,
        const char* family_name,
        const skc_font_style_t* style,
        const char* const* bcp47,
        int32_t bcp47_count,
        int32_t character);
SKC_API skc_typeface_t* skc_font_mgr_make_from_data(const skc_font_mgr_t* mgr,
                                                     const skc_data_t* data,
                                                     int32_t ttc_index);
SKC_API skc_typeface_t* skc_font_mgr_make_from_stream_data(const skc_font_mgr_t* mgr,
                                                            const skc_data_t* data,
                                                            int32_t ttc_index);
SKC_API skc_typeface_t* skc_font_mgr_make_from_file(const skc_font_mgr_t* mgr,
                                                     const char* path,
                                                     int32_t ttc_index);
SKC_API skc_typeface_t* skc_font_mgr_legacy_make_typeface(const skc_font_mgr_t* mgr,
                                                           const char* family_name,
                                                           const skc_font_style_t* style);
SKC_API skc_font_style_set_t* skc_font_style_set_create_empty(void);
SKC_API skc_font_style_set_t* skc_font_style_set_ref(const skc_font_style_set_t* set);
SKC_API void skc_font_style_set_unref(skc_font_style_set_t* set);
SKC_API int32_t skc_font_style_set_count(const skc_font_style_set_t* set);
SKC_API void skc_font_style_set_get_style(const skc_font_style_set_t* set,
                                          int32_t index,
                                          skc_font_style_t* out_style,
                                          skc_string_t* out_style_name);
SKC_API skc_typeface_t* skc_font_style_set_create_typeface(const skc_font_style_set_t* set,
                                                            int32_t index);
SKC_API skc_typeface_t* skc_font_style_set_match_style(const skc_font_style_set_t* set,
                                                        const skc_font_style_t* style);

/* include/utils/SkCustomTypeface.h */
SKC_API skc_custom_typeface_builder_t* skc_custom_typeface_builder_create(void);
SKC_API void skc_custom_typeface_builder_destroy(skc_custom_typeface_builder_t* builder);
SKC_API void skc_custom_typeface_builder_set_glyph_path(skc_custom_typeface_builder_t* builder,
                                                        uint16_t glyph_id,
                                                        float advance,
                                                        const skc_path_t* path);
SKC_API void skc_custom_typeface_builder_set_metrics(skc_custom_typeface_builder_t* builder,
                                                     const skc_font_metrics_t* metrics,
                                                     float scale);
SKC_API void skc_custom_typeface_builder_set_font_style(skc_custom_typeface_builder_t* builder,
                                                        const skc_font_style_t* style);
SKC_API skc_typeface_t* skc_custom_typeface_builder_detach(skc_custom_typeface_builder_t* builder);

/* include/core/SkTypeface.h */
SKC_API skc_typeface_t* skc_typeface_make_empty(void);
SKC_API skc_typeface_t* skc_typeface_make_deserialize(const skc_data_t* data);
SKC_API skc_typeface_t* skc_typeface_make_fontations_from_data(const skc_data_t* data);
SKC_API skc_typeface_t* skc_typeface_make_fontations_from_stream_data(const skc_data_t* data);
SKC_API skc_typeface_t* skc_typeface_make_from_logfont(const void* logfont);
SKC_API bool skc_typeface_get_logfont(const skc_typeface_t* typeface, void* out_logfont);
SKC_API void skc_typeface_set_ensure_logfont_accessible_proc(
        skc_typeface_ensure_logfont_accessible_proc proc, void* user_context);
SKC_API skc_typeface_t* skc_typeface_make_from_ctfont(const void* ct_font_ref);
SKC_API const void* skc_typeface_get_ctfont_ref(const skc_typeface_t* typeface);
SKC_API skc_typeface_t* skc_typeface_ref(const skc_typeface_t* typeface);
SKC_API void skc_typeface_unref(skc_typeface_t* typeface);
SKC_API skc_typeface_t* skc_typeface_make_clone_with_variations(
        const skc_typeface_t* typeface,
        const skc_font_variation_coord_t* coords,
        int32_t coord_count);
SKC_API skc_typeface_t* skc_typeface_make_clone_with_font_arguments(
        const skc_typeface_t* typeface, const skc_font_arguments_t* args);
SKC_API uint32_t skc_typeface_unique_id(const skc_typeface_t* typeface);
SKC_API skc_font_style_t skc_typeface_font_style(const skc_typeface_t* typeface);
SKC_API bool skc_typeface_is_bold(const skc_typeface_t* typeface);
SKC_API bool skc_typeface_is_italic(const skc_typeface_t* typeface);
SKC_API bool skc_typeface_is_fixed_pitch(const skc_typeface_t* typeface);
SKC_API void skc_typeface_get_family_name(const skc_typeface_t* typeface,
                                          skc_string_t* out_family_name);
SKC_API bool skc_typeface_get_postscript_name(const skc_typeface_t* typeface,
                                              skc_string_t* out_name);
SKC_API int32_t skc_typeface_get_resource_name(const skc_typeface_t* typeface,
                                               skc_string_t* out_name);
SKC_API skc_font_family_name_iterator_t* skc_typeface_create_family_name_iterator(
        const skc_typeface_t* typeface);
SKC_API void skc_font_family_name_iterator_destroy(skc_font_family_name_iterator_t* iterator);
SKC_API bool skc_font_family_name_iterator_next(skc_font_family_name_iterator_t* iterator,
                                                skc_string_t* out_name,
                                                skc_string_t* out_language);
SKC_API int32_t skc_typeface_count_glyphs(const skc_typeface_t* typeface);
SKC_API int32_t skc_typeface_get_variation_design_position(const skc_typeface_t* typeface,
                                                            skc_font_variation_coord_t* out_coords,
                                                            int32_t coord_count);
SKC_API int32_t skc_typeface_get_variation_design_parameters(const skc_typeface_t* typeface,
                                                              skc_font_variation_axis_t* out_axes,
                                                              int32_t axis_count);
SKC_API skc_data_t* skc_typeface_serialize(const skc_typeface_t* typeface, int32_t behavior);
SKC_API int32_t skc_typeface_count_tables(const skc_typeface_t* typeface);
SKC_API size_t skc_typeface_get_table_size(const skc_typeface_t* typeface, uint32_t table_tag);
SKC_API size_t skc_typeface_get_table_data(const skc_typeface_t* typeface,
                                           uint32_t table_tag,
                                           size_t offset,
                                           size_t length,
                                           void* out_data);
SKC_API int32_t skc_typeface_read_table_tags(const skc_typeface_t* typeface,
                                             uint32_t* out_tags,
                                             int32_t tag_count);
SKC_API skc_data_t* skc_typeface_copy_table_data(const skc_typeface_t* typeface, uint32_t table_tag);
SKC_API int32_t skc_typeface_get_units_per_em(const skc_typeface_t* typeface);
SKC_API bool skc_typeface_get_kerning_pair_adjustments(const skc_typeface_t* typeface,
                                                       const uint16_t* glyphs,
                                                       size_t glyph_count,
                                                       int32_t* out_adjustments,
                                                       size_t adjustment_count);

/* include/core/SkFont.h */
SKC_API skc_font_t* skc_font_create(void);
SKC_API skc_font_t* skc_font_create_with_typeface_size(const skc_typeface_t* typeface, float size);
SKC_API skc_font_t* skc_font_ref(const skc_font_t* font);
SKC_API void skc_font_destroy(skc_font_t* font);
SKC_API void skc_font_set_typeface(skc_font_t* font, const skc_typeface_t* typeface);
SKC_API skc_typeface_t* skc_font_ref_typeface(const skc_font_t* font);
SKC_API float skc_font_get_size(const skc_font_t* font);
SKC_API void skc_font_set_size(skc_font_t* font, float size);
SKC_API float skc_font_get_scale_x(const skc_font_t* font);
SKC_API void skc_font_set_scale_x(skc_font_t* font, float scale_x);
SKC_API float skc_font_get_skew_x(const skc_font_t* font);
SKC_API void skc_font_set_skew_x(skc_font_t* font, float skew_x);
SKC_API bool skc_font_is_subpixel(const skc_font_t* font);
SKC_API void skc_font_set_subpixel(skc_font_t* font, bool subpixel);
SKC_API bool skc_font_is_force_auto_hinting(const skc_font_t* font);
SKC_API void skc_font_set_force_auto_hinting(skc_font_t* font, bool value);
SKC_API bool skc_font_is_embedded_bitmaps(const skc_font_t* font);
SKC_API void skc_font_set_embedded_bitmaps(skc_font_t* font, bool value);
SKC_API bool skc_font_is_linear_metrics(const skc_font_t* font);
SKC_API void skc_font_set_linear_metrics(skc_font_t* font, bool value);
SKC_API bool skc_font_is_embolden(const skc_font_t* font);
SKC_API void skc_font_set_embolden(skc_font_t* font, bool value);
SKC_API bool skc_font_is_baseline_snap(const skc_font_t* font);
SKC_API void skc_font_set_baseline_snap(skc_font_t* font, bool value);
SKC_API int32_t skc_font_get_edging(const skc_font_t* font);
SKC_API void skc_font_set_edging(skc_font_t* font, int32_t edging);
SKC_API float skc_font_measure_text(const skc_font_t* font,
                                    const void* text,
                                    size_t byte_length,
                                    int32_t text_encoding,
                                    skc_rect_t* bounds);
SKC_API size_t skc_font_count_text(const skc_font_t* font,
                                   const void* text,
                                   size_t byte_length,
                                   int32_t text_encoding);
SKC_API uint16_t skc_font_unichar_to_glyph(const skc_font_t* font, int32_t unichar);
SKC_API void skc_font_unichars_to_glyphs(const skc_font_t* font,
                                         const int32_t* unichars,
                                         size_t count,
                                         uint16_t* out_glyphs);
SKC_API size_t skc_font_text_to_glyphs(const skc_font_t* font,
                                       const void* text,
                                       size_t byte_length,
                                       int32_t text_encoding,
                                       uint16_t* glyphs,
                                       size_t glyph_count);
SKC_API void skc_font_get_widths_bounds(const skc_font_t* font,
                                        const uint16_t* glyphs,
                                        size_t glyph_count,
                                        float* out_widths,
                                        skc_rect_t* out_bounds,
                                        const skc_paint_t* paint);
SKC_API void skc_font_get_pos(const skc_font_t* font,
                              const uint16_t* glyphs,
                              size_t glyph_count,
                              skc_point_t* out_pos,
                              skc_point_t origin);
SKC_API void skc_font_get_xpos(const skc_font_t* font,
                               const uint16_t* glyphs,
                               size_t glyph_count,
                               float* out_xpos,
                               float origin);
SKC_API size_t skc_font_get_intercepts(const skc_font_t* font,
                                       const uint16_t* glyphs,
                                       size_t glyph_count,
                                       const skc_point_t* pos,
                                       float top,
                                       float bottom,
                                       const skc_paint_t* paint,
                                       float* out_intercepts,
                                       size_t intercept_capacity);
SKC_API bool skc_font_get_path(const skc_font_t* font, uint16_t glyph, skc_path_t* out_path);
SKC_API void skc_font_get_paths(const skc_font_t* font,
                                const uint16_t* glyphs,
                                size_t glyph_count,
                                skc_font_glyph_path_proc proc,
                                void* user_context);
SKC_API float skc_font_get_metrics(const skc_font_t* font, skc_font_metrics_t* metrics);

/* include/core/SkData.h */
SKC_API skc_data_t* skc_data_create_copy(const void* bytes, size_t size);
SKC_API skc_data_t* skc_data_ref(const skc_data_t* data);
SKC_API void skc_data_unref(skc_data_t* data);
SKC_API size_t skc_data_size(const skc_data_t* data);
SKC_API const void* skc_data_bytes(const skc_data_t* data);
SKC_API skc_serial_procs_t skc_serial_procs_make_default(void);
SKC_API skc_deserial_procs_t skc_deserial_procs_make_default(void);

/* include/core/SkStream.h */
SKC_API skc_stream_t* skc_stream_make_from_file(const char* path);
SKC_API void skc_stream_destroy(skc_stream_t* stream);
SKC_API size_t skc_stream_read(skc_stream_t* stream, void* buffer, size_t size);
SKC_API size_t skc_stream_skip(skc_stream_t* stream, size_t size);
SKC_API size_t skc_stream_peek(const skc_stream_t* stream, void* buffer, size_t size);
SKC_API bool skc_stream_is_at_end(const skc_stream_t* stream);
SKC_API bool skc_stream_rewind(skc_stream_t* stream);
SKC_API bool skc_stream_has_position(const skc_stream_t* stream);
SKC_API size_t skc_stream_get_position(const skc_stream_t* stream);
SKC_API bool skc_stream_seek(skc_stream_t* stream, size_t position);
SKC_API bool skc_stream_move(skc_stream_t* stream, long offset);
SKC_API bool skc_stream_has_length(const skc_stream_t* stream);
SKC_API size_t skc_stream_get_length(const skc_stream_t* stream);
SKC_API const void* skc_stream_get_memory_base(skc_stream_t* stream);

SKC_API skc_stream_t* skc_file_stream_make(const char* path);
SKC_API skc_stream_t* skc_memory_stream_make(const skc_data_t* data);
SKC_API skc_stream_t* skc_memory_stream_make_direct(const void* data, size_t length);
SKC_API skc_stream_t* skc_memory_stream_make_copy(const void* data, size_t length);

SKC_API void skc_wstream_destroy(skc_wstream_t* stream);
SKC_API bool skc_wstream_write(skc_wstream_t* stream, const void* buffer, size_t size);
SKC_API void skc_wstream_flush(skc_wstream_t* stream);
SKC_API size_t skc_wstream_bytes_written(const skc_wstream_t* stream);

SKC_API skc_wstream_t* skc_null_wstream_make(void);
SKC_API skc_wstream_t* skc_file_wstream_make(const char* path);
SKC_API skc_wstream_t* skc_dynamic_memory_wstream_make(void);
SKC_API skc_data_t* skc_dynamic_memory_wstream_detach_as_data(skc_wstream_t* stream);
SKC_API skc_stream_t* skc_dynamic_memory_wstream_detach_as_stream(skc_wstream_t* stream);

SKC_API int32_t skc_pixmap_width(const skc_image_info_t* info,
                                 const void* pixels,
                                 size_t row_bytes);
SKC_API int32_t skc_pixmap_height(const skc_image_info_t* info,
                                  const void* pixels,
                                  size_t row_bytes);
SKC_API int32_t skc_pixmap_row_bytes_as_pixels(const skc_image_info_t* info,
                                               const void* pixels,
                                               size_t row_bytes);
SKC_API size_t skc_pixmap_compute_byte_size(const skc_image_info_t* info,
                                            const void* pixels,
                                            size_t row_bytes);
SKC_API bool skc_pixmap_compute_is_opaque(const skc_image_info_t* info,
                                          const void* pixels,
                                          size_t row_bytes);
SKC_API const void* skc_pixmap_addr(const skc_image_info_t* info,
                                    const void* pixels,
                                    size_t row_bytes,
                                    int32_t x,
                                    int32_t y);
SKC_API void* skc_pixmap_writable_addr(const skc_image_info_t* info,
                                       void* pixels,
                                       size_t row_bytes,
                                       int32_t x,
                                       int32_t y);
SKC_API const uint8_t* skc_pixmap_addr8(const skc_image_info_t* info,
                                        const void* pixels,
                                        size_t row_bytes,
                                        int32_t x,
                                        int32_t y);
SKC_API const uint16_t* skc_pixmap_addr16(const skc_image_info_t* info,
                                          const void* pixels,
                                          size_t row_bytes,
                                          int32_t x,
                                          int32_t y);
SKC_API const uint32_t* skc_pixmap_addr32(const skc_image_info_t* info,
                                          const void* pixels,
                                          size_t row_bytes,
                                          int32_t x,
                                          int32_t y);
SKC_API const uint64_t* skc_pixmap_addr64(const skc_image_info_t* info,
                                          const void* pixels,
                                          size_t row_bytes,
                                          int32_t x,
                                          int32_t y);
SKC_API const uint16_t* skc_pixmap_addr_f16(const skc_image_info_t* info,
                                            const void* pixels,
                                            size_t row_bytes,
                                            int32_t x,
                                            int32_t y);
SKC_API uint8_t* skc_pixmap_writable_addr8(const skc_image_info_t* info,
                                           void* pixels,
                                           size_t row_bytes,
                                           int32_t x,
                                           int32_t y);
SKC_API uint16_t* skc_pixmap_writable_addr16(const skc_image_info_t* info,
                                             void* pixels,
                                             size_t row_bytes,
                                             int32_t x,
                                             int32_t y);
SKC_API uint32_t* skc_pixmap_writable_addr32(const skc_image_info_t* info,
                                             void* pixels,
                                             size_t row_bytes,
                                             int32_t x,
                                             int32_t y);
SKC_API uint64_t* skc_pixmap_writable_addr64(const skc_image_info_t* info,
                                             void* pixels,
                                             size_t row_bytes,
                                             int32_t x,
                                             int32_t y);
SKC_API uint16_t* skc_pixmap_writable_addr_f16(const skc_image_info_t* info,
                                               void* pixels,
                                               size_t row_bytes,
                                               int32_t x,
                                               int32_t y);
SKC_API bool skc_pixmap_scale_pixels(const skc_image_info_t* src_info,
                                     const void* src_pixels,
                                     size_t src_row_bytes,
                                     const skc_image_info_t* dst_info,
                                     void* dst_pixels,
                                     size_t dst_row_bytes,
                                     const skc_sampling_options_t* sampling);
SKC_API bool skc_pixmap_erase(const skc_image_info_t* info,
                              void* pixels,
                              size_t row_bytes,
                              skc_color_t color,
                              const skc_irect_t* subset);
SKC_API bool skc_pixmap_erase_color4f(const skc_image_info_t* info,
                                      void* pixels,
                                      size_t row_bytes,
                                      const skc_color4f_t* color,
                                      const skc_irect_t* subset);

/* include/core/SkDataTable.h */
SKC_API skc_data_table_t* skc_data_table_create_empty(void);
SKC_API skc_data_table_t* skc_data_table_create_copy_array(const void* array,
                                                           size_t elem_size,
                                                           int32_t count);
SKC_API skc_data_table_t* skc_data_table_ref(const skc_data_table_t* table);
SKC_API void skc_data_table_unref(skc_data_table_t* table);
SKC_API bool skc_data_table_is_empty(const skc_data_table_t* table);
SKC_API int32_t skc_data_table_count(const skc_data_table_t* table);
SKC_API size_t skc_data_table_at_size(const skc_data_table_t* table, int32_t index);
SKC_API const void* skc_data_table_at(const skc_data_table_t* table,
                                      int32_t index,
                                      size_t* out_size);
SKC_API const char* skc_data_table_at_str(const skc_data_table_t* table, int32_t index);

/* include/core/SkPaint.h */
SKC_API skc_paint_t* skc_paint_create(void);
SKC_API void skc_paint_destroy(skc_paint_t* paint);
SKC_API void skc_paint_reset(skc_paint_t* paint);
SKC_API bool skc_paint_is_antialias(const skc_paint_t* paint);
SKC_API skc_color_t skc_paint_get_color(const skc_paint_t* paint);
SKC_API skc_color4f_t skc_paint_get_color4f(const skc_paint_t* paint);
SKC_API void skc_paint_set_color(skc_paint_t* paint, skc_color_t color);
SKC_API void skc_paint_set_anti_alias(skc_paint_t* paint, bool anti_alias);
SKC_API void skc_paint_set_alpha(skc_paint_t* paint, uint8_t alpha);
SKC_API uint8_t skc_paint_get_alpha(const skc_paint_t* paint);
SKC_API void skc_paint_set_style(skc_paint_t* paint, int32_t style);
SKC_API int32_t skc_paint_get_style(const skc_paint_t* paint);
SKC_API void skc_paint_set_stroke_width(skc_paint_t* paint, float width);
SKC_API float skc_paint_get_stroke_width(const skc_paint_t* paint);
SKC_API void skc_paint_set_stroke_miter(skc_paint_t* paint, float miter);
SKC_API float skc_paint_get_stroke_miter(const skc_paint_t* paint);
SKC_API void skc_paint_set_stroke_cap(skc_paint_t* paint, int32_t cap);
SKC_API int32_t skc_paint_get_stroke_cap(const skc_paint_t* paint);
SKC_API void skc_paint_set_stroke_join(skc_paint_t* paint, int32_t join);
SKC_API int32_t skc_paint_get_stroke_join(const skc_paint_t* paint);
SKC_API void skc_paint_set_blend_mode(skc_paint_t* paint, int32_t blend_mode);
SKC_API void skc_paint_set_color4f(skc_paint_t* paint, const skc_color4f_t* color, skc_color_space_t* cs);
SKC_API void skc_paint_set_alphaf(skc_paint_t* paint, float alpha);
SKC_API float skc_paint_get_alphaf(const skc_paint_t* paint);
SKC_API void skc_paint_set_dither(skc_paint_t* paint, bool dither);
SKC_API bool skc_paint_is_dither(const skc_paint_t* paint);
SKC_API void skc_paint_set_stroke(skc_paint_t* paint, bool stroke);
SKC_API void skc_paint_set_shader(skc_paint_t* paint, skc_shader_t* shader);
SKC_API void skc_paint_set_color_filter(skc_paint_t* paint, skc_color_filter_t* filter);
SKC_API void skc_paint_set_blender(skc_paint_t* paint, skc_blender_t* blender);
SKC_API void skc_paint_set_path_effect(skc_paint_t* paint, skc_path_effect_t* effect);
SKC_API void skc_paint_set_mask_filter(skc_paint_t* paint, skc_mask_filter_t* filter);
SKC_API void skc_paint_set_image_filter(skc_paint_t* paint, skc_image_filter_t* filter);
SKC_API skc_shader_t* skc_paint_ref_shader(const skc_paint_t* paint);
SKC_API skc_color_filter_t* skc_paint_ref_color_filter(const skc_paint_t* paint);
SKC_API skc_blender_t* skc_paint_ref_blender(const skc_paint_t* paint);
SKC_API skc_path_effect_t* skc_paint_ref_path_effect(const skc_paint_t* paint);
SKC_API skc_mask_filter_t* skc_paint_ref_mask_filter(const skc_paint_t* paint);
SKC_API skc_image_filter_t* skc_paint_ref_image_filter(const skc_paint_t* paint);
SKC_API bool skc_paint_nothing_to_draw(const skc_paint_t* paint);
SKC_API bool skc_paint_can_compute_fast_bounds(const skc_paint_t* paint);
SKC_API skc_rect_t skc_paint_compute_fast_bounds(const skc_paint_t* paint, const skc_rect_t* orig);
SKC_API skc_rect_t skc_paint_compute_fast_stroke_bounds(const skc_paint_t* paint, const skc_rect_t* orig);
SKC_API bool skc_paint_equal(const skc_paint_t* a, const skc_paint_t* b);

/* include/core/SkPath.h */
SKC_API skc_path_t* skc_path_create_empty(void);
SKC_API void skc_path_destroy(skc_path_t* path);
SKC_API void skc_path_reset(skc_path_t* path);
SKC_API void skc_path_rewind(skc_path_t* path);
SKC_API void skc_path_set_last_pt(skc_path_t* path, float x, float y);
SKC_API bool skc_path_is_empty(const skc_path_t* path);
SKC_API bool skc_path_is_finite(const skc_path_t* path);
SKC_API bool skc_path_is_volatile(const skc_path_t* path);
SKC_API void skc_path_set_is_volatile(skc_path_t* path, bool is_volatile);
SKC_API skc_path_t* skc_path_make_is_volatile(const skc_path_t* path, bool is_volatile);
SKC_API int32_t skc_path_get_fill_type(const skc_path_t* path);
SKC_API void skc_path_set_fill_type(skc_path_t* path, int32_t fill_type);
SKC_API bool skc_path_is_inverse_fill_type(const skc_path_t* path);
SKC_API void skc_path_toggle_inverse_fill_type(skc_path_t* path);
SKC_API void skc_path_update_bounds_cache(const skc_path_t* path);
SKC_API bool skc_path_equal(const skc_path_t* a, const skc_path_t* b);
SKC_API void skc_path_swap(skc_path_t* a, skc_path_t* b);
SKC_API skc_path_t* skc_path_make_rect(float x, float y, float width, float height);
SKC_API skc_path_t* skc_path_make_oval(float x, float y, float width, float height);
SKC_API skc_path_t* skc_path_make_circle(float cx, float cy, float radius);
SKC_API skc_path_t* skc_path_make_line(float x0, float y0, float x1, float y1);
SKC_API void skc_path_move_to(skc_path_t* path, float x, float y);
SKC_API void skc_path_line_to(skc_path_t* path, float x, float y);
SKC_API void skc_path_quad_to(skc_path_t* path, float x1, float y1, float x2, float y2);
SKC_API void skc_path_conic_to(
        skc_path_t* path, float x1, float y1, float x2, float y2, float weight);
SKC_API void skc_path_cubic_to(
        skc_path_t* path, float x1, float y1, float x2, float y2, float x3, float y3);
SKC_API void skc_path_rmove_to(skc_path_t* path, float dx, float dy);
SKC_API void skc_path_rline_to(skc_path_t* path, float dx, float dy);
SKC_API void skc_path_rquad_to(skc_path_t* path, float dx1, float dy1, float dx2, float dy2);
SKC_API void skc_path_rconic_to(
        skc_path_t* path, float dx1, float dy1, float dx2, float dy2, float weight);
SKC_API void skc_path_rcubic_to(
        skc_path_t* path, float dx1, float dy1, float dx2, float dy2, float dx3, float dy3);
SKC_API void skc_path_close(skc_path_t* path);
SKC_API void skc_path_add_rect(skc_path_t* path, float x, float y, float width, float height);
SKC_API void skc_path_add_oval(skc_path_t* path, float x, float y, float width, float height);
SKC_API void skc_path_add_circle(skc_path_t* path, float cx, float cy, float radius);
SKC_API void skc_path_add_arc(skc_path_t* path,
                              float x,
                              float y,
                              float width,
                              float height,
                              float start_degrees,
                              float sweep_degrees);
SKC_API void skc_path_add_rrect(skc_path_t* path, const skc_rrect_t* rrect, int32_t direction);
SKC_API void skc_path_add_polygon(skc_path_t* path,
                                  const skc_point_t* points,
                                  int32_t point_count,
                                  bool close);
SKC_API void skc_path_add_path(skc_path_t* path, const skc_path_t* src, int32_t add_mode);
SKC_API void skc_path_add_path_offset(
        skc_path_t* path, const skc_path_t* src, float dx, float dy, int32_t add_mode);
SKC_API void skc_path_add_path_matrix(skc_path_t* path,
                                      const skc_path_t* src,
                                      const skc_matrix_t* matrix,
                                      int32_t add_mode);
SKC_API skc_path_t* skc_path_make_reversed(const skc_path_t* path);
SKC_API int32_t skc_path_count_points(const skc_path_t* path);
SKC_API int32_t skc_path_count_verbs(const skc_path_t* path);
SKC_API skc_rect_t skc_path_get_bounds(const skc_path_t* path);
SKC_API bool skc_path_is_last_contour_closed(const skc_path_t* path);
SKC_API size_t skc_path_get_points(const skc_path_t* path,
                                   skc_point_t* out_points,
                                   size_t max_points);
SKC_API size_t skc_path_get_verbs(const skc_path_t* path, uint8_t* out_verbs, size_t max_verbs);
SKC_API bool skc_path_contains(const skc_path_t* path, float x, float y);
SKC_API bool skc_path_is_interpolatable(const skc_path_t* a, const skc_path_t* b);
SKC_API bool skc_path_interpolate(const skc_path_t* a,
                                  const skc_path_t* b,
                                  float weight,
                                  skc_path_t* out);
SKC_API void skc_path_offset(skc_path_t* path, float dx, float dy);
SKC_API void skc_path_transform(skc_path_t* path, const skc_matrix_t* matrix);
SKC_API skc_path_t* skc_path_make_interpolate(const skc_path_t* a, const skc_path_t* b, float weight);
SKC_API bool skc_path_make_offset(const skc_path_t* src, float dx, float dy, skc_path_t* out);
SKC_API bool skc_path_make_transform(const skc_path_t* src, const skc_matrix_t* matrix, skc_path_t* out);
SKC_API bool skc_path_compute_finite_bounds(const skc_path_t* path, skc_rect_t* out_bounds);
SKC_API skc_rect_t skc_path_compute_tight_bounds(const skc_path_t* path);
SKC_API bool skc_path_conservatively_contains_rect(const skc_path_t* path, const skc_rect_t* rect);
SKC_API bool skc_path_is_rect(const skc_path_t* path, skc_rect_t* out_rect);
SKC_API bool skc_path_is_oval(const skc_path_t* path, skc_rect_t* out_bounds);
SKC_API bool skc_path_is_rrect(const skc_path_t* path, skc_rrect_t* out_rrect);
SKC_API bool skc_path_is_line(const skc_path_t* path, skc_point_t out_line2[2]);
SKC_API bool skc_path_is_convex(const skc_path_t* path);
SKC_API uint32_t skc_path_get_generation_id(const skc_path_t* path);

/* include/core/SkPathBuilder.h */
SKC_API skc_path_builder_t* skc_path_builder_create(void);
SKC_API void skc_path_builder_destroy(skc_path_builder_t* builder);
SKC_API void skc_path_builder_reset(skc_path_builder_t* builder);
SKC_API void skc_path_builder_move_to(skc_path_builder_t* builder, float x, float y);
SKC_API void skc_path_builder_line_to(skc_path_builder_t* builder, float x, float y);
SKC_API void skc_path_builder_quad_to(
        skc_path_builder_t* builder, float x1, float y1, float x2, float y2);
SKC_API void skc_path_builder_conic_to(
        skc_path_builder_t* builder, float x1, float y1, float x2, float y2, float weight);
SKC_API void skc_path_builder_cubic_to(
        skc_path_builder_t* builder, float x1, float y1, float x2, float y2, float x3, float y3);
SKC_API void skc_path_builder_rmove_to(skc_path_builder_t* builder, float dx, float dy);
SKC_API void skc_path_builder_rline_to(skc_path_builder_t* builder, float dx, float dy);
SKC_API void skc_path_builder_rquad_to(
        skc_path_builder_t* builder, float dx1, float dy1, float dx2, float dy2);
SKC_API void skc_path_builder_rconic_to(
        skc_path_builder_t* builder, float dx1, float dy1, float dx2, float dy2, float weight);
SKC_API void skc_path_builder_rcubic_to(skc_path_builder_t* builder,
                                        float dx1,
                                        float dy1,
                                        float dx2,
                                        float dy2,
                                        float dx3,
                                        float dy3);
SKC_API void skc_path_builder_close(skc_path_builder_t* builder);
SKC_API void skc_path_builder_add_rect(
        skc_path_builder_t* builder, float x, float y, float width, float height);
SKC_API void skc_path_builder_add_oval(
        skc_path_builder_t* builder, float x, float y, float width, float height);
SKC_API void skc_path_builder_add_circle(skc_path_builder_t* builder,
                                         float cx,
                                         float cy,
                                         float radius);
SKC_API void skc_path_builder_add_arc(skc_path_builder_t* builder,
                                      float x,
                                      float y,
                                      float width,
                                      float height,
                                      float start_degrees,
                                      float sweep_degrees);
SKC_API void skc_path_builder_add_rrect(skc_path_builder_t* builder,
                                        const skc_rrect_t* rrect,
                                        int32_t direction);
SKC_API void skc_path_builder_add_polygon(skc_path_builder_t* builder,
                                          const skc_point_t* points,
                                          int32_t point_count,
                                          bool close);
SKC_API void skc_path_builder_add_path(skc_path_builder_t* builder,
                                       const skc_path_t* path,
                                       int32_t add_mode);
SKC_API void skc_path_builder_add_path_offset(skc_path_builder_t* builder,
                                              const skc_path_t* path,
                                              float dx,
                                              float dy,
                                              int32_t add_mode);
SKC_API void skc_path_builder_add_path_matrix(skc_path_builder_t* builder,
                                              const skc_path_t* path,
                                              const skc_matrix_t* matrix,
                                              int32_t add_mode);
SKC_API void skc_path_builder_add_raw(skc_path_builder_t* builder, const skc_path_raw_t* raw);
SKC_API bool skc_path_builder_compute_finite_bounds(const skc_path_builder_t* builder,
                                                    skc_rect_t* out_bounds);
SKC_API bool skc_path_builder_compute_tight_bounds(const skc_path_builder_t* builder,
                                                   skc_rect_t* out_bounds);
SKC_API void skc_path_builder_offset(skc_path_builder_t* builder, float dx, float dy);
SKC_API void skc_path_builder_transform(skc_path_builder_t* builder, const skc_matrix_t* matrix);
SKC_API skc_path_t* skc_path_builder_snapshot(const skc_path_builder_t* builder);
SKC_API skc_path_t* skc_path_builder_detach(skc_path_builder_t* builder);

SKC_API bool skc_path_from_svg(const char* svg, skc_path_t* out_path);
SKC_API skc_string_t* skc_path_to_svg(const skc_path_t* path);

/* include/core/SkSurface.h */
SKC_API skc_surface_t* skc_surface_make_null(int32_t width, int32_t height);
SKC_API skc_surface_t* skc_surface_make_raster(const skc_image_info_t* info, size_t row_bytes);
SKC_API skc_surface_t* skc_surface_make_raster_n32_premul(int32_t width, int32_t height);
SKC_API skc_surface_t* skc_surface_wrap_pixels(const skc_image_info_t* info,
                                               void* pixels,
                                               size_t row_bytes);
SKC_API skc_surface_t* skc_surface_wrap_pixels_with_release(
        const skc_image_info_t* info,
        void* pixels,
        size_t row_bytes,
        skc_surface_pixels_release_proc release_proc,
        void* context);
SKC_API skc_surface_t* skc_surface_ref(const skc_surface_t* surface);
SKC_API void skc_surface_unref(skc_surface_t* surface);
SKC_API int32_t skc_surface_width(const skc_surface_t* surface);
SKC_API int32_t skc_surface_height(const skc_surface_t* surface);
SKC_API uint32_t skc_surface_generation_id(skc_surface_t* surface);
SKC_API void skc_surface_notify_content_will_change(skc_surface_t* surface, int32_t mode);
SKC_API bool skc_surface_get_image_info(const skc_surface_t* surface, skc_image_info_t* out_info);
SKC_API bool skc_surface_get_props(const skc_surface_t* surface, skc_surface_props_t* out_props);
SKC_API bool skc_surface_peek_pixels(const skc_surface_t* surface,
                                     skc_image_info_t* out_info,
                                     const void** out_pixels,
                                     size_t* out_row_bytes);
SKC_API skc_surface_t* skc_surface_make_surface(const skc_surface_t* surface,
                                                const skc_image_info_t* image_info);
SKC_API skc_canvas_t* skc_surface_get_canvas(const skc_surface_t* surface);
SKC_API skc_image_t* skc_surface_make_image_snapshot(const skc_surface_t* surface);
SKC_API skc_image_t* skc_surface_make_image_snapshot_bounds(const skc_surface_t* surface,
                                                            const skc_irect_t* bounds);
SKC_API bool skc_surface_write_pixels(skc_surface_t* surface,
                                      const skc_image_info_t* src_info,
                                      const void* src_pixels,
                                      size_t src_row_bytes,
                                      int32_t dst_x,
                                      int32_t dst_y);
SKC_API void skc_surface_async_rescale_and_read_pixels(const skc_surface_t* surface,
                                                       const skc_image_info_t* dst_info,
                                                       const skc_irect_t* src_rect,
                                                       int32_t rescale_gamma,
                                                       int32_t rescale_mode,
                                                       skc_async_read_result_proc callback,
                                                       void* user_context);
SKC_API void skc_surface_async_rescale_and_read_pixels_yuv420(
        const skc_surface_t* surface,
        int32_t yuv_color_space,
        const skc_color_space_t* dst_color_space,
        const skc_irect_t* src_rect,
        skc_ipoint_t dst_size,
        int32_t rescale_gamma,
        int32_t rescale_mode,
        skc_async_read_result_proc callback,
        void* user_context);
SKC_API void skc_surface_async_rescale_and_read_pixels_yuva420(
        const skc_surface_t* surface,
        int32_t yuv_color_space,
        const skc_color_space_t* dst_color_space,
        const skc_irect_t* src_rect,
        skc_ipoint_t dst_size,
        int32_t rescale_gamma,
        int32_t rescale_mode,
        skc_async_read_result_proc callback,
        void* user_context);
SKC_API void skc_surface_async_rescale_and_read_pixels_yuva420(
        const skc_surface_t* surface,
        int32_t yuv_color_space,
        const skc_color_space_t* dst_color_space,
        const skc_irect_t* src_rect,
        skc_ipoint_t dst_size,
        int32_t rescale_gamma,
        int32_t rescale_mode,
        skc_async_read_result_proc callback,
        void* user_context);

/* include/core/SkCPUContext.h and include/core/SkCPURecorder.h */
SKC_API skc_cpu_context_t* skc_cpu_context_make_default(void);
SKC_API void skc_cpu_context_destroy(skc_cpu_context_t* context);
SKC_API skc_cpu_recorder_t* skc_cpu_context_make_recorder(const skc_cpu_context_t* context);
SKC_API void skc_cpu_recorder_destroy(skc_cpu_recorder_t* recorder);
SKC_API skc_surface_t* skc_cpu_recorder_make_bitmap_surface(skc_cpu_recorder_t* recorder,
                                                            const skc_image_info_t* info,
                                                            size_t row_bytes,
                                                            const skc_surface_props_t* props);

/* include/core/SkCanvas.h */
SKC_API void skc_canvas_destroy(skc_canvas_t* canvas);
SKC_API skc_canvas_t* skc_canvas_make_null(void);
SKC_API skc_image_info_t skc_canvas_get_image_info(const skc_canvas_t* canvas);
SKC_API int32_t skc_canvas_get_save_count(const skc_canvas_t* canvas);
SKC_API skc_data_t* skc_canvas_detach_data(skc_canvas_t* canvas);
SKC_API int32_t skc_canvas_save(skc_canvas_t* canvas);
SKC_API int32_t skc_canvas_save_layer(skc_canvas_t* canvas, const skc_save_layer_rec_t* rec);
SKC_API int32_t skc_canvas_save_layer_alphaf(skc_canvas_t* canvas,
                                             const skc_rect_t* bounds,
                                             float alpha);
SKC_API void skc_canvas_restore(skc_canvas_t* canvas);
SKC_API void skc_canvas_restore_to_count(skc_canvas_t* canvas, int32_t save_count);
SKC_API void skc_canvas_clear(skc_canvas_t* canvas, skc_color_t color);
SKC_API void skc_canvas_draw_color(skc_canvas_t* canvas, skc_color_t color, int32_t blend_mode);
SKC_API void skc_canvas_draw_color4f(skc_canvas_t* canvas, const skc_color4f_t* color, int32_t blend_mode);
SKC_API void skc_canvas_translate(skc_canvas_t* canvas, float dx, float dy);
SKC_API void skc_canvas_scale(skc_canvas_t* canvas, float sx, float sy);
SKC_API void skc_canvas_skew(skc_canvas_t* canvas, float sx, float sy);
SKC_API void skc_canvas_rotate(skc_canvas_t* canvas, float degrees);
SKC_API void skc_canvas_concat_matrix(skc_canvas_t* canvas, const skc_matrix_t* matrix);
SKC_API void skc_canvas_concat_m44(skc_canvas_t* canvas, const skc_m44_t* m44);
SKC_API void skc_canvas_set_matrix(skc_canvas_t* canvas, const skc_matrix_t* matrix);
SKC_API void skc_canvas_set_m44(skc_canvas_t* canvas, const skc_m44_t* m44);
SKC_API void skc_canvas_reset_matrix(skc_canvas_t* canvas);
SKC_API skc_matrix_t skc_canvas_get_total_matrix(const skc_canvas_t* canvas);
SKC_API void skc_canvas_get_local_to_device(const skc_canvas_t* canvas, skc_m44_t* out_m44);
SKC_API void skc_canvas_clip_rect(skc_canvas_t* canvas,
                                  const skc_rect_t* rect,
                                  int32_t clip_op,
                                  bool do_anti_alias);
SKC_API void skc_canvas_clip_rrect(skc_canvas_t* canvas,
                                   const skc_rrect_t* rrect,
                                   int32_t clip_op,
                                   bool do_anti_alias);
SKC_API void skc_canvas_clip_path(skc_canvas_t* canvas,
                                  const skc_path_t* path,
                                  int32_t clip_op,
                                  bool do_anti_alias);
SKC_API void skc_canvas_clip_shader(skc_canvas_t* canvas, skc_shader_t* shader, int32_t clip_op);
SKC_API void skc_canvas_clip_region(skc_canvas_t* canvas,
                                    const skc_region_t* region,
                                    int32_t clip_op);
SKC_API bool skc_canvas_quick_reject_rect(const skc_canvas_t* canvas, const skc_rect_t* rect);
SKC_API bool skc_canvas_quick_reject_path(const skc_canvas_t* canvas, const skc_path_t* path);
SKC_API void skc_canvas_get_local_clip_bounds(const skc_canvas_t* canvas, skc_rect_t* out_bounds);
SKC_API void skc_canvas_get_device_clip_bounds(const skc_canvas_t* canvas, skc_irect_t* out_bounds);
SKC_API void* skc_canvas_access_top_layer_pixels(skc_canvas_t* canvas,
                                                 skc_image_info_t* out_info,
                                                 size_t* out_row_bytes,
                                                 skc_ipoint_t* out_origin);
SKC_API void skc_canvas_android_framework_set_device_clip_restriction(skc_canvas_t* canvas,
                                                                      const skc_irect_t* rect);
/* include/android/SkAndroidFrameworkUtils.h */
SKC_API bool skc_android_framework_clip_with_stencil(skc_canvas_t* canvas);
SKC_API void skc_android_framework_safety_net_log(const char* message);
SKC_API skc_surface_t* skc_android_framework_get_surface_from_canvas(skc_canvas_t* canvas);
SKC_API int32_t skc_android_framework_save_behind(skc_canvas_t* canvas, const skc_rect_t* subset);
SKC_API void skc_android_framework_reset_clip(skc_canvas_t* canvas);
SKC_API skc_canvas_t* skc_android_framework_get_base_wrapped_canvas(skc_canvas_t* canvas);
SKC_API bool skc_android_framework_shader_as_linear_gradient(
        const skc_shader_t* shader,
        skc_android_linear_gradient_info_t* info);
SKC_API void skc_canvas_android_top_layer_bounds(const skc_canvas_t* canvas, skc_irect_t* out_bounds);
SKC_API bool skc_canvas_android_top_layer_backend_render_target(
        const skc_canvas_t* canvas,
        skc_gr_backend_render_target_t* out_render_target);
SKC_API void skc_canvas_discard(skc_canvas_t* canvas);
SKC_API void skc_canvas_draw_paint(skc_canvas_t* canvas, const skc_paint_t* paint);
SKC_API void skc_canvas_draw_behind(skc_canvas_t* canvas, const skc_paint_t* paint);
SKC_API void skc_canvas_draw_point(skc_canvas_t* canvas, float x, float y, const skc_paint_t* paint);
SKC_API void skc_canvas_draw_points(skc_canvas_t* canvas,
                                    int32_t mode,
                                    size_t count,
                                    const skc_point_t* pts,
                                    const skc_paint_t* paint);
SKC_API void skc_canvas_draw_line(skc_canvas_t* canvas,
                                  float x0,
                                  float y0,
                                  float x1,
                                  float y1,
                                  const skc_paint_t* paint);
SKC_API void skc_canvas_draw_rect(skc_canvas_t* canvas,
                                  const skc_rect_t* rect,
                                  const skc_paint_t* paint);
SKC_API void skc_canvas_draw_irect(skc_canvas_t* canvas,
                                   const skc_irect_t* rect,
                                   const skc_paint_t* paint);
SKC_API void skc_canvas_draw_region(skc_canvas_t* canvas,
                                    const skc_region_t* region,
                                    const skc_paint_t* paint);
SKC_API void skc_canvas_draw_oval(skc_canvas_t* canvas,
                                  const skc_rect_t* oval,
                                  const skc_paint_t* paint);
SKC_API void skc_canvas_draw_circle(skc_canvas_t* canvas,
                                    float cx,
                                    float cy,
                                    float radius,
                                    const skc_paint_t* paint);
SKC_API void skc_canvas_draw_arc(skc_canvas_t* canvas,
                                 const skc_rect_t* oval,
                                 float start_angle,
                                 float sweep_angle,
                                 bool use_center,
                                 const skc_paint_t* paint);
SKC_API void skc_canvas_draw_arc_struct(skc_canvas_t* canvas,
                                        const skc_arc_t* arc,
                                        const skc_paint_t* paint);
SKC_API void skc_canvas_draw_round_rect(skc_canvas_t* canvas,
                                        const skc_rect_t* rect,
                                        float rx,
                                        float ry,
                                        const skc_paint_t* paint);
SKC_API void skc_canvas_draw_rrect(skc_canvas_t* canvas,
                                   const skc_rrect_t* rrect,
                                   const skc_paint_t* paint);
SKC_API void skc_canvas_draw_drrect(skc_canvas_t* canvas,
                                    const skc_rrect_t* outer,
                                    const skc_rrect_t* inner,
                                    const skc_paint_t* paint);
SKC_API void skc_canvas_draw_path(skc_canvas_t* canvas,
                                  const skc_path_t* path,
                                  const skc_paint_t* paint);
SKC_API void skc_canvas_draw_shadow(skc_canvas_t* canvas,
                                    const skc_path_t* path,
                                    const skc_point3_t* z_plane_params,
                                    const skc_point3_t* light_pos,
                                    float light_radius,
                                    skc_color_t ambient_color,
                                    skc_color_t spot_color,
                                    uint32_t flags);
SKC_API void skc_canvas_draw_image(skc_canvas_t* canvas,
                                   const skc_image_t* image,
                                   float left,
                                   float top,
                                   const skc_paint_t* paint);
SKC_API void skc_canvas_draw_image_rect(skc_canvas_t* canvas,
                                        const skc_image_t* image,
                                        const skc_rect_t* src,
                                        const skc_rect_t* dst,
                                        const skc_paint_t* paint);
SKC_API void skc_canvas_draw_image_rect_opts(skc_canvas_t* canvas,
                                             const skc_image_t* image,
                                             const skc_rect_t* src,
                                             const skc_rect_t* dst,
                                             const skc_sampling_options_t* sampling,
                                             const skc_paint_t* paint,
                                             int32_t constraint);
SKC_API void skc_canvas_draw_image_nine(skc_canvas_t* canvas,
                                        const skc_image_t* image,
                                        const skc_irect_t* center,
                                        const skc_rect_t* dst,
                                        int32_t filter,
                                        const skc_paint_t* paint);
SKC_API void skc_canvas_draw_image_lattice(skc_canvas_t* canvas,
                                           const skc_image_t* image,
                                           const skc_lattice_t* lattice,
                                           const skc_rect_t* dst,
                                           int32_t filter,
                                           const skc_paint_t* paint);
SKC_API void skc_canvas_draw_atlas(skc_canvas_t* canvas,
                                   const skc_image_t* atlas,
                                   const skc_rsxform_t* xform,
                                   const skc_rect_t* tex,
                                   const skc_color_t* colors,
                                   int32_t count,
                                   int32_t mode,
                                   const skc_sampling_options_t* sampling,
                                   const skc_rect_t* cull_rect,
                                   const skc_paint_t* paint);
SKC_API void skc_canvas_draw_vertices(skc_canvas_t* canvas,
                                      const skc_vertices_t* vertices,
                                      int32_t mode,
                                      const skc_paint_t* paint);
SKC_API void skc_canvas_draw_mesh(skc_canvas_t* canvas,
                                  const skc_mesh_t* mesh,
                                  skc_blender_t* blender,
                                  const skc_paint_t* paint);
SKC_API void skc_canvas_draw_patch(skc_canvas_t* canvas,
                                   const skc_point_t cubics[12],
                                   const skc_color_t colors[4],
                                   const skc_point_t tex_coords[4],
                                   int32_t mode,
                                   const skc_paint_t* paint);
SKC_API void skc_canvas_draw_simple_text(skc_canvas_t* canvas,
                                         const void* text,
                                         size_t byte_length,
                                         int32_t encoding,
                                         float x,
                                         float y,
                                         const skc_font_t* font,
                                         const skc_paint_t* paint);
SKC_API void skc_canvas_draw_string(skc_canvas_t* canvas,
                                    const char* str,
                                    float x,
                                    float y,
                                    const skc_font_t* font,
                                    const skc_paint_t* paint);
SKC_API void skc_canvas_draw_glyphs(skc_canvas_t* canvas,
                                    int32_t count,
                                    const uint16_t* glyphs,
                                    const skc_point_t* positions,
                                    skc_point_t origin,
                                    const skc_font_t* font,
                                    const skc_paint_t* paint);
SKC_API void skc_canvas_draw_glyphs_with_clusters(skc_canvas_t* canvas,
                                                  int32_t count,
                                                  const uint16_t* glyphs,
                                                  const skc_point_t* positions,
                                                  const uint32_t* clusters,
                                                  int32_t text_byte_count,
                                                  const char* utf8text,
                                                  skc_point_t origin,
                                                  const skc_font_t* font,
                                                  const skc_paint_t* paint);
SKC_API void skc_canvas_draw_glyphs_rsxform(skc_canvas_t* canvas,
                                            int32_t count,
                                            const uint16_t* glyphs,
                                            const skc_rsxform_t* xform,
                                            skc_point_t origin,
                                            const skc_font_t* font,
                                            const skc_paint_t* paint);
SKC_API void skc_canvas_draw_text_blob(skc_canvas_t* canvas,
                                       const skc_text_blob_t* blob,
                                       float x,
                                       float y,
                                       const skc_paint_t* paint);
SKC_API void skc_canvas_draw_slug(skc_canvas_t* canvas,
                                  const skc_slug_t* slug,
                                  const skc_paint_t* paint);
SKC_API void skc_canvas_draw_drawable(skc_canvas_t* canvas,
                                      skc_drawable_t* drawable,
                                      const skc_matrix_t* matrix);
SKC_API void skc_canvas_draw_picture(skc_canvas_t* canvas,
                                     const skc_picture_t* picture,
                                     const skc_matrix_t* matrix,
                                     const skc_paint_t* paint);
SKC_API void skc_canvas_draw_annotation(skc_canvas_t* canvas,
                                        const skc_rect_t* rect,
                                        const char* key,
                                        skc_data_t* value);
SKC_API void skc_canvas_annotate_rect_with_url(skc_canvas_t* canvas,
                                               const skc_rect_t* rect,
                                               skc_data_t* value);
SKC_API void skc_canvas_annotate_named_destination(skc_canvas_t* canvas,
                                                   const skc_point_t* point,
                                                   skc_data_t* value);
SKC_API void skc_canvas_annotate_link_to_destination(skc_canvas_t* canvas,
                                                     const skc_rect_t* rect,
                                                     skc_data_t* value);
SKC_API void skc_canvas_experimental_draw_edge_aa_quad(skc_canvas_t* canvas,
                                                       const skc_rect_t* rect,
                                                       const skc_point_t clip[4],
                                                       int32_t aa_flags,
                                                       const skc_color4f_t* color,
                                                       int32_t mode);
SKC_API void skc_canvas_draw_edge_aa_image_set(skc_canvas_t* canvas,
                                               const skc_canvas_image_set_entry_t* entries,
                                               int32_t count,
                                               const skc_point_t* dst_clips,
                                               const skc_matrix_t* pre_view_matrices,
                                               const skc_sampling_options_t* sampling,
                                               const skc_paint_t* paint,
                                               int32_t src_rect_constraint);
SKC_API skc_canvas_t* skc_canvas_make_overdraw(skc_canvas_t* canvas);

/* include/core/SkTiledImageUtils.h */
SKC_API void skc_tiled_draw_image_rect(skc_canvas_t* canvas,
                                       const skc_image_t* image,
                                       const skc_rect_t* src,
                                       const skc_rect_t* dst,
                                       const skc_paint_t* paint,
                                       int32_t src_rect_constraint);
SKC_API void skc_get_image_key_values(const skc_image_t* image,
                                      uint32_t key_values[SKC_NUM_IMAGE_KEY_VALUES]);

/* include/core/SkImage.h */
/* include/core/SkBitmap.h */
SKC_API skc_bitmap_t* skc_bitmap_create(void);
SKC_API skc_bitmap_t* skc_bitmap_create_copy(const skc_bitmap_t* src);
SKC_API void skc_bitmap_destroy(skc_bitmap_t* bitmap);
SKC_API bool skc_bitmap_set_info(skc_bitmap_t* bitmap,
                                 const skc_image_info_t* info,
                                 size_t row_bytes);
SKC_API bool skc_bitmap_try_alloc_pixels(skc_bitmap_t* bitmap,
                                         const skc_image_info_t* info,
                                         size_t row_bytes);
SKC_API void skc_bitmap_alloc_n32_pixels(skc_bitmap_t* bitmap,
                                         int32_t width,
                                         int32_t height,
                                         bool is_opaque);
SKC_API int32_t skc_bitmap_width(const skc_bitmap_t* bitmap);
SKC_API int32_t skc_bitmap_height(const skc_bitmap_t* bitmap);
SKC_API size_t skc_bitmap_row_bytes(const skc_bitmap_t* bitmap);
SKC_API void* skc_bitmap_get_pixels(skc_bitmap_t* bitmap);
SKC_API const void* skc_bitmap_get_pixels_const(const skc_bitmap_t* bitmap);
SKC_API void skc_bitmap_erase_color(skc_bitmap_t* bitmap, skc_color_t color);
SKC_API bool skc_bitmap_is_immutable(const skc_bitmap_t* bitmap);
SKC_API void skc_bitmap_set_immutable(skc_bitmap_t* bitmap);
SKC_API bool skc_bitmap_heap_allocator_alloc_pixel_ref(skc_bitmap_t* bitmap);

/* include/core/SkImage.h */
SKC_API skc_image_t* skc_image_make_deferred_from_encoded(const skc_data_t* encoded_data);
SKC_API skc_image_t* skc_image_make_deferred_from_generator(skc_image_generator_t* image_generator);
SKC_API skc_image_t* skc_image_make_deferred_from_picture(const skc_picture_t* picture,
                                                          int32_t width,
                                                          int32_t height,
                                                          const skc_matrix_t* matrix,
                                                          const skc_paint_t* paint,
                                                          int32_t bit_depth);
SKC_API skc_image_t* skc_image_make_deferred_from_picture_with_props(
        const skc_picture_t* picture,
        int32_t width,
        int32_t height,
        const skc_matrix_t* matrix,
        const skc_paint_t* paint,
        int32_t bit_depth,
        const skc_surface_props_t* props);
SKC_API skc_image_t* skc_image_make_raster_from_bitmap(const skc_bitmap_t* bitmap);
SKC_API skc_image_t* skc_image_make_raster_from_compressed_texture_data(const skc_data_t* data,
                                                                        int32_t width,
                                                                        int32_t height,
                                                                        int32_t compression_type);
SKC_API skc_image_t* skc_image_make_raster_from_pixmap_copy(const skc_image_info_t* info,
                                                            const void* pixels,
                                                            size_t row_bytes);
SKC_API skc_image_t* skc_image_make_raster_from_pixmap(const skc_image_info_t* info,
                                                       const void* pixels,
                                                       size_t row_bytes,
                                                       skc_image_raster_release_proc release_proc,
                                                       void* context);
SKC_API skc_image_t* skc_image_make_raster_from_data(const skc_image_info_t* info,
                                                     const skc_data_t* pixels,
                                                     size_t row_bytes);
SKC_API skc_image_t* skc_image_make_with_filter(const skc_image_t* src,
                                                const skc_image_filter_t* filter,
                                                const skc_irect_t* subset,
                                                const skc_irect_t* clip_bounds,
                                                skc_irect_t* out_subset,
                                                skc_ipoint_t* out_offset);
SKC_API skc_image_t* skc_image_ref(const skc_image_t* image);
SKC_API void skc_image_unref(skc_image_t* image);
SKC_API int32_t skc_image_width(const skc_image_t* image);
SKC_API int32_t skc_image_height(const skc_image_t* image);
SKC_API bool skc_image_get_image_info(const skc_image_t* image, skc_image_info_t* out_info);
SKC_API skc_ipoint_t skc_image_dimensions(const skc_image_t* image);
SKC_API skc_irect_t skc_image_bounds(const skc_image_t* image);
SKC_API uint32_t skc_image_unique_id(const skc_image_t* image);
SKC_API bool skc_image_is_alpha_only(const skc_image_t* image);
SKC_API bool skc_image_is_opaque(const skc_image_t* image);
SKC_API bool skc_image_is_texture_backed(const skc_image_t* image);
SKC_API bool skc_image_is_lazy_generated(const skc_image_t* image);
SKC_API bool skc_image_has_mipmaps(const skc_image_t* image);
SKC_API int32_t skc_image_alpha_type(const skc_image_t* image);
SKC_API int32_t skc_image_color_type(const skc_image_t* image);
SKC_API bool skc_image_is_valid(const skc_image_t* image);
SKC_API bool skc_image_peek_pixels(const skc_image_t* image,
                                   skc_image_info_t* out_info,
                                   const void** out_pixels,
                                   size_t* out_row_bytes);
SKC_API skc_color_space_t* skc_image_ref_color_space(const skc_image_t* image);
SKC_API bool skc_image_read_pixels(const skc_image_t* image,
                                   const skc_image_info_t* dst_info,
                                   void* dst_pixels,
                                   size_t dst_row_bytes,
                                   int32_t src_x,
                                   int32_t src_y);
SKC_API skc_shader_t* skc_image_make_shader(const skc_image_t* image,
                                            int32_t tile_mode_x,
                                            int32_t tile_mode_y,
                                            const skc_sampling_options_t* sampling,
                                            const skc_matrix_t* local_matrix);
SKC_API skc_shader_t* skc_image_make_raw_shader(const skc_image_t* image,
                                                int32_t tile_mode_x,
                                                int32_t tile_mode_y,
                                                const skc_sampling_options_t* sampling,
                                                const skc_matrix_t* local_matrix);
SKC_API bool skc_image_scale_pixels(const skc_image_t* image,
                                    const skc_image_info_t* dst_info,
                                    void* dst_pixels,
                                    size_t dst_row_bytes,
                                    const skc_sampling_options_t* sampling,
                                    int32_t caching_hint);
SKC_API void skc_image_async_rescale_and_read_pixels(const skc_image_t* image,
                                                     const skc_image_info_t* dst_info,
                                                     const skc_irect_t* src_rect,
                                                     int32_t rescale_gamma,
                                                     int32_t rescale_mode,
                                                     skc_async_read_result_proc callback,
                                                     void* user_context);
SKC_API void skc_image_async_rescale_and_read_pixels_yuv420(
        const skc_image_t* image,
        int32_t yuv_color_space,
        const skc_color_space_t* dst_color_space,
        const skc_irect_t* src_rect,
        skc_ipoint_t dst_size,
        int32_t rescale_gamma,
        int32_t rescale_mode,
        skc_async_read_result_proc callback,
        void* user_context);
SKC_API void skc_image_async_rescale_and_read_pixels_yuva420(
        const skc_image_t* image,
        int32_t yuv_color_space,
        const skc_color_space_t* dst_color_space,
        const skc_irect_t* src_rect,
        skc_ipoint_t dst_size,
        int32_t rescale_gamma,
        int32_t rescale_mode,
        skc_async_read_result_proc callback,
        void* user_context);
SKC_API void skc_image_async_rescale_and_read_pixels_yuva420(
        const skc_image_t* image,
        int32_t yuv_color_space,
        const skc_color_space_t* dst_color_space,
        const skc_irect_t* src_rect,
        skc_ipoint_t dst_size,
        int32_t rescale_gamma,
        int32_t rescale_mode,
        skc_async_read_result_proc callback,
        void* user_context);
SKC_API int32_t skc_async_read_result_count(const skc_async_read_result_t* result);
SKC_API const void* skc_async_read_result_data(const skc_async_read_result_t* result,
                                               int32_t plane_index);
SKC_API size_t skc_async_read_result_row_bytes(const skc_async_read_result_t* result,
                                               int32_t plane_index);
SKC_API skc_data_t* skc_image_ref_encoded_data(const skc_image_t* image);
SKC_API skc_image_t* skc_image_make_subset(const skc_image_t* image, const skc_irect_t* subset);
SKC_API skc_image_t* skc_image_make_temporary_image(const skc_image_t* image);
SKC_API skc_image_t* skc_image_reinterpret_color_space(const skc_image_t* image,
                                                       const skc_color_space_t* color_space);
SKC_API skc_image_t* skc_image_make_color_space(const skc_image_t* image,
                                                const skc_color_space_t* color_space);
SKC_API skc_image_t* skc_image_make_color_type_and_color_space(const skc_image_t* image,
                                                               int32_t color_type,
                                                               const skc_color_space_t* color_space);
SKC_API skc_image_t* skc_image_with_default_mipmaps(const skc_image_t* image);
SKC_API skc_image_t* skc_image_make_scaled(const skc_image_t* image,
                                           const skc_image_info_t* info,
                                           const skc_sampling_options_t* sampling);
SKC_API skc_image_generator_t* skc_image_generator_make_from_encoded(const skc_data_t* encoded_data,
                                                                     bool has_alpha_type,
                                                                     int32_t alpha_type);
SKC_API skc_image_generator_t* skc_image_generator_make_from_encoded_wic(
        const skc_data_t* encoded_data);
SKC_API skc_image_generator_t* skc_image_generator_make_from_encoded_cg(
        const skc_data_t* encoded_data);
SKC_API skc_image_generator_t* skc_image_generator_make_from_encoded_ndk(
        const skc_data_t* encoded_data);
SKC_API void skc_image_generator_destroy(skc_image_generator_t* image_generator);
SKC_API uint32_t skc_image_generator_unique_id(const skc_image_generator_t* image_generator);
SKC_API bool skc_image_generator_get_info(const skc_image_generator_t* image_generator,
                                          skc_image_info_t* out_info);
SKC_API skc_data_t* skc_image_generator_ref_encoded_data(
        const skc_image_generator_t* image_generator);

/* include/core/SkSurface.h readback */
SKC_API bool skc_surface_read_pixels(const skc_surface_t* surface,
                                     const skc_image_info_t* dst_info,
                                     void* dst_pixels,
                                     size_t dst_row_bytes,
                                     int32_t src_x,
                                     int32_t src_y);

/* include/utils/SkParse.h */
SKC_API int32_t skc_parse_count(const char* str);
SKC_API int32_t skc_parse_count_sep(const char* str, char separator);
SKC_API bool skc_parse_find_color(const char* str, skc_color_t* value, const char** out_next);
SKC_API bool skc_parse_find_hex(const char* str, uint32_t* value, const char** out_next);
SKC_API bool skc_parse_find_named_color(const char* str,
                                        size_t len,
                                        skc_color_t* value,
                                        const char** out_next);
SKC_API bool skc_parse_find_s32(const char* str, int32_t* value);
SKC_API bool skc_parse_find_scalar(const char* str, float* value);
SKC_API bool skc_parse_find_scalars(const char* str,
                                    float* values,
                                    int32_t count,
                                    const char** out_next);
SKC_API bool skc_parse_find_bool(const char* str, bool* value);
SKC_API int32_t skc_parse_find_list(const char* str, const char* list);

/* include/utils/SkParsePath.h */
SKC_API skc_path_t* skc_parse_path_from_svg(const char* svg_path);

/* include/utils/SkCanvasStateUtils.h */
SKC_API skc_canvas_state_t* skc_canvas_state_capture(skc_canvas_t* canvas);
SKC_API skc_canvas_t* skc_canvas_make_from_state(const skc_canvas_state_t* state);
SKC_API void skc_canvas_state_release(skc_canvas_state_t* state);

/* include/utils/SkEventTracer.h */
SKC_API void* skc_event_tracer_get_instance(void);

/* include/utils/SkNoDrawCanvas.h */
SKC_API skc_nodraw_canvas_t* skc_nodraw_canvas_create(int32_t width, int32_t height);
SKC_API void skc_nodraw_canvas_destroy(skc_nodraw_canvas_t* canvas);
SKC_API void skc_nodraw_canvas_reset(skc_nodraw_canvas_t* canvas, int32_t width, int32_t height);
SKC_API skc_canvas_t* skc_nodraw_canvas_wrap_canvas(skc_nodraw_canvas_t* canvas);

/* include/utils/SkNWayCanvas.h */
SKC_API skc_nway_canvas_t* skc_nway_canvas_create(int32_t width, int32_t height);
SKC_API void skc_nway_canvas_destroy(skc_nway_canvas_t* canvas);
SKC_API void skc_nway_canvas_add_canvas(skc_nway_canvas_t* nway, skc_canvas_t* canvas);
SKC_API void skc_nway_canvas_remove_canvas(skc_nway_canvas_t* nway, skc_canvas_t* canvas);
SKC_API void skc_nway_canvas_remove_all(skc_nway_canvas_t* nway);
SKC_API skc_canvas_t* skc_nway_canvas_wrap_canvas(skc_nway_canvas_t* canvas);

/* include/utils/SkPaintFilterCanvas.h */
SKC_API skc_paint_filter_canvas_t* skc_paint_filter_canvas_create(skc_canvas_t* target,
                                                                  skc_paint_filter_proc filter_proc,
                                                                  void* user_context);
SKC_API void skc_paint_filter_canvas_destroy(skc_paint_filter_canvas_t* canvas);
SKC_API skc_canvas_t* skc_paint_filter_canvas_wrap_canvas(skc_paint_filter_canvas_t* canvas);

/* include/core/SkTraceMemoryDump.h */
SKC_API skc_trace_memory_dump_t* skc_trace_memory_dump_create(
        skc_trace_dump_numeric_proc dump_numeric_proc,
        skc_trace_dump_string_proc dump_string_proc,
        skc_trace_set_memory_backing_proc set_memory_backing_proc,
        skc_trace_get_requested_details_proc get_requested_details_proc,
        void* user_context);
SKC_API void skc_trace_memory_dump_destroy(skc_trace_memory_dump_t* dump);
SKC_API void skc_trace_memory_dump_dump_numeric_value(skc_trace_memory_dump_t* dump,
                                                      const char* dump_name,
                                                      const char* value_name,
                                                      const char* units,
                                                      uint64_t value);
SKC_API void skc_trace_memory_dump_dump_string_value(skc_trace_memory_dump_t* dump,
                                                     const char* dump_name,
                                                     const char* value_name,
                                                     const char* value);
SKC_API void skc_trace_memory_dump_set_memory_backing(skc_trace_memory_dump_t* dump,
                                                      const char* dump_name,
                                                      const char* backing_type,
                                                      const char* backing_object_id);
SKC_API int32_t skc_trace_memory_dump_get_requested_details(const skc_trace_memory_dump_t* dump);

/* include/gpu/ShaderErrorHandler.h */
SKC_API skc_shader_error_handler_t* skc_shader_error_handler_get_default(void);
SKC_API skc_shader_error_handler_t* skc_shader_error_handler_create(
        skc_shader_compile_error_proc compile_error_proc, void* user_context);
SKC_API void skc_shader_error_handler_destroy(skc_shader_error_handler_t* handler);
SKC_API void skc_shader_error_handler_compile_error(skc_shader_error_handler_t* handler,
                                                    const char* shader,
                                                    const char* errors,
                                                    bool shader_was_cached);

/* include/utils/SkCamera.h */
SKC_API skc_3dview_t* skc_3dview_create(void);
SKC_API void skc_3dview_destroy(skc_3dview_t* view);
SKC_API void skc_3dview_save(skc_3dview_t* view);
SKC_API void skc_3dview_restore(skc_3dview_t* view);
SKC_API void skc_3dview_translate(skc_3dview_t* view, float x, float y, float z);
SKC_API void skc_3dview_rotate_x(skc_3dview_t* view, float degrees);
SKC_API void skc_3dview_rotate_y(skc_3dview_t* view, float degrees);
SKC_API void skc_3dview_rotate_z(skc_3dview_t* view, float degrees);
SKC_API void skc_3dview_get_matrix(const skc_3dview_t* view, skc_matrix_t* out_matrix);
SKC_API void skc_3dview_apply_to_canvas(const skc_3dview_t* view, skc_canvas_t* canvas);
SKC_API float skc_3dview_dot_with_normal(const skc_3dview_t* view, float dx, float dy, float dz);

/* include/utils/SkShadowUtils.h */
SKC_API void skc_shadowutils_draw_shadow(skc_canvas_t* canvas,
                                         const skc_path_t* path,
                                         const skc_point3_t* z_plane_params,
                                         const skc_point3_t* light_pos,
                                         float light_radius,
                                         skc_color_t ambient_color,
                                         skc_color_t spot_color,
                                         uint32_t flags);
SKC_API bool skc_shadowutils_get_local_bounds(const skc_matrix_t* ctm,
                                              const skc_path_t* path,
                                              const skc_point3_t* z_plane_params,
                                              const skc_point3_t* light_pos,
                                              float light_radius,
                                              uint32_t flags,
                                              skc_rect_t* bounds);
SKC_API void skc_shadowutils_compute_tonal_colors(skc_color_t in_ambient_color,
                                                  skc_color_t in_spot_color,
                                                  skc_color_t* out_ambient_color,
                                                  skc_color_t* out_spot_color);

/* include/core/SkContourMeasure.h */
SKC_API skc_contour_measure_iter_t* skc_contour_measure_iter_create(const skc_path_t* path,
                                                                    bool force_closed,
                                                                    float res_scale);
SKC_API void skc_contour_measure_iter_destroy(skc_contour_measure_iter_t* iter);
SKC_API void skc_contour_measure_iter_reset(skc_contour_measure_iter_t* iter,
                                            const skc_path_t* path,
                                            bool force_closed,
                                            float res_scale);
SKC_API skc_contour_measure_t* skc_contour_measure_iter_next(skc_contour_measure_iter_t* iter);
SKC_API void skc_contour_measure_unref(skc_contour_measure_t* measure);
SKC_API float skc_contour_measure_length(const skc_contour_measure_t* measure);
SKC_API bool skc_contour_measure_is_closed(const skc_contour_measure_t* measure);
SKC_API bool skc_contour_measure_get_pos_tan(const skc_contour_measure_t* measure,
                                             float distance,
                                             skc_point_t* position,
                                             skc_point_t* tangent);
SKC_API bool skc_contour_measure_get_matrix(const skc_contour_measure_t* measure,
                                            float distance,
                                            skc_matrix_t* matrix,
                                            uint32_t flags);
SKC_API skc_path_t* skc_contour_measure_get_segment(const skc_contour_measure_t* measure,
                                                    float start_distance,
                                                    float stop_distance,
                                                    bool start_with_move_to);
SKC_API skc_path_measure_t* skc_path_measure_create(const skc_path_t* path,
                                                    bool force_closed,
                                                    float res_scale);
SKC_API void skc_path_measure_destroy(skc_path_measure_t* measure);
SKC_API void skc_path_measure_set_path(skc_path_measure_t* measure,
                                       const skc_path_t* path,
                                       bool force_closed);
SKC_API float skc_path_measure_get_length(skc_path_measure_t* measure);
SKC_API bool skc_path_measure_get_pos_tan(skc_path_measure_t* measure,
                                          float distance,
                                          skc_point_t* position,
                                          skc_point_t* tangent);
SKC_API bool skc_path_measure_get_matrix(skc_path_measure_t* measure,
                                         float distance,
                                         skc_matrix_t* matrix,
                                         uint32_t flags);
SKC_API skc_path_t* skc_path_measure_get_segment(skc_path_measure_t* measure,
                                                 float start_distance,
                                                 float stop_distance,
                                                 bool start_with_move_to);
SKC_API bool skc_path_measure_is_closed(skc_path_measure_t* measure);
SKC_API bool skc_path_measure_next_contour(skc_path_measure_t* measure);
SKC_API skc_path_iter_t* skc_path_iter_create(const skc_path_t* path);
SKC_API void skc_path_iter_destroy(skc_path_iter_t* iter);
SKC_API bool skc_path_iter_next(skc_path_iter_t* iter,
                                int32_t* out_verb,
                                skc_point_t out_points[4],
                                int32_t* out_point_count,
                                float* out_conic_weight);
SKC_API skc_path_legacy_iter_t* skc_path_legacy_iter_create(const skc_path_t* path,
                                                            bool force_close);
SKC_API void skc_path_legacy_iter_destroy(skc_path_legacy_iter_t* iter);
SKC_API void skc_path_legacy_iter_set_path(skc_path_legacy_iter_t* iter,
                                           const skc_path_t* path,
                                           bool force_close);
SKC_API bool skc_path_legacy_iter_next(skc_path_legacy_iter_t* iter,
                                       int32_t* out_verb,
                                       skc_point_t out_points[4],
                                       int32_t* out_point_count);
SKC_API float skc_path_legacy_iter_conic_weight(const skc_path_legacy_iter_t* iter);
SKC_API bool skc_path_legacy_iter_is_close_line(const skc_path_legacy_iter_t* iter);
SKC_API bool skc_path_legacy_iter_is_closed_contour(const skc_path_legacy_iter_t* iter);
SKC_API skc_path_raw_iter_t* skc_path_raw_iter_create(const skc_path_t* path);
SKC_API void skc_path_raw_iter_destroy(skc_path_raw_iter_t* iter);
SKC_API void skc_path_raw_iter_set_path(skc_path_raw_iter_t* iter, const skc_path_t* path);
SKC_API bool skc_path_raw_iter_next(skc_path_raw_iter_t* iter,
                                    int32_t* out_verb,
                                    skc_point_t out_points[4],
                                    int32_t* out_point_count);
SKC_API int32_t skc_path_raw_iter_peek(const skc_path_raw_iter_t* iter);
SKC_API float skc_path_raw_iter_conic_weight(const skc_path_raw_iter_t* iter);

/* include/core/SkRegion.h */
SKC_API skc_region_t* skc_region_create(void);
SKC_API skc_region_t* skc_region_create_with_rect(const skc_irect_t* rect);
SKC_API skc_region_t* skc_region_copy(const skc_region_t* region);
SKC_API void skc_region_destroy(skc_region_t* region);
SKC_API bool skc_region_set_empty(skc_region_t* region);
SKC_API bool skc_region_set_rect(skc_region_t* region, const skc_irect_t* rect);
SKC_API bool skc_region_set_region(skc_region_t* region, const skc_region_t* src);
SKC_API bool skc_region_set_rects(skc_region_t* region, const skc_irect_t* rects, int32_t count);
SKC_API bool skc_region_set_path(skc_region_t* region,
                                 const skc_path_t* path,
                                 const skc_region_t* clip);
SKC_API bool skc_region_get_boundary_path(const skc_region_t* region, skc_path_t* out_path);
SKC_API bool skc_region_is_empty(const skc_region_t* region);
SKC_API bool skc_region_is_rect(const skc_region_t* region);
SKC_API bool skc_region_is_complex(const skc_region_t* region);
SKC_API skc_irect_t skc_region_get_bounds(const skc_region_t* region);
SKC_API int32_t skc_region_compute_complexity(const skc_region_t* region);
SKC_API bool skc_region_contains_point(const skc_region_t* region, int32_t x, int32_t y);
SKC_API bool skc_region_contains_rect(const skc_region_t* region, const skc_irect_t* rect);
SKC_API bool skc_region_contains_region(const skc_region_t* region, const skc_region_t* other);
SKC_API bool skc_region_intersects_rect(const skc_region_t* region, const skc_irect_t* rect);
SKC_API bool skc_region_intersects_region(const skc_region_t* region, const skc_region_t* other);
SKC_API void skc_region_translate(const skc_region_t* region,
                                  int32_t dx,
                                  int32_t dy,
                                  skc_region_t* out_region);
SKC_API bool skc_region_op_rect(skc_region_t* region, const skc_irect_t* rect, int32_t op);
SKC_API bool skc_region_op_region(skc_region_t* region, const skc_region_t* other, int32_t op);

SKC_API skc_region_iterator_t* skc_region_iterator_create(const skc_region_t* region);
SKC_API void skc_region_iterator_destroy(skc_region_iterator_t* it);
SKC_API bool skc_region_iterator_rewind(skc_region_iterator_t* it);
SKC_API bool skc_region_iterator_done(const skc_region_iterator_t* it);
SKC_API void skc_region_iterator_next(skc_region_iterator_t* it);
SKC_API skc_irect_t skc_region_iterator_rect(const skc_region_iterator_t* it);

SKC_API skc_region_cliperator_t* skc_region_cliperator_create(const skc_region_t* region,
                                                              const skc_irect_t* clip);
SKC_API void skc_region_cliperator_destroy(skc_region_cliperator_t* it);
SKC_API bool skc_region_cliperator_done(skc_region_cliperator_t* it);
SKC_API void skc_region_cliperator_next(skc_region_cliperator_t* it);
SKC_API skc_irect_t skc_region_cliperator_rect(const skc_region_cliperator_t* it);

SKC_API skc_region_spanerator_t* skc_region_spanerator_create(const skc_region_t* region,
                                                              int32_t y,
                                                              int32_t left,
                                                              int32_t right);
SKC_API void skc_region_spanerator_destroy(skc_region_spanerator_t* it);
SKC_API bool skc_region_spanerator_next(skc_region_spanerator_t* it,
                                        int32_t* out_left,
                                        int32_t* out_right);

/* include/core/SkVertices.h */
SKC_API skc_vertices_t* skc_vertices_make_copy(int32_t mode,
                                               int32_t vertex_count,
                                               const skc_point_t* positions,
                                               const skc_point_t* texs,
                                               const skc_color_t* colors,
                                               int32_t index_count,
                                               const uint16_t* indices);
SKC_API skc_vertices_t* skc_vertices_ref(const skc_vertices_t* vertices);
SKC_API void skc_vertices_unref(skc_vertices_t* vertices);
SKC_API uint32_t skc_vertices_unique_id(const skc_vertices_t* vertices);
SKC_API void skc_vertices_get_bounds(const skc_vertices_t* vertices, skc_rect_t* out_bounds);
SKC_API size_t skc_vertices_approximate_size(const skc_vertices_t* vertices);

SKC_API skc_vertices_builder_t* skc_vertices_builder_create(int32_t mode,
                                                            int32_t vertex_count,
                                                            int32_t index_count,
                                                            uint32_t flags);
SKC_API void skc_vertices_builder_destroy(skc_vertices_builder_t* builder);
SKC_API bool skc_vertices_builder_is_valid(const skc_vertices_builder_t* builder);
SKC_API skc_point_t* skc_vertices_builder_positions(skc_vertices_builder_t* builder);
SKC_API uint16_t* skc_vertices_builder_indices(skc_vertices_builder_t* builder);
SKC_API skc_point_t* skc_vertices_builder_tex_coords(skc_vertices_builder_t* builder);
SKC_API skc_color_t* skc_vertices_builder_colors(skc_vertices_builder_t* builder);
SKC_API skc_vertices_t* skc_vertices_builder_detach(skc_vertices_builder_t* builder);

typedef struct skc_mesh_attribute_t {
    int32_t type;
    size_t offset;
    const char* name;
} skc_mesh_attribute_t;

typedef struct skc_mesh_varying_t {
    int32_t type;
    const char* name;
} skc_mesh_varying_t;

/* include/core/SkMesh.h */
SKC_API skc_mesh_specification_t* skc_mesh_specification_ref(const skc_mesh_specification_t* spec);
SKC_API void skc_mesh_specification_unref(skc_mesh_specification_t* spec);
SKC_API skc_mesh_specification_t* skc_mesh_specification_make(
        size_t attribute_count,
        const skc_mesh_attribute_t* attributes,
        size_t vertex_stride,
        size_t varying_count,
        const skc_mesh_varying_t* varyings,
        const char* vertex_shader,
        const char* fragment_shader,
        skc_string_t* error_out);

SKC_API skc_mesh_t* skc_mesh_make(
        skc_mesh_specification_t* spec,
        int32_t mode,
        skc_mesh_vertex_buffer_t* vb,
        size_t vertex_count,
        size_t vertex_offset,
        const skc_rect_t* bounds);

SKC_API skc_mesh_t* skc_mesh_make_indexed(
        skc_mesh_specification_t* spec,
        int32_t mode,
        skc_mesh_vertex_buffer_t* vb,
        size_t vertex_count,
        size_t vertex_offset,
        skc_mesh_index_buffer_t* ib,
        size_t index_count,
        size_t index_offset,
        const skc_rect_t* bounds);

SKC_API skc_mesh_t* skc_mesh_create_empty(void);
SKC_API void skc_mesh_destroy(skc_mesh_t* mesh);
SKC_API bool skc_mesh_is_valid(const skc_mesh_t* mesh);
SKC_API skc_mesh_index_buffer_t* skc_mesh_make_index_buffer(const void* data, size_t size);
SKC_API skc_mesh_index_buffer_t* skc_mesh_copy_index_buffer(const skc_mesh_index_buffer_t* buffer);
SKC_API void skc_mesh_index_buffer_destroy(skc_mesh_index_buffer_t* buffer);
SKC_API size_t skc_mesh_index_buffer_size(const skc_mesh_index_buffer_t* buffer);
SKC_API skc_mesh_vertex_buffer_t* skc_mesh_make_vertex_buffer(const void* data, size_t size);
SKC_API skc_mesh_vertex_buffer_t* skc_mesh_copy_vertex_buffer(
        const skc_mesh_vertex_buffer_t* buffer);
SKC_API void skc_mesh_vertex_buffer_destroy(skc_mesh_vertex_buffer_t* buffer);
SKC_API size_t skc_mesh_vertex_buffer_size(const skc_mesh_vertex_buffer_t* buffer);

SKC_API bool skc_mesh_index_buffer_update(skc_mesh_index_buffer_t* buffer,
                                          skc_gr_direct_context_t* context,
                                          const void* data,
                                          size_t offset,
                                          size_t size);
SKC_API bool skc_mesh_vertex_buffer_update(skc_mesh_vertex_buffer_t* buffer,
                                           skc_gr_direct_context_t* context,
                                           const void* data,
                                           size_t offset,
                                           size_t size);

/* include/core/SkDrawable.h */
SKC_API skc_drawable_t* skc_drawable_deserialize(const void* data, size_t size);
SKC_API skc_drawable_t* skc_drawable_ref(const skc_drawable_t* drawable);
SKC_API void skc_drawable_unref(skc_drawable_t* drawable);
SKC_API void skc_drawable_draw(skc_drawable_t* drawable,
                               skc_canvas_t* canvas,
                               const skc_matrix_t* matrix);
SKC_API void skc_drawable_draw_xy(skc_drawable_t* drawable, skc_canvas_t* canvas, float x, float y);
SKC_API skc_picture_t* skc_drawable_make_picture_snapshot(skc_drawable_t* drawable);
SKC_API uint32_t skc_drawable_get_generation_id(skc_drawable_t* drawable);
SKC_API void skc_drawable_get_bounds(skc_drawable_t* drawable, skc_rect_t* out_bounds);
SKC_API size_t skc_drawable_approximate_bytes_used(skc_drawable_t* drawable);
SKC_API void skc_drawable_notify_drawing_changed(skc_drawable_t* drawable);

/* include/core/SkPictureRecorder.h and include/core/SkPicture.h */
SKC_API skc_bbh_factory_t* skc_bbh_factory_create_rtree(void);
SKC_API void skc_bbh_factory_destroy(skc_bbh_factory_t* factory);
SKC_API skc_picture_recorder_t* skc_picture_recorder_create(void);
SKC_API void skc_picture_recorder_destroy(skc_picture_recorder_t* recorder);
SKC_API skc_canvas_t* skc_picture_recorder_begin(skc_picture_recorder_t* recorder,
                                                 const skc_rect_t* cull_rect);
SKC_API skc_canvas_t* skc_picture_recorder_begin_with_bbh(skc_picture_recorder_t* recorder,
                                                          const skc_rect_t* cull_rect,
                                                          skc_bbh_factory_t* factory);
SKC_API skc_picture_t* skc_picture_recorder_finish_picture(skc_picture_recorder_t* recorder);
SKC_API skc_picture_t* skc_picture_recorder_finish_picture_with_cull(
        skc_picture_recorder_t* recorder, const skc_rect_t* cull_rect);
SKC_API skc_picture_t* skc_picture_make_from_data(const skc_data_t* data);
SKC_API skc_picture_t* skc_picture_make_placeholder(const skc_rect_t* cull_rect);
SKC_API skc_picture_t* skc_picture_ref(const skc_picture_t* picture);
SKC_API void skc_picture_unref(skc_picture_t* picture);
SKC_API void skc_picture_playback(const skc_picture_t* picture, skc_canvas_t* canvas);
SKC_API void skc_picture_playback_with_abort(const skc_picture_t* picture,
                                             skc_canvas_t* canvas,
                                             skc_picture_abort_proc abort_proc,
                                             void* user_context);
SKC_API skc_rect_t skc_picture_cull_rect(const skc_picture_t* picture);
SKC_API uint32_t skc_picture_unique_id(const skc_picture_t* picture);
SKC_API skc_data_t* skc_picture_serialize(const skc_picture_t* picture);
SKC_API int32_t skc_picture_approximate_op_count(const skc_picture_t* picture, bool nested);
SKC_API size_t skc_picture_approximate_bytes_used(const skc_picture_t* picture);

/* include/core/SkTextBlob.h */
typedef struct skc_run_buffer_t {
    uint16_t* glyphs;
    float* pos;
    char* utf8text;
    uint32_t* clusters;
} skc_run_buffer_t;

SKC_API skc_text_blob_t* skc_text_blob_make_from_text(const void* text,
                                                      size_t byte_length,
                                                      const skc_font_t* font,
                                                      int32_t encoding);
SKC_API skc_text_blob_t* skc_text_blob_make_from_string(const char* string,
                                                        const skc_font_t* font,
                                                        int32_t encoding);
SKC_API skc_text_blob_t* skc_text_blob_make_from_pos_text_h(const void* text,
                                                            size_t byte_length,
                                                            const float* xpos,
                                                            float const_y,
                                                            const skc_font_t* font,
                                                            int32_t encoding);
SKC_API skc_text_blob_t* skc_text_blob_make_from_pos_text(const void* text,
                                                          size_t byte_length,
                                                          const skc_point_t* pos,
                                                          const skc_font_t* font,
                                                          int32_t encoding);
SKC_API skc_text_blob_t* skc_text_blob_make_from_rsxform(const void* text,
                                                         size_t byte_length,
                                                         const skc_rsxform_t* xform,
                                                         const skc_font_t* font,
                                                         int32_t encoding);
SKC_API skc_text_blob_t* skc_text_blob_ref(const skc_text_blob_t* blob);
SKC_API void skc_text_blob_unref(skc_text_blob_t* blob);

/* include/private/chromium/Slug.h */
SKC_API skc_slug_t* skc_slug_convert_blob(
        skc_canvas_t* canvas, const skc_text_blob_t* blob, float x, float y, const skc_paint_t* paint);
SKC_API skc_slug_t* skc_slug_ref(const skc_slug_t* slug);
SKC_API void skc_slug_unref(skc_slug_t* slug);
SKC_API skc_data_t* skc_slug_serialize(const skc_slug_t* slug);
SKC_API skc_slug_t* skc_slug_deserialize(const void* data, size_t size);

SKC_API uint32_t skc_text_blob_unique_id(const skc_text_blob_t* blob);
SKC_API void skc_text_blob_get_bounds(const skc_text_blob_t* blob, skc_rect_t* out_bounds);
SKC_API skc_text_blob_t* skc_text_blob_deserialize(const void* data, size_t size);
SKC_API int32_t skc_text_blob_get_intercepts(const skc_text_blob_t* blob,
                                             const float bounds[2],
                                             float intervals[],
                                             const skc_paint_t* paint);

SKC_API skc_text_blob_builder_t* skc_text_blob_builder_create(void);
SKC_API void skc_text_blob_builder_destroy(skc_text_blob_builder_t* builder);
SKC_API skc_text_blob_t* skc_text_blob_builder_make(skc_text_blob_builder_t* builder);
SKC_API void skc_text_blob_builder_alloc_run(skc_text_blob_builder_t* builder,
                                             const skc_font_t* font,
                                             int count,
                                             float x,
                                             float y,
                                             const skc_rect_t* bounds,
                                             skc_run_buffer_t* out_run);
SKC_API void skc_text_blob_builder_alloc_run_pos_h(skc_text_blob_builder_t* builder,
                                                   const skc_font_t* font,
                                                   int count,
                                                   float y,
                                                   const skc_rect_t* bounds,
                                                   skc_run_buffer_t* out_run);
SKC_API void skc_text_blob_builder_alloc_run_pos(skc_text_blob_builder_t* builder,
                                                 const skc_font_t* font,
                                                 int count,
                                                 const skc_rect_t* bounds,
                                                 skc_run_buffer_t* out_run);
SKC_API void skc_text_blob_builder_alloc_run_rsxform(skc_text_blob_builder_t* builder,
                                                     const skc_font_t* font,
                                                     int count,
                                                     skc_run_buffer_t* out_run);

/* include/utils/SkTextUtils.h */
SKC_API void skc_text_utils_draw(skc_canvas_t* canvas,
                                 const void* text,
                                 size_t size,
                                 int32_t encoding,
                                 float x,
                                 float y,
                                 const skc_font_t* font,
                                 const skc_paint_t* paint,
                                 int32_t align);
SKC_API void skc_text_utils_draw_string(skc_canvas_t* canvas,
                                        const char* text,
                                        float x,
                                        float y,
                                        const skc_font_t* font,
                                        const skc_paint_t* paint,
                                        int32_t align);
SKC_API bool skc_text_utils_get_path(const void* text,
                                     size_t size,
                                     int32_t encoding,
                                     float x,
                                     float y,
                                     const skc_font_t* font,
                                     skc_path_t* out_path);

/* include/core/SkAnnotation.h */
SKC_API void skc_annotate_rect_with_url(skc_canvas_t* canvas,
                                        const skc_rect_t* rect,
                                        const skc_data_t* data);
SKC_API void skc_annotate_named_destination(skc_canvas_t* canvas,
                                            const skc_point_t* point,
                                            const skc_data_t* data);
SKC_API void skc_annotate_link_to_destination(skc_canvas_t* canvas,
                                              const skc_rect_t* rect,
                                              const skc_data_t* data);

/* include/core/SkPathUtils.h */
SKC_API bool skc_pathutils_fill_path_with_paint_to_builder(const skc_path_t* src,
                                                           const skc_paint_t* paint,
                                                           skc_path_builder_t* dst);
SKC_API bool skc_pathutils_fill_path_with_paint_to_builder_ex(const skc_path_t* src,
                                                              const skc_paint_t* paint,
                                                              skc_path_builder_t* dst,
                                                              const skc_rect_t* cull_rect,
                                                              const skc_matrix_t* ctm);
SKC_API skc_path_t* skc_pathutils_fill_path_with_paint(const skc_path_t* src,
                                                       const skc_paint_t* paint,
                                                       bool* is_fill);

SKC_EXTERN_C_END

#endif
