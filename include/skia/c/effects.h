#ifndef SKIA_C_EFFECTS_H
#define SKIA_C_EFFECTS_H

#include "skia/c/common.h"
#include "skia/c/core.h"

SKC_EXTERN_C_BEGIN

typedef struct skc_color_matrix_t {
    float m[20];
} skc_color_matrix_t;

typedef struct skc_high_contrast_config_t {
    bool grayscale;
    int32_t invert_style;
    float contrast;
} skc_high_contrast_config_t;

SKC_API skc_path_effect_t* skc_path_effect_ref(const skc_path_effect_t* effect);
SKC_API void skc_path_effect_unref(skc_path_effect_t* effect);
SKC_API skc_data_t* skc_path_effect_serialize(const skc_path_effect_t* effect);
SKC_API skc_path_effect_t* skc_path_effect_deserialize(const void* bytes, size_t size);
SKC_API skc_mask_filter_t* skc_mask_filter_ref(const skc_mask_filter_t* filter);
SKC_API void skc_mask_filter_unref(skc_mask_filter_t* filter);
SKC_API skc_shader_t* skc_shader_ref(const skc_shader_t* shader);
SKC_API void skc_shader_unref(skc_shader_t* shader);
SKC_API bool skc_shader_is_opaque(const skc_shader_t* shader);
SKC_API skc_shader_t* skc_shader_make_with_local_matrix(const skc_shader_t* shader,
                                                        const skc_matrix_t* local_matrix);
SKC_API skc_shader_t* skc_shader_make_with_color_filter(const skc_shader_t* shader,
                                                        const skc_color_filter_t* color_filter);
SKC_API skc_color_filter_t* skc_color_filter_ref(const skc_color_filter_t* filter);
SKC_API void skc_color_filter_unref(skc_color_filter_t* filter);
SKC_API skc_color_filter_t* skc_color_filter_make_with_working_color_space(
        const skc_color_filter_t* filter, const skc_color_space_t* color_space);
SKC_API skc_blender_t* skc_blender_ref(const skc_blender_t* blender);
SKC_API void skc_blender_unref(skc_blender_t* blender);
SKC_API skc_image_filter_t* skc_image_filter_ref(const skc_image_filter_t* filter);
SKC_API void skc_image_filter_unref(skc_image_filter_t* filter);

SKC_API skc_path_effect_t* skc_path_effect_make_corner(float radius);
SKC_API skc_path_effect_t* skc_path_effect_make_dash(const float* intervals,
                                                     int32_t count,
                                                     float phase);
SKC_API skc_path_effect_t* skc_path_effect_make_discrete(float seg_length,
                                                         float deviation,
                                                         uint32_t seed_assist);
SKC_API skc_path_effect_t* skc_path_effect_make_trim(float start_t, float stop_t, int32_t mode);
SKC_API skc_path_effect_t* skc_path_effect_make_1d_path(const skc_path_t* path,
                                                        float advance,
                                                        float phase,
                                                        int32_t style);
SKC_API skc_path_effect_t* skc_path_effect_make_line_2d(float width, const skc_matrix_t* matrix);
SKC_API skc_path_effect_t* skc_path_effect_make_path_2d(const skc_matrix_t* matrix,
                                                        const skc_path_t* path);
SKC_API skc_path_effect_t* skc_path_effect_make_sum(const skc_path_effect_t* first,
                                                    const skc_path_effect_t* second);
SKC_API skc_path_effect_t* skc_path_effect_make_compose(const skc_path_effect_t* outer,
                                                        const skc_path_effect_t* inner);

SKC_API skc_blender_t* skc_blender_make_arithmetic(
        float k1, float k2, float k3, float k4, bool enforce_premul);
SKC_API skc_blender_t* skc_blender_make_mode(int32_t blend_mode);
SKC_API skc_color_matrix_t skc_color_matrix_make_identity(void);
SKC_API skc_color_matrix_t skc_color_matrix_make_scale(float r_scale,
                                                       float g_scale,
                                                       float b_scale,
                                                       float a_scale);
SKC_API skc_color_matrix_t skc_color_matrix_rgb_to_yuv(int32_t yuv_color_space);
SKC_API skc_color_matrix_t skc_color_matrix_yuv_to_rgb(int32_t yuv_color_space);
SKC_API void skc_color_matrix_set_identity(skc_color_matrix_t* matrix);
SKC_API void skc_color_matrix_set_scale(
        skc_color_matrix_t* matrix, float r_scale, float g_scale, float b_scale, float a_scale);
