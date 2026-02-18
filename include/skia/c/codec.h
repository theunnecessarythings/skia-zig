#ifndef SKIA_C_CODEC_H
#define SKIA_C_CODEC_H

#include "skia/c/common.h"
#include "skia/c/core.h"

SKC_EXTERN_C_BEGIN

typedef enum {
    SKC_ENCODED_IMAGE_FORMAT_BMP = 0,
    SKC_ENCODED_IMAGE_FORMAT_GIF = 1,
    SKC_ENCODED_IMAGE_FORMAT_ICO = 2,
    SKC_ENCODED_IMAGE_FORMAT_JPEG = 3,
    SKC_ENCODED_IMAGE_FORMAT_PNG = 4,
    SKC_ENCODED_IMAGE_FORMAT_WBMP = 5,
    SKC_ENCODED_IMAGE_FORMAT_WEBP = 6,
    SKC_ENCODED_IMAGE_FORMAT_PKM = 7,
    SKC_ENCODED_IMAGE_FORMAT_KTX = 8,
    SKC_ENCODED_IMAGE_FORMAT_ASTC = 9,
    SKC_ENCODED_IMAGE_FORMAT_DNG = 10,
    SKC_ENCODED_IMAGE_FORMAT_HEIF = 11,
    SKC_ENCODED_IMAGE_FORMAT_AVIF = 12,
    SKC_ENCODED_IMAGE_FORMAT_JPEGXL = 13,
} skc_encoded_image_format_t;

typedef enum {
    SKC_ENCODED_ORIGIN_TOP_LEFT = 1,
    SKC_ENCODED_ORIGIN_TOP_RIGHT = 2,
    SKC_ENCODED_ORIGIN_BOTTOM_RIGHT = 3,
    SKC_ENCODED_ORIGIN_BOTTOM_LEFT = 4,
    SKC_ENCODED_ORIGIN_LEFT_TOP = 5,
    SKC_ENCODED_ORIGIN_RIGHT_TOP = 6,
    SKC_ENCODED_ORIGIN_RIGHT_BOTTOM = 7,
    SKC_ENCODED_ORIGIN_LEFT_BOTTOM = 8,
} skc_encoded_origin_t;

typedef enum {
    SKC_CODEC_ANIMATION_DISPOSAL_KEEP = 1,
    SKC_CODEC_ANIMATION_DISPOSAL_RESTORE_BG_COLOR = 2,
    SKC_CODEC_ANIMATION_DISPOSAL_RESTORE_PREVIOUS = 3,
} skc_codec_animation_disposal_t;

typedef enum {
    SKC_CODEC_ANIMATION_BLEND_SRC_OVER = 0,
    SKC_CODEC_ANIMATION_BLEND_SRC = 1,
} skc_codec_animation_blend_t;

typedef enum {
    SKC_ANDROID_CODEC_EXIF_ORIENTATION_IGNORE = 0,
    SKC_ANDROID_CODEC_EXIF_ORIENTATION_RESPECT = 1,
} skc_android_codec_exif_orientation_behavior_t;

typedef struct skc_codec_frame_info_t {
    int32_t required_frame;
    int32_t duration;
    bool fully_received;
    int32_t alpha_type;
    bool has_alpha_within_bounds;
    int32_t disposal_method;
    int32_t blend;
    skc_irect_t frame_rect;
} skc_codec_frame_info_t;

typedef bool (*skc_png_chunk_reader_read_proc)(const char* tag,
                                               const void* data,
                                               size_t length,
                                               void* user_context);

SKC_API skc_png_chunk_reader_t* skc_png_chunk_reader_create(skc_png_chunk_reader_read_proc proc,
                                                            void* user_context);
SKC_API void skc_png_chunk_reader_destroy(skc_png_chunk_reader_t* reader);

SKC_API skc_codec_t* skc_codec_make_from_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_make_from_data_with_png_chunk_reader(const skc_data_t* data,
                                                                    int32_t* result,
                                                                    skc_png_chunk_reader_t* reader);
