#ifndef SKIA_C_CODEC_H
#define SKIA_C_CODEC_H

#include "skia/c/common.h"
#include "skia/c/core.h"

SKC_EXTERN_C_BEGIN

SKC_API skc_codec_t* skc_codec_make_from_data(const skc_data_t* data, int32_t* result);
SKC_API void skc_codec_destroy(skc_codec_t* codec);
SKC_API int32_t skc_codec_width(const skc_codec_t* codec);
SKC_API int32_t skc_codec_height(const skc_codec_t* codec);
SKC_API const char* skc_codec_result_to_string(int32_t result);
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
SKC_API skc_codec_t* skc_codec_decode_png_from_stream_data(const skc_data_t* data, int32_t* result);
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
SKC_API skc_android_codec_t* skc_android_codec_make_from_stream_data(const skc_data_t* data);
SKC_API void skc_android_codec_destroy(skc_android_codec_t* codec);
SKC_API skc_image_info_t skc_android_codec_get_info(const skc_android_codec_t* codec);
SKC_API int32_t skc_android_codec_get_encoded_format(const skc_android_codec_t* codec);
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