SKC_API void skc_color_matrix_post_translate(
        skc_color_matrix_t* matrix, float dr, float dg, float db, float da);
SKC_API void skc_color_matrix_set_concat(skc_color_matrix_t* out,
                                         const skc_color_matrix_t* a,
                                         const skc_color_matrix_t* b);
SKC_API void skc_color_matrix_pre_concat(skc_color_matrix_t* matrix,
                                         const skc_color_matrix_t* other);
SKC_API void skc_color_matrix_post_concat(skc_color_matrix_t* matrix,
                                          const skc_color_matrix_t* other);
SKC_API void skc_color_matrix_set_saturation(skc_color_matrix_t* matrix, float sat);
SKC_API void skc_color_matrix_set_row_major(skc_color_matrix_t* matrix, const float src20[20]);
SKC_API void skc_color_matrix_get_row_major(const skc_color_matrix_t* matrix, float dst20[20]);
SKC_API skc_color_filter_t* skc_color_filter_make_overdraw(const uint32_t colors[6]);
SKC_API skc_color_filter_t* skc_color_filter_make_lighting(uint32_t mul, uint32_t add);
SKC_API skc_color_filter_t* skc_color_filter_make_matrix(const skc_color_matrix_t* matrix,
                                                         bool clamp);
SKC_API skc_color_filter_t* skc_color_filter_make_matrix_row_major(const float row_major_20[20],
                                                                   bool clamp);
SKC_API skc_color_filter_t* skc_color_filter_make_hsla_matrix(const skc_color_matrix_t* matrix);
SKC_API skc_color_filter_t* skc_color_filter_make_hsla_matrix_row_major(
        const float row_major_20[20]);
SKC_API skc_color_filter_t* skc_color_filter_make_luma(void);
SKC_API skc_color_filter_t* skc_color_filter_make_linear_to_srgb_gamma(void);
SKC_API skc_color_filter_t* skc_color_filter_make_srgb_to_linear_gamma(void);
SKC_API skc_color_filter_t* skc_color_filter_make_lerp(float t,
                                                       const skc_color_filter_t* dst,
                                                       const skc_color_filter_t* src);
SKC_API skc_color_filter_t* skc_color_filter_make_compose(const skc_color_filter_t* outer,
                                                          const skc_color_filter_t* inner);
SKC_API skc_color_filter_t* skc_color_filter_make_blend(skc_color_t color, int32_t blend_mode);
SKC_API skc_color_filter_t* skc_color_filter_make_blend4f(const skc_color4f_t* color,
                                                          const skc_color_space_t* color_space,
                                                          int32_t blend_mode);
SKC_API skc_color_filter_t* skc_color_filter_make_table(const uint8_t table[256]);
SKC_API skc_color_filter_t* skc_color_filter_make_table_argb(const uint8_t table_a[256],
                                                             const uint8_t table_r[256],
                                                             const uint8_t table_g[256],
                                                             const uint8_t table_b[256]);
SKC_API skc_color_filter_t* skc_color_filter_make_table_shared(const skc_color_table_t* table);
SKC_API skc_high_contrast_config_t skc_high_contrast_config_make(bool grayscale,
                                                                 int32_t invert_style,
                                                                 float contrast);
SKC_API bool skc_high_contrast_config_is_valid(const skc_high_contrast_config_t* config);
SKC_API skc_color_filter_t* skc_color_filter_make_high_contrast(
        const skc_high_contrast_config_t* config);

SKC_API skc_shader_t* skc_shader_make_perlin_fractal_noise(float base_frequency_x,
                                                           float base_frequency_y,
                                                           int32_t num_octaves,
                                                           float seed,
                                                           int32_t tile_width,
                                                           int32_t tile_height,
                                                           bool use_tile_size);
SKC_API skc_shader_t* skc_shader_make_perlin_turbulence(float base_frequency_x,
                                                        float base_frequency_y,
                                                        int32_t num_octaves,
                                                        float seed,
                                                        int32_t tile_width,
                                                        int32_t tile_height,
                                                        bool use_tile_size);
SKC_API skc_shader_t* skc_shader_make_empty(void);
SKC_API skc_shader_t* skc_shader_make_color(skc_color_t color);
SKC_API skc_shader_t* skc_shader_make_color4f(const skc_color4f_t* color,
                                              const skc_color_space_t* color_space);
SKC_API skc_shader_t* skc_shader_make_blend_mode(int32_t blend_mode,
                                                 const skc_shader_t* dst,
                                                 const skc_shader_t* src);