SKC_API void skc_codec_destroy(skc_codec_t* codec);
SKC_API int32_t skc_codec_width(const skc_codec_t* codec);
SKC_API int32_t skc_codec_height(const skc_codec_t* codec);
SKC_API int32_t skc_codec_get_encoded_format(const skc_codec_t* codec);
SKC_API int32_t skc_codec_get_origin(const skc_codec_t* codec);
SKC_API int32_t skc_codec_get_frame_count(skc_codec_t* codec);
SKC_API bool skc_codec_get_frame_info(const skc_codec_t* codec,
                                      int32_t index,
                                      skc_codec_frame_info_t* out_info);
SKC_API const char* skc_codec_result_to_string(int32_t result);
SKC_API bool skc_encoded_origin_swaps_width_height(int32_t origin);
SKC_API void skc_encoded_origin_to_matrix(int32_t origin, int32_t width, int32_t height, skc_matrix_t* out);
SKC_API void skc_encoded_origin_to_matrix_inverse(int32_t origin,
                                                   int32_t width,
                                                   int32_t height,
                                                   skc_matrix_t* out);
SKC_API void skc_codec_register_defaults(void);
SKC_API skc_image_t* skc_codec_deferred_image(skc_codec_t* codec,
                                              bool has_alpha_type,
                                              int32_t alpha_type);

SKC_API bool skc_codec_is_ico(const void* bytes, size_t size);
SKC_API bool skc_codec_is_webp(const void* bytes, size_t size);
SKC_API bool skc_codec_is_wbmp(const void* bytes, size_t size);
SKC_API bool skc_codec_is_bmp(const void* bytes, size_t size);
SKC_API bool skc_codec_is_gif(const void* bytes, size_t size);
SKC_API bool skc_codec_is_jpegxl(const void* bytes, size_t size);
SKC_API bool skc_codec_is_jpeg(const void* bytes, size_t size);
SKC_API bool skc_codec_is_avif_libavif(const void* bytes, size_t size);
SKC_API bool skc_codec_is_avif_crabby(const void* bytes, size_t size);
SKC_API bool skc_codec_is_png(const void* bytes, size_t size);
SKC_API bool skc_codec_is_png_rust(const void* bytes, size_t size);
SKC_API bool skc_codec_is_raw(const void* bytes, size_t size);

