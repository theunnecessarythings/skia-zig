#ifndef SKIA_C_ENCODE_H
#define SKIA_C_ENCODE_H

#include "skia/c/common.h"
#include "skia/c/core.h"

struct skcms_ICCProfile;
struct skcms_Matrix3x3;
struct skcms_TransferFunction;

SKC_EXTERN_C_BEGIN

typedef struct skc_jpeg_options_t {
    int32_t quality;
    int32_t downsample;
    int32_t alpha_option;
} skc_jpeg_options_t;

typedef struct skc_png_options_t {
    int32_t filter_flags;
    int32_t zlib_level;
} skc_png_options_t;

typedef struct skc_png_rust_options_t {
    int32_t compression_level;
} skc_png_rust_options_t;

typedef struct skc_webp_options_t {
    int32_t compression;
    float quality;
} skc_webp_options_t;

typedef struct skc_encoder_frame_t {
    skc_image_info_t info;
    const void* pixels;
    size_t row_bytes;
    int32_t duration_ms;
} skc_encoder_frame_t;

SKC_API void skc_jpeg_options_init(skc_jpeg_options_t* options);
SKC_API void skc_png_options_init(skc_png_options_t* options);
SKC_API void skc_png_rust_options_init(skc_png_rust_options_t* options);
SKC_API void skc_webp_options_init(skc_webp_options_t* options);

SKC_API bool skc_encode_jpeg(const skc_image_info_t* info,
                             const void* pixels,
                             size_t row_bytes,
                             const skc_jpeg_options_t* options,
                             skc_data_t** out_data);
SKC_API skc_data_t* skc_encode_jpeg_to_data(const skc_image_info_t* info,
                                            const void* pixels,
                                            size_t row_bytes,
                                            const skc_jpeg_options_t* options);
SKC_API bool skc_encode_jpeg_yuva(const skc_yuva_pixmaps_t* pixmaps,
                                  const skc_color_space_t* src_color_space,
                                  const skc_jpeg_options_t* options,
                                  skc_data_t** out_data);
SKC_API skc_data_t* skc_encode_jpeg_image_to_data(const skc_image_t* image,
                                                  const skc_jpeg_options_t* options);

SKC_API bool skc_encode_png(const skc_image_info_t* info,
                            const void* pixels,
                            size_t row_bytes,
                            const skc_png_options_t* options,
                            skc_data_t** out_data);
SKC_API skc_data_t* skc_encode_png_to_data(const skc_image_info_t* info,
                                           const void* pixels,
                                           size_t row_bytes,
                                           const skc_png_options_t* options);
SKC_API skc_data_t* skc_encode_png_image_to_data(const skc_image_t* image,
                                                 const skc_png_options_t* options);

SKC_API bool skc_encode_png_rust(const skc_image_info_t* info,
                                 const void* pixels,
                                 size_t row_bytes,
                                 const skc_png_rust_options_t* options,
                                 skc_data_t** out_data);
SKC_API skc_data_t* skc_encode_png_rust_to_data(const skc_image_info_t* info,
                                                const void* pixels,
                                                size_t row_bytes,
                                                const skc_png_rust_options_t* options);
SKC_API skc_data_t* skc_encode_png_rust_image_to_data(const skc_image_t* image,
                                                      const skc_png_rust_options_t* options);

SKC_API bool skc_encode_webp(const skc_image_info_t* info,
                             const void* pixels,
                             size_t row_bytes,
                             const skc_webp_options_t* options,
                             skc_data_t** out_data);
SKC_API skc_data_t* skc_encode_webp_to_data(const skc_image_info_t* info,
                                            const void* pixels,
                                            size_t row_bytes,
                                            const skc_webp_options_t* options);
SKC_API skc_data_t* skc_encode_webp_image_to_data(const skc_image_t* image,
                                                  const skc_webp_options_t* options);
SKC_API bool skc_encode_webp_animated(const skc_encoder_frame_t* frames,
                                      size_t frame_count,
                                      const skc_webp_options_t* options,
                                      skc_data_t** out_data);

SKC_API skc_encoder_t* skc_encoder_make_jpeg(const skc_image_info_t* info,
                                             const void* pixels,
                                             size_t row_bytes,
                                             const skc_jpeg_options_t* options);
SKC_API skc_encoder_t* skc_encoder_make_jpeg_yuva(const skc_yuva_pixmaps_t* pixmaps,
                                                  const skc_color_space_t* src_color_space,
                                                  const skc_jpeg_options_t* options);
SKC_API skc_encoder_t* skc_encoder_make_png(const skc_image_info_t* info,
                                            const void* pixels,
                                            size_t row_bytes,
                                            const skc_png_options_t* options);
SKC_API skc_encoder_t* skc_encoder_make_png_rust(const skc_image_info_t* info,
                                                 const void* pixels,
                                                 size_t row_bytes,
                                                 const skc_png_rust_options_t* options);
SKC_API void skc_encoder_destroy(skc_encoder_t* encoder);
SKC_API bool skc_encoder_encode_rows(skc_encoder_t* encoder, int32_t num_rows);
SKC_API skc_data_t* skc_encoder_detach_data(skc_encoder_t* encoder);

SKC_API skc_data_t* skc_write_icc_profile_tf_matrix(const struct skcms_TransferFunction* tf,
                                                    const struct skcms_Matrix3x3* to_xyz_d50);
SKC_API skc_data_t* skc_write_icc_profile_desc(const struct skcms_ICCProfile* profile,
                                               const char* description);
SKC_API void skc_icc_float_xyzd50_to_grid16_lab(const float* float_xyz, uint8_t* grid16_lab);
SKC_API void skc_icc_float_to_table16(float f, uint8_t* table_16);

SKC_EXTERN_C_END

#endif