SKC_API skc_shader_t* skc_shader_make_blend_blender(const skc_blender_t* blender,
                                                    const skc_shader_t* dst,
                                                    const skc_shader_t* src);
SKC_API skc_shader_t* skc_shader_make_coord_clamp(const skc_shader_t* shader,
                                                  const skc_rect_t* subset);
SKC_API skc_shader_t* skc_shader_make_image(const skc_image_t* image,
                                            int32_t tile_mode_x,
                                            int32_t tile_mode_y,
                                            const skc_sampling_options_t* sampling,
                                            const skc_matrix_t* local_matrix);
SKC_API skc_shader_t* skc_shader_make_raw_image(const skc_image_t* image,
                                                int32_t tile_mode_x,
                                                int32_t tile_mode_y,
                                                const skc_sampling_options_t* sampling,
                                                const skc_matrix_t* local_matrix);

SKC_API skc_mask_filter_t* skc_mask_filter_make_blur(int32_t style, float sigma, bool respect_ctm);
SKC_API skc_mask_filter_t* skc_mask_filter_make_shader(const skc_shader_t* shader);
SKC_API skc_mask_filter_t* skc_mask_filter_make_table(const uint8_t table[256]);
SKC_API skc_mask_filter_t* skc_mask_filter_make_table_gamma(float gamma);
SKC_API skc_mask_filter_t* skc_mask_filter_make_table_clip(uint8_t min, uint8_t max);
SKC_API void skc_table_mask_filter_make_gamma_table(uint8_t table[256], float gamma);
SKC_API void skc_table_mask_filter_make_clip_table(uint8_t table[256], uint8_t min, uint8_t max);