SKC_API skc_codec_t* skc_codec_decode_ico_from_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_ico_from_stream_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_webp_from_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_webp_from_stream_data(const skc_data_t* data,
                                                            int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_wbmp_from_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_wbmp_from_stream_data(const skc_data_t* data,
                                                            int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_bmp_from_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_bmp_from_stream_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_raw_from_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_raw_from_stream_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_gif_from_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_gif_from_stream_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_jpegxl_from_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_jpegxl_from_stream_data(const skc_data_t* data,
                                                              int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_jpeg_from_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_jpeg_from_stream_data(const skc_data_t* data,
                                                            int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_avif_libavif_from_data(const skc_data_t* data,
                                                             int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_avif_libavif_from_stream_data(const skc_data_t* data,
                                                                    int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_avif_crabby_from_data(const skc_data_t* data,
                                                            int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_avif_crabby_from_stream_data(const skc_data_t* data,
                                                                   int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_png_from_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_png_from_data_with_chunk_reader(const skc_data_t* data,
                                                                      int32_t* result,
                                                                      skc_png_chunk_reader_t* reader);
SKC_API skc_codec_t* skc_codec_decode_png_from_stream_data(const skc_data_t* data, int32_t* result);
SKC_API skc_codec_t* skc_codec_decode_png_from_stream_data_with_chunk_reader(
        const skc_data_t* data,
        int32_t* result,
        skc_png_chunk_reader_t* reader);
SKC_API skc_codec_t* skc_codec_decode_png_rust_from_stream_data(const skc_data_t* data,
                                                                int32_t* result);

SKC_API bool skc_pixmaputils_orient(const skc_image_info_t* dst_info,
                                    void* dst_pixels,
                                    size_t dst_row_bytes,
                                    const skc_image_info_t* src_info,
                                    const void* src_pixels,
                                    size_t src_row_bytes,
                                    int32_t origin);
SKC_API skc_image_info_t skc_pixmaputils_swap_width_height(const skc_image_info_t* info);

/* include/codec/SkAndroidCodec.h */
SKC_API skc_android_codec_t* skc_android_codec_make_from_data(const skc_data_t* data);
SKC_API skc_android_codec_t* skc_android_codec_make_from_data_with_png_chunk_reader(
        const skc_data_t* data,
        skc_png_chunk_reader_t* reader);
SKC_API skc_android_codec_t* skc_android_codec_make_from_stream_data(const skc_data_t* data);
SKC_API skc_android_codec_t* skc_android_codec_make_from_stream_data_with_png_chunk_reader(
        const skc_data_t* data,
        skc_png_chunk_reader_t* reader);
SKC_API void skc_android_codec_destroy(skc_android_codec_t* codec);
SKC_API skc_image_info_t skc_android_codec_get_info(const skc_android_codec_t* codec);
SKC_API int32_t skc_android_codec_get_encoded_format(const skc_android_codec_t* codec);
SKC_API int32_t skc_android_codec_compute_output_color_type(skc_android_codec_t* codec,
                                                            int32_t requested_color_type);
SKC_API int32_t skc_android_codec_compute_output_alpha_type(skc_android_codec_t* codec,
                                                            bool requested_unpremul);
SKC_API skc_color_space_t* skc_android_codec_compute_output_color_space(
        skc_android_codec_t* codec,
        int32_t output_color_type,
        const skc_color_space_t* preferred_color_space);
SKC_API bool skc_android_codec_get_supported_subset(const skc_android_codec_t* codec,
                                                    skc_irect_t* in_out_subset);
SKC_API void skc_android_codec_get_sampled_subset_dimensions(
        const skc_android_codec_t* codec,
        int32_t sample_size,
        const skc_irect_t* subset,
        int32_t* out_width,
        int32_t* out_height);
SKC_API int32_t skc_android_codec_compute_sample_size(skc_android_codec_t* codec,
                                                      int32_t desired_width,
                                                      int32_t desired_height,
                                                      int32_t* out_width,
                                                      int32_t* out_height);
SKC_API void skc_android_codec_get_sampled_dimensions(const skc_android_codec_t* codec,
                                                      int32_t sample_size,
                                                      int32_t* out_width,
                                                      int32_t* out_height);

/* include/android/SkAnimatedImage.h */
SKC_API skc_animated_image_t* skc_animated_image_make_from_android_codec(
        skc_android_codec_t* codec);
SKC_API skc_animated_image_t* skc_animated_image_make_from_data(const skc_data_t* data);
SKC_API skc_animated_image_t* skc_animated_image_make_from_stream(skc_stream_t* stream);
SKC_API void skc_animated_image_destroy(skc_animated_image_t* image);
SKC_API void skc_animated_image_reset(skc_animated_image_t* image);
SKC_API bool skc_animated_image_is_finished(const skc_animated_image_t* image);
SKC_API int32_t skc_animated_image_decode_next_frame(skc_animated_image_t* image);
SKC_API skc_image_t* skc_animated_image_get_current_frame(skc_animated_image_t* image);
SKC_API int32_t skc_animated_image_current_frame_duration(const skc_animated_image_t* image);
SKC_API void skc_animated_image_set_repetition_count(skc_animated_image_t* image, int32_t count);
SKC_API int32_t skc_animated_image_get_repetition_count(const skc_animated_image_t* image);
SKC_API int32_t skc_animated_image_get_frame_count(const skc_animated_image_t* image);
SKC_API void skc_animated_image_set_filter_mode(skc_animated_image_t* image, int32_t filter_mode);
SKC_API int32_t skc_animated_image_get_filter_mode(const skc_animated_image_t* image);

SKC_EXTERN_C_END

#endif