SKC_API skc_image_filter_t* skc_image_filter_make_blur(float sigma_x,
                                                       float sigma_y,
                                                       int32_t tile_mode,
                                                       const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_dilate(float radius_x,
                                                         float radius_y,
                                                         const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_erode(float radius_x,
                                                        float radius_y,
                                                        const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_offset(float dx,
                                                         float dy,
                                                         const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_drop_shadow(float dx,
                                                              float dy,
                                                              float sigma_x,
                                                              float sigma_y,
                                                              skc_color_t color,
                                                              const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_drop_shadow_only(float dx,
                                                                   float dy,
                                                                   float sigma_x,
                                                                   float sigma_y,
                                                                   skc_color_t color,
                                                                   const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_color_filter(const skc_color_filter_t* color_filter,
                                                               const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_compose(const skc_image_filter_t* outer,
                                                          const skc_image_filter_t* inner);
SKC_API skc_image_filter_t* skc_image_filter_make_blend_mode(int32_t blend_mode,
                                                             const skc_image_filter_t* background,
                                                             const skc_image_filter_t* foreground);
SKC_API skc_image_filter_t* skc_image_filter_make_blend_blender(
        const skc_blender_t* blender,
        const skc_image_filter_t* background,
        const skc_image_filter_t* foreground);
SKC_API skc_image_filter_t* skc_image_filter_make_arithmetic(float k1,
                                                             float k2,
                                                             float k3,
                                                             float k4,
                                                             bool enforce_premul,
                                                             const skc_image_filter_t* background,
                                                             const skc_image_filter_t* foreground);
SKC_API skc_image_filter_t* skc_image_filter_make_displacement_map(int32_t x_channel,
                                                                   int32_t y_channel,
                                                                   float scale,
                                                                   const skc_image_filter_t* displacement,
                                                                   const skc_image_filter_t* color);
SKC_API skc_image_filter_t* skc_image_filter_make_empty(void);
SKC_API skc_image_filter_t* skc_image_filter_make_crop(const skc_rect_t* rect,
                                                       int32_t tile_mode,
                                                       const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_magnifier(
        const skc_rect_t* lens_bounds,
        float zoom_amount,
        float inset,
        const skc_sampling_options_t* sampling,
        const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_matrix_convolution(
        int32_t kernel_width,
        int32_t kernel_height,
        const float* kernel,
        float gain,
        float bias,
        int32_t kernel_offset_x,
        int32_t kernel_offset_y,
        int32_t tile_mode,
        bool convolve_alpha,
        const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_matrix_transform(
        const skc_matrix_t* matrix,
        const skc_sampling_options_t* sampling,
        const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_merge(
        const skc_image_filter_t* const* filters, int32_t count);
SKC_API skc_image_filter_t* skc_image_filter_make_tile(const skc_rect_t* src,
                                                       const skc_rect_t* dst,
                                                       const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_shader(const skc_shader_t* shader);
SKC_API skc_image_filter_t* skc_image_filter_make_shader_with_dither(const skc_shader_t* shader,
                                                                     bool dither);
SKC_API skc_image_filter_t* skc_image_filter_make_image(const skc_image_t* image,
                                                        const skc_rect_t* src_rect,
                                                        const skc_rect_t* dst_rect,
                                                        const skc_sampling_options_t* sampling);
SKC_API skc_image_filter_t* skc_image_filter_make_picture(const skc_picture_t* picture,
                                                          const skc_rect_t* target_rect);
SKC_API skc_image_filter_t* skc_image_filter_make_distant_lit_diffuse(
        const skc_point3_t* direction,
        skc_color_t light_color,
        float surface_scale,
        float kd,
        const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_point_lit_diffuse(
        const skc_point3_t* location,
        skc_color_t light_color,
        float surface_scale,
        float kd,
        const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_spot_lit_diffuse(
        const skc_point3_t* location,
        const skc_point3_t* target,
        float falloff_exponent,
        float cutoff_angle,
        skc_color_t light_color,
        float surface_scale,
        float kd,
        const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_distant_lit_specular(
        const skc_point3_t* direction,
        skc_color_t light_color,
        float surface_scale,
        float ks,
        float shininess,
        const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_point_lit_specular(
        const skc_point3_t* location,
        skc_color_t light_color,
        float surface_scale,
        float ks,
        float shininess,
        const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_spot_lit_specular(
        const skc_point3_t* location,
        const skc_point3_t* target,
        float falloff_exponent,
        float cutoff_angle,
        skc_color_t light_color,
        float surface_scale,
        float ks,
        float shininess,
        const skc_image_filter_t* input);

SKC_API skc_shader_t* skc_shader_make_linear_gradient(const skc_point_t* points2,
                                                      const uint32_t* colors,
                                                      const float* positions,
                                                      int32_t color_count,
                                                      int32_t tile_mode);
SKC_API skc_shader_t* skc_shader_make_radial_gradient(const skc_point_t* center,
                                                      float radius,
                                                      const uint32_t* colors,
                                                      const float* positions,
                                                      int32_t color_count,
                                                      int32_t tile_mode);
SKC_API skc_shader_t* skc_shader_make_two_point_conical_gradient(const skc_point_t* start,
                                                                 float start_radius,
                                                                 const skc_point_t* end,
                                                                 float end_radius,
                                                                 const uint32_t* colors,
                                                                 const float* positions,
                                                                 int32_t color_count,
                                                                 int32_t tile_mode);
SKC_API skc_shader_t* skc_shader_make_sweep_gradient(const skc_point_t* center,
                                                     float start_angle,
                                                     float end_angle,
                                                     const uint32_t* colors,
                                                     const float* positions,
                                                     int32_t color_count,
                                                     int32_t tile_mode);
SKC_API skc_shader_t* skc_shader_make_linear_gradient_with_interpolation(
        const skc_point_t* points2,
        const uint32_t* colors,
        const float* positions,
        int32_t color_count,
        int32_t tile_mode,
        int32_t interpolation_color_space,
        int32_t interpolation_hue_method,
        bool interpolation_in_premul);
SKC_API skc_shader_t* skc_shader_make_radial_gradient_with_interpolation(
        const skc_point_t* center,
        float radius,
        const uint32_t* colors,
        const float* positions,
        int32_t color_count,
        int32_t tile_mode,
        int32_t interpolation_color_space,
        int32_t interpolation_hue_method,
        bool interpolation_in_premul);
SKC_API skc_shader_t* skc_shader_make_two_point_conical_gradient_with_interpolation(
        const skc_point_t* start,
        float start_radius,
        const skc_point_t* end,
        float end_radius,
        const uint32_t* colors,
        const float* positions,
        int32_t color_count,
        int32_t tile_mode,
        int32_t interpolation_color_space,
        int32_t interpolation_hue_method,
        bool interpolation_in_premul);
SKC_API skc_shader_t* skc_shader_make_sweep_gradient_with_interpolation(
        const skc_point_t* center,
        float start_angle,
        float end_angle,
        const uint32_t* colors,
        const float* positions,
        int32_t color_count,
        int32_t tile_mode,
        int32_t interpolation_color_space,
        int32_t interpolation_hue_method,
        bool interpolation_in_premul);

typedef struct skc_runtime_effect_uniform_t {
    const char* name;
    size_t offset;
    int32_t type;
    int32_t count;
    uint32_t flags;
} skc_runtime_effect_uniform_t;

typedef struct skc_runtime_effect_child_t {
    const char* name;
    int32_t type;
    int32_t index;
} skc_runtime_effect_child_t;

/* include/sksl/SkSLVersion.h + include/sksl/SkSLDebugTrace.h */
typedef enum {
    SKC_SKSL_VERSION_100 = 0,
    SKC_SKSL_VERSION_300 = 1,
} skc_sksl_version_t;

SKC_API int32_t skc_sksl_version_default(void);
SKC_API const char* skc_sksl_version_to_string(int32_t version);

SKC_API skc_runtime_effect_t* skc_runtime_effect_make_for_shader(const char* sksl,
                                                                 skc_data_t** error_text_utf8);
SKC_API skc_runtime_effect_t* skc_runtime_effect_make_for_color_filter(
        const char* sksl, skc_data_t** error_text_utf8);
SKC_API skc_runtime_effect_t* skc_runtime_effect_make_for_blender(const char* sksl,
                                                                  skc_data_t** error_text_utf8);
SKC_API void skc_runtime_effect_unref(skc_runtime_effect_t* effect);
SKC_API size_t skc_runtime_effect_uniform_size(const skc_runtime_effect_t* effect);
SKC_API bool skc_runtime_effect_find_uniform(const skc_runtime_effect_t* effect,
                                              const char* name,
                                              skc_runtime_effect_uniform_t* out);
SKC_API bool skc_runtime_effect_find_child(const skc_runtime_effect_t* effect,
                                            const char* name,
                                            skc_runtime_effect_child_t* out);
SKC_API skc_shader_t* skc_runtime_effect_make_shader(const skc_runtime_effect_t* effect,
                                                     const skc_data_t* uniforms);
SKC_API skc_shader_t* skc_runtime_effect_make_shader_with_children(
        const skc_runtime_effect_t* effect,
        const skc_data_t* uniforms,
        const skc_shader_t* const* shader_children,
        int32_t child_count,
        const skc_matrix_t* local_matrix);
SKC_API skc_shader_t* skc_runtime_effect_make_traced_shader(const skc_shader_t* shader,
                                                            skc_ipoint_t trace_coord,
                                                            skc_sksl_debug_trace_t** out_trace);
SKC_API skc_sksl_debug_trace_t* skc_sksl_debug_trace_ref(const skc_sksl_debug_trace_t* trace);
SKC_API void skc_sksl_debug_trace_unref(skc_sksl_debug_trace_t* trace);
SKC_API skc_data_t* skc_sksl_debug_trace_dump(const skc_sksl_debug_trace_t* trace);
SKC_API skc_color_filter_t* skc_runtime_effect_make_color_filter(const skc_runtime_effect_t* effect,
                                                                 const skc_data_t* uniforms);
SKC_API skc_color_filter_t* skc_runtime_effect_make_color_filter_with_children(
        const skc_runtime_effect_t* effect,
        const skc_data_t* uniforms,
        const skc_color_filter_t* const* color_filter_children,
        int32_t child_count);
SKC_API skc_blender_t* skc_runtime_effect_make_blender(const skc_runtime_effect_t* effect,
                                                       const skc_data_t* uniforms);
SKC_API skc_blender_t* skc_runtime_effect_make_blender_with_children(
        const skc_runtime_effect_t* effect,
        const skc_data_t* uniforms,
        const skc_blender_t* const* blender_children,
        int32_t child_count);
SKC_API skc_image_filter_t* skc_image_filter_make_runtime_shader(
        const skc_runtime_effect_t* effect,
        const skc_data_t* uniforms,
        const char* child_shader_name,
        const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_runtime_shader_with_sample_radius(
        const skc_runtime_effect_t* effect,
        const skc_data_t* uniforms,
        float sample_radius,
        const char* child_shader_name,
        const skc_image_filter_t* input);
SKC_API skc_image_filter_t* skc_image_filter_make_runtime_shader_multi(
        const skc_runtime_effect_t* effect,
        const skc_data_t* uniforms,
        const char* const* child_shader_names,
        const skc_image_filter_t* const* inputs,
        int32_t input_count);
SKC_API skc_image_filter_t* skc_image_filter_make_runtime_shader_multi_with_max_sample_radius(
        const skc_runtime_effect_t* effect,
        const skc_data_t* uniforms,
        float max_sample_radius,
        const char* const* child_shader_names,
        const skc_image_filter_t* const* inputs,
        int32_t input_count);

SKC_EXTERN_C_END

#endif
