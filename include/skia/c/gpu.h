#ifndef SKIA_C_GPU_H
#define SKIA_C_GPU_H

#include "skia/c/common.h"
#include "skia/c/core.h"

SKC_EXTERN_C_BEGIN

typedef struct skc_gr_gl_texture_info_t {
    uint32_t target;
    uint32_t id;
    uint32_t format;
    bool is_protected;
} skc_gr_gl_texture_info_t;

typedef struct skc_gr_gl_framebuffer_info_t {
    uint32_t fbo_id;
    uint32_t format;
    bool is_protected;
} skc_gr_gl_framebuffer_info_t;

typedef struct skc_gr_mtl_texture_info_t {
    const void* texture_handle;
} skc_gr_mtl_texture_info_t;

typedef struct skc_gr_mtl_backend_context_t {
    const void* device_handle;
    const void* queue_handle;
} skc_gr_mtl_backend_context_t;

typedef struct skc_vk_alloc_t {
    uint64_t memory_handle;
    uint64_t offset;
    uint64_t size;
    uint32_t flags;
    intptr_t backend_memory;
} skc_vk_alloc_t;

typedef struct skc_gr_vk_image_info_t {
    uint64_t image_handle;
    skc_vk_alloc_t alloc;
    int32_t image_tiling;
    int32_t image_layout;
    uint32_t format;
    uint32_t image_usage_flags;
    uint32_t sample_count;
    uint32_t level_count;
    uint32_t current_queue_family;
    bool is_protected;
    int32_t sharing_mode;
} skc_gr_vk_image_info_t;

typedef struct skc_gr_vk_drawable_info_t {
    uint64_t secondary_command_buffer_handle;
    uint32_t color_attachment_index;
    uint64_t compatible_render_pass_handle;
    uint32_t format;
    void* draw_bounds;
} skc_gr_vk_drawable_info_t;

typedef struct skc_graphite_vk_texture_info_t {
    uint32_t sample_count;
    bool mipmapped;
    uint32_t flags;
    int32_t format;
    int32_t image_tiling;
    uint32_t image_usage_flags;
    int32_t sharing_mode;
    uint32_t aspect_mask;
    const void* ycbcr_conversion_info;
} skc_graphite_vk_texture_info_t;

typedef struct skc_gr_d3d_backend_context_t {
    const void* adapter_handle;
    const void* device_handle;
    const void* queue_handle;
    const void* memory_allocator_handle;
    bool protected_context;
} skc_gr_d3d_backend_context_t;

typedef struct skc_graphite_dawn_backend_context_t {
    const void* instance_handle;
    const void* device_handle;
    const void* queue_handle;
} skc_graphite_dawn_backend_context_t;

typedef struct skc_graphite_dawn_texture_info_t {
    uint32_t sample_count;
    bool mipmapped;
    uint32_t format;
    uint32_t view_format;
    uint32_t usage;
    uint32_t aspect;
    uint32_t slice;
} skc_graphite_dawn_texture_info_t;

typedef bool (*skc_gr_external_texture_generate_proc)(void* user_context,
                                                      void* recording_context,
                                                      bool mipmapped,
                                                      skc_gr_backend_texture_t* out_texture);
typedef void (*skc_gr_external_texture_dispose_proc)(void* user_context);
typedef void (*skc_gr_texture_release_proc)(void* user_context);
typedef void (*skc_gr_backend_texture_release_proc)(const skc_gr_backend_texture_t* texture,
                                                    void* user_context);
typedef enum {
    SKC_GRAPHITE_CALLBACK_RESULT_SUCCESS,
    SKC_GRAPHITE_CALLBACK_RESULT_FAILED,
} skc_graphite_callback_result_t;

typedef void (*skc_graphite_gpu_finished_proc)(void* finished_context,
                                               skc_graphite_callback_result_t result);

typedef struct skc_graphite_insert_finish_info_t {
    void* finished_context;
    skc_graphite_gpu_finished_proc finished_proc;
} skc_graphite_insert_finish_info_t;

typedef enum {
    SKC_GRAPHITE_INSERT_STATUS_SUCCESS,
    SKC_GRAPHITE_INSERT_STATUS_INVALID_RECORDING,
    SKC_GRAPHITE_INSERT_STATUS_PROMISE_IMAGE_INSTANTIATION_FAILED,
    SKC_GRAPHITE_INSERT_STATUS_ADD_COMMANDS_FAILED,
    SKC_GRAPHITE_INSERT_STATUS_ASYNC_SHADER_COMPILES_FAILED,
    SKC_GRAPHITE_INSERT_STATUS_OUT_OF_ORDER_RECORDING,
} skc_graphite_insert_status_t;

typedef struct skc_graphite_insert_recording_info_t {
    skc_graphite_recording_t* recording;
    skc_surface_t* target_surface;
    skc_ipoint_t target_translation;
    skc_irect_t target_clip;
    skc_mutable_texture_state_t* target_texture_state;
    size_t num_wait_semaphores;
    skc_graphite_backend_semaphore_t* wait_semaphores;
    size_t num_signal_semaphores;
    skc_graphite_backend_semaphore_t* signal_semaphores;
    void* finished_context;
    skc_graphite_gpu_finished_proc finished_proc;
} skc_graphite_insert_recording_info_t;

typedef skc_image_t* (*skc_graphite_image_provider_find_or_create_proc)(void* recorder,
                                                                        const skc_image_t* image,
                                                                        bool required_mipmapped,
                                                                        void* user_context);
typedef bool (*skc_graphite_promise_texture_fulfill_proc)(
        void* fulfill_context,
        skc_graphite_backend_texture_t* out_texture,
        void** out_texture_release_context);
typedef void (*skc_graphite_promise_image_release_proc)(void* image_context);
typedef void (*skc_graphite_promise_texture_release_proc)(void* texture_release_context);
typedef skc_data_t* (*skc_graphite_persistent_pipeline_storage_load_proc)(void* user_context);
typedef void (*skc_graphite_persistent_pipeline_storage_store_proc)(const skc_data_t* data,
                                                                    void* user_context);

typedef struct skc_graphite_color_space_pair_t {
    const skc_color_space_t* input;
    const skc_color_space_t* output;
} skc_graphite_color_space_pair_t;

/* include/gpu/ganesh/SkMeshGanesh.h */
SKC_API skc_mesh_index_buffer_t* skc_mesh_make_index_buffer_ganesh(
        const skc_gr_direct_context_t* context, const void* data, size_t size);
SKC_API skc_mesh_index_buffer_t* skc_mesh_copy_index_buffer_ganesh(
        const skc_gr_direct_context_t* context, const skc_mesh_index_buffer_t* buffer);
SKC_API skc_mesh_vertex_buffer_t* skc_mesh_make_vertex_buffer_ganesh(
        const skc_gr_direct_context_t* context, const void* data, size_t size);
SKC_API skc_mesh_vertex_buffer_t* skc_mesh_copy_vertex_buffer_ganesh(
        const skc_gr_direct_context_t* context, const skc_mesh_vertex_buffer_t* buffer);

/* include/gpu/MutableTextureState.h */
SKC_API skc_mutable_texture_state_t* skc_mutable_texture_state_create(void);
SKC_API skc_mutable_texture_state_t* skc_mutable_texture_state_copy(
        const skc_mutable_texture_state_t* state);
SKC_API void skc_mutable_texture_state_destroy(skc_mutable_texture_state_t* state);
SKC_API void skc_mutable_texture_state_set(skc_mutable_texture_state_t* dst,
                                           const skc_mutable_texture_state_t* src);
SKC_API int32_t skc_mutable_texture_state_backend(const skc_mutable_texture_state_t* state);
SKC_API bool skc_mutable_texture_state_is_valid(const skc_mutable_texture_state_t* state);
SKC_API void skc_mutable_texture_state_make_vk(skc_mutable_texture_state_t* state,
                                               int32_t image_layout,
                                               uint32_t queue_family_index);
SKC_API int32_t
skc_mutable_texture_state_get_vk_image_layout(const skc_mutable_texture_state_t* state);
SKC_API uint32_t
skc_mutable_texture_state_get_vk_queue_family_index(const skc_mutable_texture_state_t* state);

typedef void* (*skc_vk_get_proc_fn)(const char* name,
                                    uint64_t instance_handle,
                                    uint64_t device_handle,
                                    void* user_context);

typedef struct skc_gr_vk_backend_context_t {
    uint64_t instance;
    uint64_t physical_device;
    uint64_t device;
    uint64_t queue;
    uint32_t graphics_queue_index;
    uint32_t max_api_version;
    const skc_vk_extensions_t* vk_extensions;
    const void* device_features;
    const void* device_features2;
    void* memory_allocator;
    skc_vk_get_proc_fn get_proc;
    void* get_proc_context;
    bool protected_context;
    void* device_lost_context;
    void (*device_lost_proc)(void* context, const char* description, const void* fault_info);
} skc_gr_vk_backend_context_t;

/* include/gpu/vk/VulkanMemoryAllocator.h + include/android/vk/AndroidVulkanMemoryAllocator.h */
SKC_API skc_vk_memory_allocator_t* skc_vk_memory_allocator_wrap(void* allocator_handle);
SKC_API skc_vk_memory_allocator_t* skc_vk_memory_allocator_ref(
        const skc_vk_memory_allocator_t* allocator);
SKC_API void skc_vk_memory_allocator_destroy(skc_vk_memory_allocator_t* allocator);
SKC_API void* skc_vk_memory_allocator_get_handle(const skc_vk_memory_allocator_t* allocator);
SKC_API skc_vk_memory_allocator_t* skc_android_vk_memory_allocator_make(
        const skc_gr_vk_backend_context_t* backend_context,
        bool thread_safe);

/* include/android/GrAHardwareBufferUtils.h */
SKC_API bool skc_gr_ahardwarebuffer_get_gl_backend_format(
        const skc_gr_direct_context_t* context,
        uint32_t buffer_format,
        bool require_known_format,
        skc_gr_backend_format_t* out_format);
SKC_API bool skc_gr_ahardwarebuffer_get_vulkan_backend_format(
        const skc_gr_direct_context_t* context,
        void* hardware_buffer,
        uint32_t buffer_format,
        bool require_known_format,
        skc_gr_backend_format_t* out_format);

/* include/android/AHardwareBufferUtils.h */
SKC_API int32_t skc_android_ahardwarebuffer_external_format_color_type(void);
SKC_API int32_t skc_android_ahardwarebuffer_get_sk_color_type_from_buffer_format(
        uint32_t buffer_format);

/* include/gpu/ganesh/GrBackendSemaphore.h */
SKC_API skc_gr_backend_semaphore_t* skc_gr_backend_semaphore_create(void);
SKC_API skc_gr_backend_semaphore_t* skc_gr_backend_semaphore_copy(
        const skc_gr_backend_semaphore_t* semaphore);
SKC_API void skc_gr_backend_semaphore_destroy(skc_gr_backend_semaphore_t* semaphore);
SKC_API int32_t skc_gr_backend_semaphore_backend(const skc_gr_backend_semaphore_t* semaphore);
SKC_API bool skc_gr_backend_semaphore_is_initialized(const skc_gr_backend_semaphore_t* semaphore);
SKC_API void skc_gr_backend_semaphore_make_mtl(skc_gr_backend_semaphore_t* semaphore,
                                               const void* event_handle,
                                               uint64_t value);
SKC_API const void* skc_gr_backend_semaphore_get_mtl_handle(
        const skc_gr_backend_semaphore_t* semaphore);
SKC_API uint64_t
skc_gr_backend_semaphore_get_mtl_value(const skc_gr_backend_semaphore_t* semaphore);
SKC_API void skc_gr_backend_semaphore_make_d3d(skc_gr_backend_semaphore_t* semaphore,
                                               const void* fence_handle,
                                               uint64_t value);
SKC_API const void* skc_gr_backend_semaphore_get_d3d_fence_handle(
        const skc_gr_backend_semaphore_t* semaphore);
SKC_API uint64_t
skc_gr_backend_semaphore_get_d3d_fence_value(const skc_gr_backend_semaphore_t* semaphore);
SKC_API void skc_gr_backend_semaphore_make_vk(skc_gr_backend_semaphore_t* semaphore,
                                              uint64_t semaphore_handle);
SKC_API uint64_t
skc_gr_backend_semaphore_get_vk_semaphore(const skc_gr_backend_semaphore_t* semaphore);

/* include/gpu/graphite/BackendSemaphore.h */
SKC_API skc_graphite_backend_semaphore_t* skc_graphite_backend_semaphore_create(void);
SKC_API skc_graphite_backend_semaphore_t* skc_graphite_backend_semaphore_copy(
        const skc_graphite_backend_semaphore_t* semaphore);
SKC_API void skc_graphite_backend_semaphore_destroy(skc_graphite_backend_semaphore_t* semaphore);
SKC_API int32_t
skc_graphite_backend_semaphore_backend(const skc_graphite_backend_semaphore_t* semaphore);
SKC_API bool skc_graphite_backend_semaphore_is_valid(
        const skc_graphite_backend_semaphore_t* semaphore);
SKC_API void skc_graphite_backend_semaphore_make_vk(skc_graphite_backend_semaphore_t* semaphore,
                                                    uint64_t vk_semaphore);
SKC_API uint64_t
skc_graphite_backend_semaphore_get_vk_semaphore(const skc_graphite_backend_semaphore_t* semaphore);
SKC_API void skc_graphite_backend_semaphore_make_mtl(skc_graphite_backend_semaphore_t* semaphore,
                                                     const void* event_handle,
                                                     uint64_t value);
SKC_API const void* skc_graphite_backend_semaphore_get_mtl_handle(
        const skc_graphite_backend_semaphore_t* semaphore);
SKC_API uint64_t
skc_graphite_backend_semaphore_get_mtl_value(const skc_graphite_backend_semaphore_t* semaphore);

/* include/gpu/graphite/ContextOptions.h */
SKC_API skc_graphite_context_options_t* skc_graphite_context_options_create(void);
SKC_API skc_graphite_context_options_t* skc_graphite_context_options_copy(
        const skc_graphite_context_options_t* options);
SKC_API void skc_graphite_context_options_destroy(skc_graphite_context_options_t* options);
SKC_API bool skc_graphite_context_options_get_disable_driver_correctness_workarounds(
        const skc_graphite_context_options_t* options);
SKC_API void skc_graphite_context_options_set_disable_driver_correctness_workarounds(
        skc_graphite_context_options_t* options, bool value);
SKC_API size_t
skc_graphite_context_options_get_gpu_budget_bytes(const skc_graphite_context_options_t* options);
SKC_API void skc_graphite_context_options_set_gpu_budget_bytes(
        skc_graphite_context_options_t* options, size_t bytes);
SKC_API int32_t skc_graphite_context_options_get_internal_multisample_count(
        const skc_graphite_context_options_t* options);
SKC_API void skc_graphite_context_options_set_internal_multisample_count(
        skc_graphite_context_options_t* options, int32_t sample_count);
SKC_API bool skc_graphite_context_options_get_require_ordered_recordings(
        const skc_graphite_context_options_t* options);
SKC_API void skc_graphite_context_options_set_require_ordered_recordings(
        skc_graphite_context_options_t* options, bool value);
SKC_API bool skc_graphite_context_has_unfinished_gpu_work(const void* context);
SKC_API void skc_graphite_context_check_async_work_completion(void* context);
SKC_API void skc_graphite_context_free_gpu_resources(void* context);
SKC_API void skc_graphite_context_perform_deferred_cleanup_ms(void* context, int64_t ms_not_used);
SKC_API size_t skc_graphite_context_current_budgeted_bytes(const void* context);
SKC_API size_t skc_graphite_context_current_purgeable_bytes(const void* context);
SKC_API size_t skc_graphite_context_max_budgeted_bytes(const void* context);
SKC_API void skc_graphite_context_set_max_budgeted_bytes(void* context, size_t bytes);
SKC_API bool skc_graphite_context_is_device_lost(const void* context);
SKC_API int32_t skc_graphite_context_max_texture_size(const void* context);
SKC_API bool skc_graphite_context_supports_protected_content(const void* context);
SKC_API void skc_graphite_context_async_rescale_and_read_pixels_image(
        void* context,
        const skc_image_t* src,
        const skc_image_info_t* dst_info,
        const skc_irect_t* src_rect,
        int32_t rescale_gamma,
        int32_t rescale_mode,
        skc_async_read_result_proc callback,
        void* user_context);
SKC_API void skc_graphite_context_async_rescale_and_read_pixels_surface(
        void* context,
        const skc_surface_t* src,
        const skc_image_info_t* dst_info,
        const skc_irect_t* src_rect,
        int32_t rescale_gamma,
        int32_t rescale_mode,
        skc_async_read_result_proc callback,
        void* user_context);
SKC_API void skc_graphite_context_async_rescale_and_read_pixels_yuv420_image(
        void* context,
        const skc_image_t* src,
        int32_t yuv_color_space,
        const skc_color_space_t* dst_color_space,
        const skc_irect_t* src_rect,
        skc_ipoint_t dst_size,
        int32_t rescale_gamma,
        int32_t rescale_mode,
        skc_async_read_result_proc callback,
        void* user_context);
SKC_API void skc_graphite_context_async_rescale_and_read_pixels_yuv420_surface(
        void* context,
        const skc_surface_t* src,
        int32_t yuv_color_space,
        const skc_color_space_t* dst_color_space,
        const skc_irect_t* src_rect,
        skc_ipoint_t dst_size,
        int32_t rescale_gamma,
        int32_t rescale_mode,
        skc_async_read_result_proc callback,
        void* user_context);
SKC_API bool skc_graphite_context_has_unfinished_gpu_work_typed(
        const skc_graphite_context_t* context);
SKC_API void skc_graphite_context_check_async_work_completion_typed(
        skc_graphite_context_t* context);
SKC_API void skc_graphite_context_free_gpu_resources_typed(skc_graphite_context_t* context);
SKC_API void skc_graphite_context_perform_deferred_cleanup_ms_typed(
        skc_graphite_context_t* context, int64_t ms_not_used);
SKC_API size_t skc_graphite_context_current_budgeted_bytes_typed(
        const skc_graphite_context_t* context);
SKC_API size_t skc_graphite_context_current_purgeable_bytes_typed(
        const skc_graphite_context_t* context);
SKC_API size_t skc_graphite_context_max_budgeted_bytes_typed(
        const skc_graphite_context_t* context);
SKC_API void skc_graphite_context_set_max_budgeted_bytes_typed(
        skc_graphite_context_t* context, size_t bytes);
SKC_API bool skc_graphite_context_is_device_lost_typed(const skc_graphite_context_t* context);
SKC_API int32_t skc_graphite_context_max_texture_size_typed(
        const skc_graphite_context_t* context);
SKC_API bool skc_graphite_context_supports_protected_content_typed(
        const skc_graphite_context_t* context);

/* include/gpu/graphite/Recorder.h (RecorderOptions only) */
SKC_API skc_graphite_recorder_options_t* skc_graphite_recorder_options_create(void);
SKC_API skc_graphite_recorder_options_t* skc_graphite_recorder_options_copy(
        const skc_graphite_recorder_options_t* options);
SKC_API void skc_graphite_recorder_options_destroy(skc_graphite_recorder_options_t* options);
SKC_API size_t
skc_graphite_recorder_options_get_gpu_budget_bytes(const skc_graphite_recorder_options_t* options);
SKC_API void skc_graphite_recorder_options_set_gpu_budget_bytes(
        skc_graphite_recorder_options_t* options, size_t bytes);
SKC_API bool skc_graphite_recorder_options_has_require_ordered_recordings(
        const skc_graphite_recorder_options_t* options);
SKC_API bool skc_graphite_recorder_options_get_require_ordered_recordings(
        const skc_graphite_recorder_options_t* options);
SKC_API void skc_graphite_recorder_options_set_require_ordered_recordings(
        skc_graphite_recorder_options_t* options, bool value);
SKC_API void skc_graphite_recorder_options_clear_require_ordered_recordings(
        skc_graphite_recorder_options_t* options);
SKC_API void skc_graphite_recorder_options_set_image_provider(
        skc_graphite_recorder_options_t* options, const skc_graphite_image_provider_t* provider);
SKC_API skc_graphite_image_provider_t* skc_graphite_recorder_options_get_image_provider(
        const skc_graphite_recorder_options_t* options);

/* include/gpu/graphite/ImageProvider.h */
SKC_API skc_graphite_image_provider_t* skc_graphite_image_provider_create(
        skc_graphite_image_provider_find_or_create_proc find_or_create_proc, void* user_context);
SKC_API skc_graphite_image_provider_t* skc_graphite_image_provider_ref(
        const skc_graphite_image_provider_t* provider);
SKC_API void skc_graphite_image_provider_destroy(skc_graphite_image_provider_t* provider);
SKC_API int32_t skc_graphite_recorder_max_texture_size(const void* recorder);
SKC_API void skc_graphite_recorder_free_gpu_resources(void* recorder);
SKC_API void skc_graphite_recorder_perform_deferred_cleanup_ms(void* recorder, int64_t ms_not_used);
SKC_API size_t skc_graphite_recorder_current_budgeted_bytes(const void* recorder);
SKC_API size_t skc_graphite_recorder_current_purgeable_bytes(const void* recorder);
SKC_API size_t skc_graphite_recorder_max_budgeted_bytes(const void* recorder);
SKC_API void skc_graphite_recorder_set_max_budgeted_bytes(void* recorder, size_t bytes);
SKC_API int32_t skc_graphite_recorder_max_texture_size_typed(
        const skc_graphite_recorder_t* recorder);
SKC_API void skc_graphite_recorder_free_gpu_resources_typed(skc_graphite_recorder_t* recorder);
SKC_API void skc_graphite_recorder_perform_deferred_cleanup_ms_typed(
        skc_graphite_recorder_t* recorder, int64_t ms_not_used);
SKC_API size_t skc_graphite_recorder_current_budgeted_bytes_typed(
        const skc_graphite_recorder_t* recorder);
SKC_API size_t skc_graphite_recorder_current_purgeable_bytes_typed(
        const skc_graphite_recorder_t* recorder);
SKC_API size_t skc_graphite_recorder_max_budgeted_bytes_typed(
        const skc_graphite_recorder_t* recorder);
SKC_API void skc_graphite_recorder_set_max_budgeted_bytes_typed(
        skc_graphite_recorder_t* recorder, size_t bytes);

/* include/gpu/graphite/precompile/PrecompileMaskFilter.h */
SKC_API skc_graphite_precompile_mask_filter_t* skc_graphite_precompile_mask_filter_blur(void);
SKC_API skc_graphite_precompile_mask_filter_t* skc_graphite_precompile_mask_filter_ref(
        const skc_graphite_precompile_mask_filter_t* filter);
SKC_API void skc_graphite_precompile_mask_filter_unref(
        skc_graphite_precompile_mask_filter_t* filter);
SKC_API int32_t
skc_graphite_precompile_mask_filter_base_type(const skc_graphite_precompile_mask_filter_t* filter);

/* include/gpu/graphite/precompile/PrecompileColorFilter.h */
SKC_API skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_ref(
        const skc_graphite_precompile_color_filter_t* filter);
SKC_API void skc_graphite_precompile_color_filter_unref(
        skc_graphite_precompile_color_filter_t* filter);
SKC_API int32_t skc_graphite_precompile_color_filter_base_type(
        const skc_graphite_precompile_color_filter_t* filter);
SKC_API skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_make_composed(
        const skc_graphite_precompile_color_filter_t* outer,
        const skc_graphite_precompile_color_filter_t* inner);
SKC_API skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_compose(
        const skc_graphite_precompile_color_filter_t* const* outers,
        int32_t outer_count,
        const skc_graphite_precompile_color_filter_t* const* inners,
        int32_t inner_count);
SKC_API skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_blend_modes(
        const int32_t* blend_modes, int32_t count);
SKC_API skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_blend(void);
SKC_API skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_matrix(void);
SKC_API skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_hsla_matrix(
        void);
SKC_API skc_graphite_precompile_color_filter_t*
skc_graphite_precompile_color_filter_linear_to_srgb_gamma(void);
SKC_API skc_graphite_precompile_color_filter_t*
skc_graphite_precompile_color_filter_srgb_to_linear_gamma(void);
SKC_API skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_lerp(
        const skc_graphite_precompile_color_filter_t* const* dst_options,
        int32_t dst_count,
        const skc_graphite_precompile_color_filter_t* const* src_options,
        int32_t src_count);
SKC_API skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_table(void);
SKC_API skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_lighting(void);
SKC_API skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_high_contrast(
        void);
SKC_API skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_luma(void);
SKC_API skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_overdraw(void);

/* include/gpu/graphite/precompile/PrecompileBlender.h */
SKC_API skc_graphite_precompile_blender_t* skc_graphite_precompile_blender_ref(
        const skc_graphite_precompile_blender_t* blender);
SKC_API void skc_graphite_precompile_blender_unref(skc_graphite_precompile_blender_t* blender);
SKC_API int32_t
skc_graphite_precompile_blender_base_type(const skc_graphite_precompile_blender_t* blender);
SKC_API skc_graphite_precompile_blender_t* skc_graphite_precompile_blender_arithmetic(void);
SKC_API skc_graphite_precompile_blender_t* skc_graphite_precompile_blender_mode(int32_t blend_mode);

/* include/gpu/graphite/precompile/PrecompileShader.h */
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_ref(
        const skc_graphite_precompile_shader_t* shader);
SKC_API void skc_graphite_precompile_shader_unref(skc_graphite_precompile_shader_t* shader);
SKC_API int32_t
skc_graphite_precompile_shader_base_type(const skc_graphite_precompile_shader_t* shader);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_empty(void);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_color(void);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_color_with_color_space(
        const skc_color_space_t* color_space);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_blend_modes(
        const int32_t* blend_modes,
        int32_t blend_mode_count,
        const skc_graphite_precompile_shader_t* const* dsts,
        int32_t dst_count,
        const skc_graphite_precompile_shader_t* const* srcs,
        int32_t src_count);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_blend_blenders(
        const skc_graphite_precompile_blender_t* const* blenders,
        int32_t blender_count,
        const skc_graphite_precompile_shader_t* const* dsts,
        int32_t dst_count,
        const skc_graphite_precompile_shader_t* const* srcs,
        int32_t src_count);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_coord_clamp(
        const skc_graphite_precompile_shader_t* const* shaders, int32_t shader_count);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_image(
        uint16_t shader_flags,
        const skc_image_info_t* image_infos,
        const skc_color_space_t* const* color_spaces,
        int32_t color_info_count,
        const int32_t* tile_modes,
        int32_t tile_mode_count);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_image_deprecated(
        const skc_image_info_t* image_infos,
        const skc_color_space_t* const* color_spaces,
        int32_t color_info_count,
        const int32_t* tile_modes,
        int32_t tile_mode_count);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_raw_image(
        uint16_t shader_flags,
        const skc_image_info_t* image_infos,
        const skc_color_space_t* const* color_spaces,
        int32_t color_info_count,
        const int32_t* tile_modes,
        int32_t tile_mode_count);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_yuv_image(
        uint16_t shader_flags,
        const skc_image_info_t* image_infos,
        const skc_color_space_t* const* color_spaces,
        int32_t color_info_count);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_make_fractal_noise(void);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_make_turbulence(void);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_linear_gradient(
        uint16_t gradient_flags);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_radial_gradient(
        uint16_t gradient_flags);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_two_point_conical_gradient(
        uint16_t gradient_flags);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_sweep_gradient(
        uint16_t gradient_flags);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_picture(void);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_local_matrix(
        const skc_graphite_precompile_shader_t* const* shaders,
        int32_t shader_count,
        bool is_perspective);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_color_filter(
        const skc_graphite_precompile_shader_t* const* shaders,
        int32_t shader_count,
        const skc_graphite_precompile_color_filter_t* const* color_filters,
        int32_t color_filter_count);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_working_color_space(
        const skc_graphite_precompile_shader_t* const* shaders,
        int32_t shader_count,
        const skc_color_space_t* const* input_spaces,
        int32_t input_space_count,
        const skc_color_space_t* const* output_spaces,
        int32_t output_space_count);
SKC_API skc_graphite_precompile_shader_t*
skc_graphite_precompile_shader_working_color_space_explicit(
        const skc_graphite_precompile_shader_t* const* shaders,
        int32_t shader_count,
        const skc_graphite_color_space_pair_t* pairs,
        int32_t pair_count);
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_vulkan_ycbcr_image(
        const void* vk_ycbcr_conversion_info,
        uint16_t shader_flags,
        const skc_image_info_t* image_infos,
        const skc_color_space_t* const* color_spaces,
        int32_t color_info_count,
        const int32_t* tile_modes,
        int32_t tile_mode_count);

/* include/gpu/graphite/precompile/PrecompileImageFilter.h */
SKC_API skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_ref(
        const skc_graphite_precompile_image_filter_t* image_filter);
SKC_API void skc_graphite_precompile_image_filter_unref(
        skc_graphite_precompile_image_filter_t* image_filter);
SKC_API int32_t skc_graphite_precompile_image_filter_base_type(
        const skc_graphite_precompile_image_filter_t* image_filter);
SKC_API skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_arithmetic(
        const skc_graphite_precompile_image_filter_t* background,
        const skc_graphite_precompile_image_filter_t* foreground);
SKC_API skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_blend_mode(
        int32_t blend_mode,
        const skc_graphite_precompile_image_filter_t* background,
        const skc_graphite_precompile_image_filter_t* foreground);
SKC_API skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_blend_blender(
        const skc_graphite_precompile_blender_t* blender,
        const skc_graphite_precompile_image_filter_t* background,
        const skc_graphite_precompile_image_filter_t* foreground);
SKC_API skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_blur(
        const skc_graphite_precompile_image_filter_t* input);
SKC_API skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_color_filter(
        const skc_graphite_precompile_color_filter_t* color_filter,
        const skc_graphite_precompile_image_filter_t* input);
SKC_API skc_graphite_precompile_image_filter_t*
skc_graphite_precompile_image_filter_displacement_map(
        const skc_graphite_precompile_image_filter_t* input);
SKC_API skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_lighting(
        const skc_graphite_precompile_image_filter_t* input);
SKC_API skc_graphite_precompile_image_filter_t*
skc_graphite_precompile_image_filter_matrix_convolution(
        const skc_graphite_precompile_image_filter_t* input);
SKC_API skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_morphology(
        const skc_graphite_precompile_image_filter_t* input);

/* include/gpu/graphite/precompile/PrecompileRuntimeEffect.h */
SKC_API skc_graphite_precompile_shader_t* skc_graphite_precompile_runtime_effect_make_shader(
        const skc_runtime_effect_t* effect);
SKC_API skc_graphite_precompile_color_filter_t*
skc_graphite_precompile_runtime_effect_make_color_filter(const skc_runtime_effect_t* effect);
SKC_API skc_graphite_precompile_blender_t* skc_graphite_precompile_runtime_effect_make_blender(
        const skc_runtime_effect_t* effect);

/* include/gpu/graphite/PrecompileContext.h + include/gpu/graphite/Recording.h */
SKC_API skc_graphite_context_t* skc_graphite_context_create_vulkan_with_options(
        const void* vk_backend_context, const skc_graphite_context_options_t* options);
SKC_API skc_graphite_context_t* skc_graphite_context_create_vulkan(
        const void* vk_backend_context);
SKC_API skc_graphite_context_t* skc_graphite_context_create_metal_with_options(
        const skc_gr_mtl_backend_context_t* mtl_backend_context,
        const skc_graphite_context_options_t* options);
SKC_API skc_graphite_context_t* skc_graphite_context_create_metal(
        const skc_gr_mtl_backend_context_t* mtl_backend_context);
SKC_API skc_graphite_context_t* skc_graphite_context_create_dawn_with_options(
        const skc_graphite_dawn_backend_context_t* dawn_backend_context,
        const skc_graphite_context_options_t* options);
SKC_API skc_graphite_context_t* skc_graphite_context_create_dawn(
        const skc_graphite_dawn_backend_context_t* dawn_backend_context);
SKC_API void skc_graphite_context_release(skc_graphite_context_t* context);
SKC_API skc_graphite_recorder_t* skc_graphite_context_make_recorder(
        skc_graphite_context_t* context, const skc_graphite_recorder_options_t* options);
SKC_API void skc_graphite_recorder_release(skc_graphite_recorder_t* recorder);
SKC_API skc_graphite_recording_t* skc_graphite_recorder_snap_typed(
        skc_graphite_recorder_t* recorder);
SKC_API bool skc_graphite_recorder_create_backend_texture(
        skc_graphite_recorder_t* recorder,
        skc_isize_t dimensions,
        const skc_graphite_texture_info_t* info,
        skc_graphite_backend_texture_t* out_texture);
SKC_API bool skc_graphite_recorder_update_backend_texture(
        skc_graphite_recorder_t* recorder,
        const skc_graphite_backend_texture_t* texture,
        const skc_pixmap_t* src_data,
        int32_t num_levels,
        skc_graphite_gpu_finished_proc finished_proc,
        void* finished_context);
SKC_API bool skc_graphite_recorder_update_compressed_backend_texture(
        skc_graphite_recorder_t* recorder,
        const skc_graphite_backend_texture_t* texture,
        const void* data,
        size_t data_size,
        skc_graphite_gpu_finished_proc finished_proc,
        void* finished_context);
SKC_API void skc_graphite_recorder_delete_backend_texture(
        skc_graphite_recorder_t* recorder,
        const skc_graphite_backend_texture_t* texture);
SKC_API void skc_graphite_recorder_add_finish_info(
        skc_graphite_recorder_t* recorder,
        const skc_graphite_insert_finish_info_t* info);
SKC_API skc_canvas_t* skc_graphite_recorder_make_deferred_canvas(
        skc_graphite_recorder_t* recorder,
        const skc_image_info_t* info,
        const skc_graphite_texture_info_t* texture_info);
SKC_API int32_t skc_graphite_context_insert_recording_typed(
        skc_graphite_context_t* context, skc_graphite_recording_t* recording);
SKC_API int32_t skc_graphite_context_insert_recording_info(
        skc_graphite_context_t* context,
        const skc_graphite_insert_recording_info_t* info);
SKC_API bool skc_graphite_context_submit_typed(skc_graphite_context_t* context, int32_t sync_to_cpu);
SKC_API skc_graphite_precompile_context_t* skc_graphite_context_make_precompile_context_typed(
        skc_graphite_context_t* context);

SKC_API skc_graphite_precompile_context_t* skc_graphite_context_make_precompile_context(
        void* context);
SKC_API void skc_graphite_precompile_context_destroy(skc_graphite_precompile_context_t* context);
SKC_API void skc_graphite_precompile_context_purge_pipelines_not_used_ms(
        skc_graphite_precompile_context_t* context, int64_t ms_not_used);
SKC_API void skc_graphite_precompile_context_report_pipeline_stats(
        skc_graphite_precompile_context_t* context, int32_t stat_option);
SKC_API bool skc_graphite_precompile_context_precompile_serialized_key(
        skc_graphite_precompile_context_t* context, const skc_data_t* serialized_pipeline_key);
SKC_API void* skc_graphite_context_make_vulkan_with_options(
        const void* vk_backend_context, const skc_graphite_context_options_t* options);
SKC_API void* skc_graphite_context_make_vulkan(const void* vk_backend_context);
SKC_API void* skc_graphite_context_make_metal_with_options(
        const skc_gr_mtl_backend_context_t* mtl_backend_context,
        const skc_graphite_context_options_t* options);
SKC_API void* skc_graphite_context_make_metal(
        const skc_gr_mtl_backend_context_t* mtl_backend_context);
SKC_API void skc_graphite_context_destroy(void* context);
SKC_API void* skc_graphite_context_make_dawn_with_options(
        const skc_graphite_dawn_backend_context_t* dawn_backend_context,
        const skc_graphite_context_options_t* options);
SKC_API void* skc_graphite_context_make_dawn(
        const skc_graphite_dawn_backend_context_t* dawn_backend_context);
SKC_API skc_graphite_recording_t* skc_graphite_recorder_snap(void* recorder);
SKC_API int32_t skc_graphite_context_insert_recording(void* context,
                                                      skc_graphite_recording_t* recording);
SKC_API bool skc_graphite_context_submit(void* context, int32_t sync_to_cpu);
SKC_API void skc_graphite_recording_destroy(skc_graphite_recording_t* recording);
SKC_API skc_graphite_persistent_pipeline_storage_t* skc_graphite_persistent_pipeline_storage_create(
        skc_graphite_persistent_pipeline_storage_load_proc load_proc,
        skc_graphite_persistent_pipeline_storage_store_proc store_proc,
        void* user_context);
SKC_API void skc_graphite_persistent_pipeline_storage_destroy(
        skc_graphite_persistent_pipeline_storage_t* storage);

/* include/gpu/vk/VulkanExtensions.h */
SKC_API skc_vk_extensions_t* skc_vk_extensions_create(void);
SKC_API void skc_vk_extensions_destroy(skc_vk_extensions_t* extensions);
SKC_API void skc_vk_extensions_init(skc_vk_extensions_t* extensions,
                                    skc_vk_get_proc_fn get_proc,
                                    void* user_context,
                                    uint64_t instance_handle,
                                    uint64_t physical_device_handle,
                                    uint32_t instance_extension_count,
                                    const char* const* instance_extensions,
                                    uint32_t device_extension_count,
                                    const char* const* device_extensions);
SKC_API bool skc_vk_extensions_has_extension(const skc_vk_extensions_t* extensions,
                                             const char* extension_name,
                                             uint32_t min_version);

/* include/gpu/vk/VulkanPreferredFeatures.h */
SKC_API skc_vk_preferred_features_t* skc_vk_preferred_features_create(void);
SKC_API void skc_vk_preferred_features_destroy(skc_vk_preferred_features_t* features);
SKC_API void skc_vk_preferred_features_init(skc_vk_preferred_features_t* features,
                                            uint32_t app_api_version);

/* include/gpu/graphite/precompile/PaintOptions.h + Precompile.h */
typedef struct skc_graphite_render_pass_properties_t {
    int32_t depth_stencil_flags;
    int32_t dst_color_type;
    const skc_color_space_t* dst_color_space;
    bool requires_msaa;
} skc_graphite_render_pass_properties_t;
SKC_API void skc_graphite_render_pass_properties_init_default(
        skc_graphite_render_pass_properties_t* props);

SKC_API skc_graphite_paint_options_t* skc_graphite_paint_options_create(void);
SKC_API skc_graphite_paint_options_t* skc_graphite_paint_options_copy(
        const skc_graphite_paint_options_t* options);
SKC_API void skc_graphite_paint_options_destroy(skc_graphite_paint_options_t* options);
SKC_API void skc_graphite_paint_options_set_shaders(
        skc_graphite_paint_options_t* options,
        const skc_graphite_precompile_shader_t* const* shaders,
        int32_t shader_count);
SKC_API void skc_graphite_paint_options_set_image_filters(
        skc_graphite_paint_options_t* options,
        const skc_graphite_precompile_image_filter_t* const* image_filters,
        int32_t image_filter_count);
SKC_API void skc_graphite_paint_options_set_mask_filters(
        skc_graphite_paint_options_t* options,
        const skc_graphite_precompile_mask_filter_t* const* mask_filters,
        int32_t mask_filter_count);
SKC_API void skc_graphite_paint_options_set_color_filters(
        skc_graphite_paint_options_t* options,
        const skc_graphite_precompile_color_filter_t* const* color_filters,
        int32_t color_filter_count);
SKC_API void skc_graphite_paint_options_set_blend_modes(skc_graphite_paint_options_t* options,
                                                        const int32_t* blend_modes,
                                                        int32_t blend_mode_count);
SKC_API void skc_graphite_paint_options_set_blenders(
        skc_graphite_paint_options_t* options,
        const skc_graphite_precompile_blender_t* const* blenders,
        int32_t blender_count);
SKC_API void skc_graphite_paint_options_set_dither(skc_graphite_paint_options_t* options,
                                                   bool dither);
SKC_API void skc_graphite_paint_options_set_paint_color_opaque(
        skc_graphite_paint_options_t* options, bool paint_color_opaque);
SKC_API void skc_graphite_precompile(
        skc_graphite_precompile_context_t* precompile_context,
        const skc_graphite_paint_options_t* paint_options,
        uint16_t draw_type_flags,
        const skc_graphite_render_pass_properties_t* render_pass_properties,
        int32_t render_pass_property_count);

typedef bool (*skc_gr_persistent_cache_load_proc)(
        const void* key, size_t key_size, void** out_data, size_t* out_size, void* user_context);
typedef void (*skc_gr_persistent_cache_store_proc)(const void* key,
                                                   size_t key_size,
                                                   const void* data,
                                                   size_t data_size,
                                                   const char* description,
                                                   void* user_context);
typedef void (*skc_gr_persistent_cache_release_proc)(void* data, void* user_context);

/* include/gpu/ganesh/GrContextOptions.h */
SKC_API skc_gr_context_options_t* skc_gr_context_options_create(void);
SKC_API skc_gr_context_options_t* skc_gr_context_options_copy(
        const skc_gr_context_options_t* options);
SKC_API void skc_gr_context_options_destroy(skc_gr_context_options_t* options);
SKC_API size_t skc_gr_context_options_get_glyph_cache_texture_maximum_bytes(
        const skc_gr_context_options_t* options);
SKC_API void skc_gr_context_options_set_glyph_cache_texture_maximum_bytes(
        skc_gr_context_options_t* options, size_t bytes);
SKC_API int32_t
skc_gr_context_options_get_internal_multisample_count(const skc_gr_context_options_t* options);
SKC_API void skc_gr_context_options_set_internal_multisample_count(
        skc_gr_context_options_t* options, int32_t count);
SKC_API bool skc_gr_context_options_get_disable_driver_correctness_workarounds(
        const skc_gr_context_options_t* options);
SKC_API void skc_gr_context_options_set_disable_driver_correctness_workarounds(
        skc_gr_context_options_t* options, bool value);
SKC_API void skc_gr_context_options_set_persistent_cache(skc_gr_context_options_t* options,
                                                         skc_gr_persistent_cache_t* cache);

SKC_API skc_gr_persistent_cache_t* skc_gr_persistent_cache_create(
        skc_gr_persistent_cache_load_proc load_proc,
        skc_gr_persistent_cache_store_proc store_proc,
        skc_gr_persistent_cache_release_proc release_proc,
        void* user_context);
SKC_API void skc_gr_persistent_cache_destroy(skc_gr_persistent_cache_t* cache);

typedef void* (*skc_gr_gl_get_proc)(void* user_context, const char* name);

/* include/gpu/ganesh/gl/GrGLInterface.h + GrGLAssembleInterface.h */
SKC_API skc_gr_gl_interface_t* skc_gr_gl_interface_make_native(void);
SKC_API skc_gr_gl_interface_t* skc_gr_gl_interface_ref(const skc_gr_gl_interface_t* iface);
SKC_API void skc_gr_gl_interface_unref(skc_gr_gl_interface_t* iface);
SKC_API bool skc_gr_gl_interface_validate(const skc_gr_gl_interface_t* iface);
SKC_API skc_gr_gl_interface_t* skc_gr_gl_make_assembled_interface(void* user_context,
                                                                  skc_gr_gl_get_proc get_proc);
SKC_API skc_gr_gl_interface_t* skc_gr_gl_make_assembled_gl_interface(void* user_context,
                                                                     skc_gr_gl_get_proc get_proc);
SKC_API skc_gr_gl_interface_t* skc_gr_gl_make_assembled_gles_interface(void* user_context,
                                                                       skc_gr_gl_get_proc get_proc);
SKC_API skc_gr_gl_interface_t* skc_gr_gl_make_assembled_webgl_interface(
        void* user_context, skc_gr_gl_get_proc get_proc);
SKC_API skc_gr_gl_interface_t* skc_gr_gl_assemble_interface(void* user_context,
                                                            skc_gr_gl_get_proc get_proc);
SKC_API skc_gr_gl_interface_t* skc_gr_gl_interface_make_egl(void);
SKC_API skc_gr_gl_interface_t* skc_gr_gl_interface_make_webgl(void);
SKC_API skc_gr_gl_interface_t* skc_gr_gl_interface_make_epoxy_egl(void);
SKC_API skc_gr_gl_interface_t* skc_gr_gl_interface_make_mac(void);
SKC_API skc_gr_gl_interface_t* skc_gr_gl_interface_make_glx(void);
SKC_API skc_gr_gl_interface_t* skc_gr_gl_interface_make_win(void);
SKC_API skc_gr_gl_interface_t* skc_gr_gl_interface_make_ios(void);

/* include/gpu/ganesh/gl/GrGLBackendSurface.h */
SKC_API skc_gr_backend_format_t* skc_gr_backend_format_create(void);
SKC_API skc_gr_backend_format_t* skc_gr_backend_format_copy(const skc_gr_backend_format_t* format);
SKC_API void skc_gr_backend_format_destroy(skc_gr_backend_format_t* format);
SKC_API bool skc_gr_backend_format_is_valid(const skc_gr_backend_format_t* format);
SKC_API int32_t skc_gr_backend_format_backend(const skc_gr_backend_format_t* format);
SKC_API void skc_gr_backend_format_make_gl(skc_gr_backend_format_t* format,
                                           uint32_t gl_format,
                                           uint32_t gl_target);
SKC_API void skc_gr_backend_format_make_gl_2d(skc_gr_backend_format_t* format, uint32_t gl_format);
SKC_API void skc_gr_backend_format_make_gl_external(skc_gr_backend_format_t* format);
SKC_API int32_t skc_gr_backend_format_as_gl_format(const skc_gr_backend_format_t* format);
SKC_API uint32_t skc_gr_backend_format_as_gl_format_enum(const skc_gr_backend_format_t* format);

SKC_API skc_gr_backend_texture_t* skc_gr_backend_texture_create(void);
SKC_API skc_gr_backend_texture_t* skc_gr_backend_texture_copy(
        const skc_gr_backend_texture_t* texture);
SKC_API void skc_gr_backend_texture_destroy(skc_gr_backend_texture_t* texture);
SKC_API bool skc_gr_backend_texture_is_valid(const skc_gr_backend_texture_t* texture);
SKC_API int32_t skc_gr_backend_texture_backend(const skc_gr_backend_texture_t* texture);
SKC_API int32_t skc_gr_backend_texture_width(const skc_gr_backend_texture_t* texture);
SKC_API int32_t skc_gr_backend_texture_height(const skc_gr_backend_texture_t* texture);
SKC_API bool skc_gr_backend_texture_get_backend_format(const skc_gr_backend_texture_t* texture,
                                                       skc_gr_backend_format_t* out_format);
SKC_API void skc_gr_backend_texture_make_gl(skc_gr_backend_texture_t* texture,
                                            int32_t width,
                                            int32_t height,
                                            bool mipmapped,
                                            const skc_gr_gl_texture_info_t* info,
                                            const char* label);
SKC_API bool skc_gr_backend_texture_get_gl_texture_info(const skc_gr_backend_texture_t* texture,
                                                        skc_gr_gl_texture_info_t* out_info);
SKC_API void skc_gr_backend_texture_gl_texture_parameters_modified(
        skc_gr_backend_texture_t* texture);
SKC_API void skc_gr_backend_format_make_vk(skc_gr_backend_format_t* format,
                                           uint32_t vk_format,
                                           bool will_use_drm_format_modifiers);
SKC_API void skc_gr_backend_format_make_vk_ycbcr(skc_gr_backend_format_t* format,
                                                 const void* vk_ycbcr_conversion_info,
                                                 bool will_use_drm_format_modifiers);
SKC_API bool skc_gr_backend_format_as_vk_format(const skc_gr_backend_format_t* format,
                                                uint32_t* out_vk_format);
SKC_API const void* skc_gr_backend_format_get_vk_ycbcr_conversion_info(
        const skc_gr_backend_format_t* format);
SKC_API void skc_gr_backend_texture_make_vk(skc_gr_backend_texture_t* texture,
                                            int32_t width,
                                            int32_t height,
                                            const skc_gr_vk_image_info_t* info,
                                            const char* label);
SKC_API bool skc_gr_backend_texture_get_vk_image_info(const skc_gr_backend_texture_t* texture,
                                                      skc_gr_vk_image_info_t* out_info);
SKC_API void skc_gr_backend_texture_set_vk_image_layout(skc_gr_backend_texture_t* texture,
                                                        int32_t image_layout);

SKC_API skc_gr_backend_render_target_t* skc_gr_backend_render_target_create(void);
SKC_API skc_gr_backend_render_target_t* skc_gr_backend_render_target_copy(
        const skc_gr_backend_render_target_t* render_target);
SKC_API void skc_gr_backend_render_target_destroy(skc_gr_backend_render_target_t* render_target);
SKC_API bool skc_gr_backend_render_target_is_valid(
        const skc_gr_backend_render_target_t* render_target);
SKC_API int32_t
skc_gr_backend_render_target_backend(const skc_gr_backend_render_target_t* render_target);
SKC_API int32_t
skc_gr_backend_render_target_width(const skc_gr_backend_render_target_t* render_target);
SKC_API int32_t
skc_gr_backend_render_target_height(const skc_gr_backend_render_target_t* render_target);
SKC_API int32_t
skc_gr_backend_render_target_sample_count(const skc_gr_backend_render_target_t* render_target);
SKC_API int32_t
skc_gr_backend_render_target_stencil_bits(const skc_gr_backend_render_target_t* render_target);
SKC_API bool skc_gr_backend_render_target_get_backend_format(
        const skc_gr_backend_render_target_t* render_target, skc_gr_backend_format_t* out_format);
SKC_API void skc_gr_backend_render_target_make_gl(skc_gr_backend_render_target_t* render_target,
                                                  int32_t width,
                                                  int32_t height,
                                                  int32_t sample_count,
                                                  int32_t stencil_bits,
                                                  const skc_gr_gl_framebuffer_info_t* info);
SKC_API bool skc_gr_backend_render_target_get_gl_framebuffer_info(
        const skc_gr_backend_render_target_t* render_target,
        skc_gr_gl_framebuffer_info_t* out_info);
SKC_API void skc_gr_backend_render_target_make_vk(skc_gr_backend_render_target_t* render_target,
                                                  int32_t width,
                                                  int32_t height,
                                                  const skc_gr_vk_image_info_t* info);
SKC_API bool skc_gr_backend_render_target_get_vk_image_info(
        const skc_gr_backend_render_target_t* render_target, skc_gr_vk_image_info_t* out_info);
SKC_API void skc_gr_backend_render_target_set_vk_image_layout(
        skc_gr_backend_render_target_t* render_target, int32_t image_layout);
SKC_API skc_gr_backend_drawable_info_t* skc_gr_backend_drawable_info_create(void);
SKC_API skc_gr_backend_drawable_info_t* skc_gr_backend_drawable_info_copy(
        const skc_gr_backend_drawable_info_t* drawable_info);
SKC_API void skc_gr_backend_drawable_info_destroy(skc_gr_backend_drawable_info_t* drawable_info);
SKC_API bool skc_gr_backend_drawable_info_is_valid(
        const skc_gr_backend_drawable_info_t* drawable_info);
SKC_API int32_t
skc_gr_backend_drawable_info_backend(const skc_gr_backend_drawable_info_t* drawable_info);
SKC_API void skc_gr_backend_drawable_info_make_vk(skc_gr_backend_drawable_info_t* drawable_info,
                                                  const skc_gr_vk_drawable_info_t* vk_info);
SKC_API bool skc_gr_backend_drawable_info_get_vk_info(
        const skc_gr_backend_drawable_info_t* drawable_info,
        skc_gr_vk_drawable_info_t* out_vk_info);

/* include/gpu/ganesh/mtl/GrMtlBackendSurface.h */
SKC_API void skc_gr_backend_format_make_mtl(skc_gr_backend_format_t* format, uint32_t mtl_format);
SKC_API uint32_t skc_gr_backend_format_as_mtl_format(const skc_gr_backend_format_t* format);
SKC_API void skc_gr_backend_texture_make_mtl(skc_gr_backend_texture_t* texture,
                                             int32_t width,
                                             int32_t height,
                                             bool mipmapped,
                                             const skc_gr_mtl_texture_info_t* info,
                                             const char* label);
SKC_API bool skc_gr_backend_texture_get_mtl_texture_info(const skc_gr_backend_texture_t* texture,
                                                         skc_gr_mtl_texture_info_t* out_info);
SKC_API void skc_gr_backend_render_target_make_mtl(skc_gr_backend_render_target_t* render_target,
                                                   int32_t width,
                                                   int32_t height,
                                                   const skc_gr_mtl_texture_info_t* info);
SKC_API bool skc_gr_backend_render_target_get_mtl_texture_info(
        const skc_gr_backend_render_target_t* render_target, skc_gr_mtl_texture_info_t* out_info);

/* include/gpu/ganesh/GrYUVABackendTextures.h */
SKC_API skc_gr_yuva_backend_texture_info_t* skc_gr_yuva_backend_texture_info_create(
        const skc_yuva_info_t* yuva_info,
        const skc_gr_backend_format_t* plane_formats[4],
        bool mipmapped,
        int32_t texture_origin);
SKC_API void skc_gr_yuva_backend_texture_info_destroy(skc_gr_yuva_backend_texture_info_t* info);
SKC_API bool skc_gr_yuva_backend_texture_info_is_valid(
        const skc_gr_yuva_backend_texture_info_t* info);
SKC_API int32_t
skc_gr_yuva_backend_texture_info_num_planes(const skc_gr_yuva_backend_texture_info_t* info);
SKC_API int32_t
skc_gr_yuva_backend_texture_info_texture_origin(const skc_gr_yuva_backend_texture_info_t* info);
SKC_API bool skc_gr_yuva_backend_texture_info_plane_format(
        const skc_gr_yuva_backend_texture_info_t* info,
        int32_t plane,
        skc_gr_backend_format_t* out_format);

SKC_API skc_gr_yuva_backend_textures_t* skc_gr_yuva_backend_textures_create(
        const skc_yuva_info_t* yuva_info,
        const skc_gr_backend_texture_t* textures[4],
        int32_t texture_origin);
SKC_API void skc_gr_yuva_backend_textures_destroy(skc_gr_yuva_backend_textures_t* textures);
SKC_API bool skc_gr_yuva_backend_textures_is_valid(const skc_gr_yuva_backend_textures_t* textures);
SKC_API int32_t
skc_gr_yuva_backend_textures_num_planes(const skc_gr_yuva_backend_textures_t* textures);
SKC_API int32_t
skc_gr_yuva_backend_textures_texture_origin(const skc_gr_yuva_backend_textures_t* textures);
SKC_API bool skc_gr_yuva_backend_textures_texture(const skc_gr_yuva_backend_textures_t* textures,
                                                  int32_t plane,
                                                  skc_gr_backend_texture_t* out_texture);

/* include/gpu/graphite/TextureInfo.h */
SKC_API skc_graphite_texture_info_t* skc_graphite_texture_info_create(void);
SKC_API skc_graphite_texture_info_t* skc_graphite_texture_info_copy(
        const skc_graphite_texture_info_t* info);
SKC_API void skc_graphite_texture_info_destroy(skc_graphite_texture_info_t* info);
SKC_API bool skc_graphite_texture_info_is_valid(const skc_graphite_texture_info_t* info);
SKC_API int32_t skc_graphite_texture_info_backend(const skc_graphite_texture_info_t* info);
SKC_API void skc_graphite_texture_info_make_dawn(skc_graphite_texture_info_t* info,
                                                 const skc_graphite_dawn_texture_info_t* dawn_info);
SKC_API bool skc_graphite_texture_info_get_dawn(const skc_graphite_texture_info_t* info,
                                                skc_graphite_dawn_texture_info_t* out_dawn_info);
SKC_API void skc_graphite_texture_info_make_vk(skc_graphite_texture_info_t* info,
                                               const skc_graphite_vk_texture_info_t* vk_info);
SKC_API bool skc_graphite_texture_info_get_vk(const skc_graphite_texture_info_t* info,
                                              skc_graphite_vk_texture_info_t* out_vk_info);
SKC_API void skc_graphite_texture_info_make_mtl(skc_graphite_texture_info_t* info,
                                                const skc_gr_mtl_texture_info_t* mtl_info);
SKC_API bool skc_graphite_texture_info_get_mtl(const skc_graphite_texture_info_t* info,
                                               skc_gr_mtl_texture_info_t* out_mtl_info);

/* include/gpu/graphite/BackendTexture.h */
SKC_API skc_graphite_backend_texture_t* skc_graphite_backend_texture_create(void);
SKC_API skc_graphite_backend_texture_t* skc_graphite_backend_texture_copy(
        const skc_graphite_backend_texture_t* texture);
SKC_API void skc_graphite_backend_texture_destroy(skc_graphite_backend_texture_t* texture);
SKC_API bool skc_graphite_backend_texture_is_valid(const skc_graphite_backend_texture_t* texture);
SKC_API int32_t skc_graphite_backend_texture_backend(const skc_graphite_backend_texture_t* texture);
SKC_API int32_t skc_graphite_backend_texture_width(const skc_graphite_backend_texture_t* texture);
SKC_API int32_t skc_graphite_backend_texture_height(const skc_graphite_backend_texture_t* texture);
SKC_API void skc_graphite_backend_texture_make_dawn_from_texture(
        skc_graphite_backend_texture_t* texture, const void* wgpu_texture);
SKC_API void skc_graphite_backend_texture_make_dawn_plane(
        skc_graphite_backend_texture_t* texture,
        int32_t width,
        int32_t height,
        const skc_graphite_dawn_texture_info_t* dawn_info,
        const void* wgpu_texture);
SKC_API void skc_graphite_backend_texture_make_dawn_view(
        skc_graphite_backend_texture_t* texture,
        int32_t width,
        int32_t height,
        const skc_graphite_dawn_texture_info_t* dawn_info,
        const void* wgpu_texture_view);
SKC_API bool skc_graphite_backend_texture_get_info(const skc_graphite_backend_texture_t* texture,
                                                   skc_graphite_texture_info_t* out_info);
SKC_API void skc_graphite_backend_texture_make_vk(skc_graphite_backend_texture_t* texture,
                                                  int32_t width,
                                                  int32_t height,
                                                  const skc_graphite_vk_texture_info_t* vk_info,
                                                  int32_t image_layout,
                                                  uint32_t queue_family_index,
                                                  uint64_t image_handle,
                                                  const skc_vk_alloc_t* alloc);
SKC_API void skc_graphite_backend_texture_make_mtl(skc_graphite_backend_texture_t* texture,
                                                   int32_t width,
                                                   int32_t height,
                                                   const skc_gr_mtl_texture_info_t* mtl_info);
SKC_API bool skc_graphite_backend_texture_get_mtl(const skc_graphite_backend_texture_t* texture,
                                                  skc_gr_mtl_texture_info_t* out_mtl_info);

/* include/gpu/graphite/YUVABackendTextures.h */
SKC_API skc_graphite_yuva_backend_texture_info_t* skc_graphite_yuva_backend_texture_info_create(
        const skc_yuva_info_t* yuva_info,
        const skc_graphite_texture_info_t* plane_infos[4],
        bool mipmapped);
SKC_API void skc_graphite_yuva_backend_texture_info_destroy(
        skc_graphite_yuva_backend_texture_info_t* info);
SKC_API bool skc_graphite_yuva_backend_texture_info_is_valid(
        const skc_graphite_yuva_backend_texture_info_t* info);
SKC_API int32_t skc_graphite_yuva_backend_texture_info_num_planes(
        const skc_graphite_yuva_backend_texture_info_t* info);

SKC_API skc_graphite_yuva_backend_textures_t* skc_graphite_yuva_backend_textures_create(
        const skc_yuva_info_t* yuva_info, const skc_graphite_backend_texture_t* plane_textures[4]);
SKC_API void skc_graphite_yuva_backend_textures_destroy(
        skc_graphite_yuva_backend_textures_t* textures);
SKC_API bool skc_graphite_yuva_backend_textures_is_valid(
        const skc_graphite_yuva_backend_textures_t* textures);
SKC_API int32_t
skc_graphite_yuva_backend_textures_num_planes(const skc_graphite_yuva_backend_textures_t* textures);
SKC_API bool skc_graphite_yuva_backend_textures_plane_texture(
        const skc_graphite_yuva_backend_textures_t* textures,
        int32_t plane,
        skc_graphite_backend_texture_t* out_texture);

/* include/gpu/ganesh/GrExternalTextureGenerator.h */
SKC_API skc_gr_texture_generator_t* skc_gr_external_texture_generator_create(
        const skc_image_info_t* image_info,
        skc_gr_external_texture_generate_proc generate_proc,
        skc_gr_external_texture_dispose_proc dispose_proc,
        void* user_context);
SKC_API void skc_gr_texture_generator_destroy(skc_gr_texture_generator_t* generator);
SKC_API skc_image_t* skc_image_deferred_from_texture_generator(
        skc_gr_texture_generator_t* generator);

/* include/gpu/ganesh/GrDriverBugWorkarounds.h */
SKC_API skc_gr_driver_bug_workarounds_t* skc_gr_driver_bug_workarounds_create(void);
SKC_API skc_gr_driver_bug_workarounds_t* skc_gr_driver_bug_workarounds_copy(
        const skc_gr_driver_bug_workarounds_t* src);
SKC_API void skc_gr_driver_bug_workarounds_destroy(skc_gr_driver_bug_workarounds_t* workarounds);
SKC_API void skc_gr_driver_bug_workarounds_apply_overrides(
        skc_gr_driver_bug_workarounds_t* dst, const skc_gr_driver_bug_workarounds_t* src);

/* include/gpu/ganesh/gl/GrGLExtensions.h */
SKC_API skc_gr_gl_extensions_t* skc_gr_gl_extensions_create(void);
SKC_API skc_gr_gl_extensions_t* skc_gr_gl_extensions_copy(const skc_gr_gl_extensions_t* extensions);
SKC_API void skc_gr_gl_extensions_destroy(skc_gr_gl_extensions_t* extensions);
SKC_API bool skc_gr_gl_extensions_is_initialized(const skc_gr_gl_extensions_t* extensions);
SKC_API bool skc_gr_gl_extensions_has(const skc_gr_gl_extensions_t* extensions,
                                      const char* extension);
SKC_API bool skc_gr_gl_extensions_remove(skc_gr_gl_extensions_t* extensions, const char* extension);
SKC_API void skc_gr_gl_extensions_add(skc_gr_gl_extensions_t* extensions, const char* extension);
SKC_API void skc_gr_gl_extensions_reset(skc_gr_gl_extensions_t* extensions);

/* include/gpu/ganesh/gl/GrGLDirectContext.h */
SKC_API skc_gr_direct_context_t* skc_gr_direct_context_make_gl_with_interface_and_options(
        const skc_gr_gl_interface_t* iface, const skc_gr_context_options_t* options);
SKC_API skc_gr_direct_context_t* skc_gr_direct_context_make_gl_with_interface(
        const skc_gr_gl_interface_t* iface);
SKC_API skc_gr_direct_context_t* skc_gr_direct_context_make_gl_with_options(
        const skc_gr_context_options_t* options);
SKC_API skc_gr_direct_context_t* skc_gr_direct_context_make_gl(void);
SKC_API skc_gr_direct_context_t* skc_gr_direct_context_make_metal_with_options(
        const skc_gr_mtl_backend_context_t* mtl_backend_context,
        const skc_gr_context_options_t* options);
SKC_API skc_gr_direct_context_t* skc_gr_direct_context_make_metal(
        const skc_gr_mtl_backend_context_t* mtl_backend_context);
SKC_API skc_gr_direct_context_t* skc_gr_direct_context_make_vulkan_with_options(
        const skc_gr_vk_backend_context_t* vk_backend_context,
        const skc_gr_context_options_t* options);
SKC_API skc_gr_direct_context_t* skc_gr_direct_context_make_vulkan(
        const skc_gr_vk_backend_context_t* vk_backend_context);
SKC_API skc_gr_mtl_backend_context_t skc_gr_mtl_backend_context_make(const void* device_handle,
                                                                     const void* queue_handle);
SKC_API skc_gr_d3d_backend_context_t
skc_gr_d3d_backend_context_make(const void* adapter_handle,
                                const void* device_handle,
                                const void* queue_handle,
                                const void* memory_allocator_handle,
                                bool protected_context);
SKC_API void skc_gr_direct_context_destroy(skc_gr_direct_context_t* context);
SKC_API void skc_gr_direct_context_abandon(skc_gr_direct_context_t* context);
SKC_API void skc_gr_direct_context_reset(skc_gr_direct_context_t* context, uint32_t state);
SKC_API void skc_gr_direct_context_reset_gl_texture_bindings(skc_gr_direct_context_t* context);
SKC_API bool skc_gr_direct_context_abandoned(const skc_gr_direct_context_t* context);
SKC_API bool skc_gr_direct_context_is_device_lost(skc_gr_direct_context_t* context);
SKC_API bool skc_gr_direct_context_oomed(skc_gr_direct_context_t* context);
SKC_API void skc_gr_direct_context_release_resources_and_abandon(skc_gr_direct_context_t* context);
SKC_API size_t
skc_gr_direct_context_get_resource_cache_limit(const skc_gr_direct_context_t* context);
SKC_API void skc_gr_direct_context_set_resource_cache_limit(skc_gr_direct_context_t* context,
                                                            size_t max_resource_bytes);
SKC_API void skc_gr_direct_context_get_resource_cache_usage(const skc_gr_direct_context_t* context,
                                                            int32_t* out_resource_count,
                                                            size_t* out_resource_bytes);
SKC_API bool skc_gr_direct_context_default_backend_format(
        const skc_gr_direct_context_t* context,
        int32_t color_type,
        int32_t renderable,
        skc_gr_backend_format_t* out_format);
SKC_API bool skc_gr_direct_context_compressed_backend_format(
        const skc_gr_direct_context_t* context,
        int32_t compression_type,
        skc_gr_backend_format_t* out_format);
SKC_API int32_t skc_gr_direct_context_max_surface_sample_count_for_color_type(
        const skc_gr_direct_context_t* context, int32_t color_type);
SKC_API size_t skc_gr_direct_context_get_resource_cache_purgeable_bytes(
        const skc_gr_direct_context_t* context);
SKC_API void skc_gr_direct_context_free_gpu_resources(skc_gr_direct_context_t* context);
SKC_API void skc_gr_direct_context_perform_deferred_cleanup_ms(skc_gr_direct_context_t* context,
                                                               int64_t ms_not_used);
SKC_API void skc_gr_direct_context_purge_resources_not_used_in_ms(
        skc_gr_direct_context_t* context, int64_t ms_not_used);
SKC_API void skc_gr_direct_context_purge_unlocked_resources(skc_gr_direct_context_t* context,
                                                            size_t bytes_to_purge,
                                                            bool prefer_scratch_resources);
SKC_API void skc_gr_direct_context_purge_unlocked_resources_options(
        skc_gr_direct_context_t* context, int32_t purge_options);
SKC_API void skc_gr_direct_context_flush(skc_gr_direct_context_t* context);
SKC_API int32_t skc_gr_direct_context_flush_result(skc_gr_direct_context_t* context);
SKC_API bool skc_gr_direct_context_submit(skc_gr_direct_context_t* context, int32_t sync_cpu);
SKC_API void skc_gr_direct_context_flush_and_submit(skc_gr_direct_context_t* context,
                                                    int32_t sync_cpu);
SKC_API void skc_gr_direct_context_check_async_work_completion(skc_gr_direct_context_t* context);
SKC_API void skc_gr_direct_context_flush_image(skc_gr_direct_context_t* context,
                                               const skc_image_t* image);
SKC_API int32_t skc_gr_direct_context_flush_image_result(skc_gr_direct_context_t* context,
                                                         const skc_image_t* image);
SKC_API void skc_gr_direct_context_flush_and_submit_image(skc_gr_direct_context_t* context,
                                                          const skc_image_t* image);
SKC_API void skc_gr_direct_context_flush_surface(skc_gr_direct_context_t* context,
                                                 skc_surface_t* surface);
SKC_API int32_t skc_gr_direct_context_flush_surface_result(skc_gr_direct_context_t* context,
                                                           skc_surface_t* surface,
                                                           int32_t backend_surface_access);
SKC_API void skc_gr_direct_context_flush_and_submit_surface(skc_gr_direct_context_t* context,
                                                            skc_surface_t* surface,
                                                            int32_t sync_cpu);
SKC_API bool skc_gr_direct_context_create_backend_texture(skc_gr_direct_context_t* context,
                                                          int32_t width,
                                                          int32_t height,
                                                          int32_t color_type,
                                                          int32_t mipmapped,
                                                          int32_t renderable,
                                                          int32_t is_protected,
                                                          const char* label,
                                                          skc_gr_backend_texture_t* out_texture);
SKC_API bool skc_gr_direct_context_create_backend_texture_with_format(
        skc_gr_direct_context_t* context,
        int32_t width,
        int32_t height,
        const skc_gr_backend_format_t* backend_format,
        int32_t mipmapped,
        int32_t renderable,
        int32_t is_protected,
        const char* label,
        skc_gr_backend_texture_t* out_texture);
SKC_API bool skc_gr_direct_context_create_backend_texture_with_color(
        skc_gr_direct_context_t* context,
        int32_t width,
        int32_t height,
        int32_t color_type,
        const skc_color4f_t* color,
        int32_t mipmapped,
        int32_t renderable,
        int32_t is_protected,
        const char* label,
        skc_gr_backend_texture_t* out_texture);
SKC_API bool skc_gr_direct_context_create_backend_texture_with_format_and_color(
        skc_gr_direct_context_t* context,
        int32_t width,
        int32_t height,
        const skc_gr_backend_format_t* backend_format,
        const skc_color4f_t* color,
        int32_t mipmapped,
        int32_t renderable,
        int32_t is_protected,
        const char* label,
        skc_gr_backend_texture_t* out_texture);
SKC_API bool skc_gr_direct_context_update_backend_texture(
        skc_gr_direct_context_t* context,
        const skc_gr_backend_texture_t* texture,
        const skc_color4f_t* color);
SKC_API bool skc_gr_direct_context_update_backend_texture_with_color_type(
        skc_gr_direct_context_t* context,
        const skc_gr_backend_texture_t* texture,
        int32_t color_type,
        const skc_color4f_t* color);
SKC_API bool skc_gr_direct_context_create_backend_texture_from_pixmap(
        skc_gr_direct_context_t* context,
        const skc_image_info_t* info,
        const void* pixels,
        size_t row_bytes,
        int32_t texture_origin,
        int32_t renderable,
        int32_t is_protected,
        const char* label,
        skc_gr_backend_texture_t* out_texture);
SKC_API bool skc_gr_direct_context_update_backend_texture_from_pixmap(
        skc_gr_direct_context_t* context,
        const skc_gr_backend_texture_t* texture,
        const skc_image_info_t* info,
        const void* pixels,
        size_t row_bytes,
        int32_t texture_origin);
SKC_API void skc_gr_direct_context_delete_backend_texture(skc_gr_direct_context_t* context,
                                                          const skc_gr_backend_texture_t* texture);

/* include/gpu/ganesh/mtl/SkSurfaceMetal.h */
SKC_API skc_surface_t* skc_surface_wrap_ca_metal_layer(const skc_gr_recording_context_t* context,
                                                       const void* layer,
                                                       int32_t origin,
                                                       int32_t sample_count,
                                                       int32_t color_type,
                                                       const skc_color_space_t* color_space,
                                                       const skc_surface_props_t* surface_props,
                                                       const void** out_drawable);
SKC_API skc_surface_t* skc_surface_wrap_mtk_view(const skc_gr_recording_context_t* context,
                                                 const void* mtk_view,
                                                 int32_t origin,
                                                 int32_t sample_count,
                                                 int32_t color_type,
                                                 const skc_color_space_t* color_space,
                                                 const skc_surface_props_t* surface_props);

/* include/android/SkImageAndroid.h */
SKC_API skc_image_t* skc_image_deferred_from_android_hardware_buffer(void* hardware_buffer,
                                                                     int32_t alpha_type);
SKC_API skc_image_t* skc_image_deferred_from_android_hardware_buffer_with_colorspace(
        void* hardware_buffer,
        int32_t alpha_type,
        const skc_color_space_t* color_space,
        int32_t surface_origin);
SKC_API skc_image_t* skc_image_texture_from_android_hardware_buffer_with_data(
        const skc_gr_direct_context_t* context,
        const skc_image_info_t* pixmap_info,
        const void* pixmap_pixels,
        size_t pixmap_row_bytes,
        void* hardware_buffer,
        int32_t surface_origin);
SKC_API skc_image_t* skc_image_pinnable_raster_from_bitmap(const skc_bitmap_t* bitmap);
SKC_API skc_image_t* skc_image_raster_from_bitmap_no_copy(const skc_bitmap_t* bitmap);

/* include/android/SkSurfaceAndroid.h */
SKC_API skc_surface_t* skc_surface_wrap_android_hardware_buffer(
        const skc_gr_direct_context_t* context,
        void* hardware_buffer,
        int32_t origin,
        const skc_color_space_t* color_space,
        const skc_surface_props_t* surface_props,
        bool from_window);

/* include/android/graphite/SurfaceAndroid.h */
SKC_API skc_surface_t* skc_graphite_surface_wrap_android_hardware_buffer(
        void* recorder,
        void* hardware_buffer,
        const skc_color_space_t* color_space,
        const skc_surface_props_t* surface_props,
        skc_gr_texture_release_proc release_proc,
        void* user_context,
        bool from_window);

/* include/gpu/ganesh/SkImageGanesh.h (subset) */
SKC_API skc_image_t* skc_image_adopt_texture_from(const skc_gr_recording_context_t* context,
                                                  const skc_gr_backend_texture_t* backend_texture,
                                                  int32_t texture_origin,
                                                  int32_t color_type,
                                                  int32_t alpha_type,
                                                  const skc_color_space_t* color_space);
SKC_API skc_image_t* skc_image_borrow_texture_from(const skc_gr_recording_context_t* context,
                                                   const skc_gr_backend_texture_t* backend_texture,
                                                   int32_t texture_origin,
                                                   int32_t color_type,
                                                   int32_t alpha_type,
                                                   const skc_color_space_t* color_space,
                                                   skc_gr_texture_release_proc release_proc,
                                                   void* user_context);
SKC_API skc_image_t* skc_image_texture_from_image(const skc_gr_direct_context_t* context,
                                                  const skc_image_t* image,
                                                  bool mipmapped,
                                                  bool budgeted);
SKC_API bool skc_image_get_backend_texture_from_image(const skc_image_t* image,
                                                      skc_gr_backend_texture_t* out_texture,
                                                      bool flush_pending_io,
                                                      int32_t* out_origin);
SKC_API bool skc_image_make_backend_texture_from_image(
        const skc_gr_direct_context_t* context,
        const skc_image_t* image,
        skc_gr_backend_texture_t* out_texture,
        skc_gr_backend_texture_release_t** out_release);
SKC_API void skc_gr_backend_texture_release_call_and_destroy(
        skc_gr_backend_texture_release_t* release, const skc_gr_backend_texture_t* texture);
SKC_API void skc_gr_backend_texture_release_destroy(skc_gr_backend_texture_release_t* release);
SKC_API skc_image_t* skc_image_cross_context_texture_from_pixmap(
        const skc_gr_direct_context_t* context,
        const skc_image_info_t* info,
        const void* pixels,
        size_t row_bytes,
        bool build_mips,
        bool limit_to_max_texture_size);
SKC_API skc_image_t* skc_image_texture_from_compressed_texture(
        const skc_gr_recording_context_t* context,
        const skc_gr_backend_texture_t* backend_texture,
        int32_t origin,
        int32_t alpha_type,
        const skc_color_space_t* color_space,
        skc_gr_texture_release_proc release_proc,
        void* user_context);
SKC_API skc_image_t* skc_image_texture_from_compressed_texture_data(
        const skc_gr_direct_context_t* context,
        const skc_data_t* data,
        int32_t width,
        int32_t height,
        int32_t compression_type,
        bool mipmapped,
        bool is_protected);
SKC_API skc_image_t* skc_image_texture_from_yuva_pixmaps(
        const skc_gr_recording_context_t* context,
        const skc_yuva_pixmaps_t* pixmaps,
        bool build_mips,
        bool limit_to_max_texture_size,
        const skc_color_space_t* image_color_space);
SKC_API skc_image_t* skc_image_texture_from_yuva_textures(
        const skc_gr_recording_context_t* context,
        const skc_gr_yuva_backend_textures_t* yuva_textures,
        const skc_color_space_t* image_color_space,
        skc_gr_texture_release_proc release_proc,
        void* user_context);
SKC_API skc_image_t* skc_image_subset_texture_from(const skc_gr_direct_context_t* context,
                                                   const skc_image_t* image,
                                                   const skc_irect_t* subset);
SKC_API skc_image_t* skc_image_make_with_filter_ganesh(const skc_gr_recording_context_t* context,
                                                       const skc_image_t* src,
                                                       const skc_image_filter_t* filter,
                                                       const skc_irect_t* subset,
                                                       const skc_irect_t* clip_bounds,
                                                       skc_irect_t* out_subset,
                                                       skc_ipoint_t* out_offset);

/* include/gpu/graphite/Image.h (subset) */
SKC_API skc_image_t* skc_graphite_image_wrap_texture(
        void* recorder,
        const skc_graphite_backend_texture_t* backend_texture,
        int32_t color_type,
        int32_t alpha_type,
        const skc_color_space_t* color_space,
        int32_t origin,
        bool generate_mipmaps_from_base,
        skc_gr_texture_release_proc release_proc,
        void* user_context,
        const char* label);
SKC_API skc_image_t* skc_graphite_image_wrap_texture_typed(
        skc_graphite_recorder_t* recorder,
        const skc_graphite_backend_texture_t* backend_texture,
        int32_t color_type,
        int32_t alpha_type,
        const skc_color_space_t* color_space,
        int32_t origin,
        bool generate_mipmaps_from_base,
        skc_gr_texture_release_proc release_proc,
        void* user_context,
        const char* label);
SKC_API skc_image_t* skc_graphite_image_texture_from_image(void* recorder,
                                                           const skc_image_t* image,
                                                           bool required_mipmapped);
SKC_API skc_image_t* skc_graphite_image_texture_from_image_typed(
        skc_graphite_recorder_t* recorder, const skc_image_t* image, bool required_mipmapped);
SKC_API skc_image_t* skc_graphite_image_texture_from_yuva_pixmaps(
        void* recorder,
        const skc_yuva_pixmaps_t* pixmaps,
        bool required_mipmapped,
        bool limit_to_max_texture_size,
        const skc_color_space_t* image_color_space,
        const char* label);
SKC_API skc_image_t* skc_graphite_image_texture_from_yuva_pixmaps_typed(
        skc_graphite_recorder_t* recorder,
        const skc_yuva_pixmaps_t* pixmaps,
        bool required_mipmapped,
        bool limit_to_max_texture_size,
        const skc_color_space_t* image_color_space,
        const char* label);
SKC_API skc_image_t* skc_graphite_image_texture_from_yuva_textures(
        void* recorder,
        const skc_graphite_yuva_backend_textures_t* yuva_backend_textures,
        const skc_color_space_t* image_color_space,
        skc_gr_texture_release_proc release_proc,
        void* user_context,
        const char* label);
SKC_API skc_image_t* skc_graphite_image_texture_from_yuva_textures_typed(
        skc_graphite_recorder_t* recorder,
        const skc_graphite_yuva_backend_textures_t* yuva_backend_textures,
        const skc_color_space_t* image_color_space,
        skc_gr_texture_release_proc release_proc,
        void* user_context,
        const char* label);
SKC_API skc_image_t* skc_graphite_image_texture_from_yuva_images(
        void* recorder,
        const skc_yuva_info_t* yuva_info,
        const skc_image_t* const* images,
        int32_t image_count,
        const skc_color_space_t* image_color_space);
SKC_API skc_image_t* skc_graphite_image_texture_from_yuva_images_typed(
        skc_graphite_recorder_t* recorder,
        const skc_yuva_info_t* yuva_info,
        const skc_image_t* const* images,
        int32_t image_count,
        const skc_color_space_t* image_color_space);
SKC_API skc_image_t* skc_graphite_image_subset_texture_from(void* recorder,
                                                            const skc_image_t* image,
                                                            const skc_irect_t* subset,
                                                            bool required_mipmapped);
SKC_API skc_image_t* skc_graphite_image_subset_texture_from_typed(
        skc_graphite_recorder_t* recorder,
        const skc_image_t* image,
        const skc_irect_t* subset,
        bool required_mipmapped);
SKC_API skc_image_t* skc_graphite_image_make_with_filter(void* recorder,
                                                         const skc_image_t* src,
                                                         const skc_image_filter_t* filter,
                                                         const skc_irect_t* subset,
                                                         const skc_irect_t* clip_bounds,
                                                         skc_irect_t* out_subset,
                                                         skc_ipoint_t* out_offset);
SKC_API skc_image_t* skc_graphite_image_make_with_filter_typed(
        skc_graphite_recorder_t* recorder,
        const skc_image_t* src,
        const skc_image_filter_t* filter,
        const skc_irect_t* subset,
        const skc_irect_t* clip_bounds,
        skc_irect_t* out_subset,
        skc_ipoint_t* out_offset);
SKC_API skc_image_t* skc_graphite_image_promise_texture_from(
        void* recorder,
        int32_t width,
        int32_t height,
        const skc_graphite_texture_info_t* texture_info,
        int32_t color_type,
        int32_t alpha_type,
        const skc_color_space_t* color_space,
        int32_t origin,
        bool is_volatile,
        skc_graphite_promise_texture_fulfill_proc fulfill_proc,
        skc_graphite_promise_image_release_proc image_release_proc,
        skc_graphite_promise_texture_release_proc texture_release_proc,
        void* image_context,
        const char* label);
SKC_API skc_image_t* skc_graphite_image_promise_texture_from_typed(
        skc_graphite_recorder_t* recorder,
        int32_t width,
        int32_t height,
        const skc_graphite_texture_info_t* texture_info,
        int32_t color_type,
        int32_t alpha_type,
        const skc_color_space_t* color_space,
        int32_t origin,
        bool is_volatile,
        skc_graphite_promise_texture_fulfill_proc fulfill_proc,
        skc_graphite_promise_image_release_proc image_release_proc,
        skc_graphite_promise_texture_release_proc texture_release_proc,
        void* image_context,
        const char* label);
SKC_API skc_image_t* skc_graphite_image_promise_texture_from_yuva(
        void* recorder,
        const skc_graphite_yuva_backend_texture_info_t* backend_texture_info,
        const skc_color_space_t* image_color_space,
        bool is_volatile,
        skc_graphite_promise_texture_fulfill_proc fulfill_proc,
        skc_graphite_promise_image_release_proc image_release_proc,
        skc_graphite_promise_texture_release_proc texture_release_proc,
        void* image_context,
        void* plane_contexts[4],
        const char* label);
SKC_API skc_image_t* skc_graphite_image_promise_texture_from_yuva_typed(
        skc_graphite_recorder_t* recorder,
        const skc_graphite_yuva_backend_texture_info_t* backend_texture_info,
        const skc_color_space_t* image_color_space,
        bool is_volatile,
        skc_graphite_promise_texture_fulfill_proc fulfill_proc,
        skc_graphite_promise_image_release_proc image_release_proc,
        skc_graphite_promise_texture_release_proc texture_release_proc,
        void* image_context,
        void* plane_contexts[4],
        const char* label);

/* include/gpu/graphite/Surface.h */
SKC_API skc_image_t* skc_graphite_surface_as_image(const skc_surface_t* surface);
SKC_API skc_image_t* skc_graphite_surface_as_image_copy(const skc_surface_t* surface,
                                                        const skc_irect_t* subset,
                                                        bool mipmapped);
SKC_API skc_surface_t* skc_graphite_surface_render_target(void* recorder,
                                                          const skc_image_info_t* image_info,
                                                          bool mipmapped,
                                                          const skc_surface_props_t* surface_props,
                                                          const char* label);
SKC_API skc_surface_t* skc_graphite_surface_render_target_typed(
        skc_graphite_recorder_t* recorder,
        const skc_image_info_t* image_info,
        bool mipmapped,
        const skc_surface_props_t* surface_props,
        const char* label);
SKC_API skc_surface_t* skc_graphite_surface_wrap_backend_texture_with_color_type(
        void* recorder,
        const skc_graphite_backend_texture_t* backend_texture,
        int32_t color_type,
        const skc_color_space_t* color_space,
        const skc_surface_props_t* surface_props,
        skc_gr_texture_release_proc release_proc,
        void* user_context,
        const char* label);
SKC_API skc_surface_t* skc_graphite_surface_wrap_backend_texture_with_color_type_typed(
        skc_graphite_recorder_t* recorder,
        const skc_graphite_backend_texture_t* backend_texture,
        int32_t color_type,
        const skc_color_space_t* color_space,
        const skc_surface_props_t* surface_props,
        skc_gr_texture_release_proc release_proc,
        void* user_context,
        const char* label);
SKC_API skc_surface_t* skc_graphite_surface_wrap_backend_texture(
        void* recorder,
        const skc_graphite_backend_texture_t* backend_texture,
        const skc_color_space_t* color_space,
        const skc_surface_props_t* surface_props,
        skc_gr_texture_release_proc release_proc,
        void* user_context,
        const char* label);
SKC_API skc_surface_t* skc_graphite_surface_wrap_backend_texture_typed(
        skc_graphite_recorder_t* recorder,
        const skc_graphite_backend_texture_t* backend_texture,
        const skc_color_space_t* color_space,
        const skc_surface_props_t* surface_props,
        skc_gr_texture_release_proc release_proc,
        void* user_context,
        const char* label);

/* include/gpu/ganesh/SkSurfaceGanesh.h */
SKC_API skc_surface_t* skc_surface_ganesh_render_target(const skc_gr_recording_context_t* context,
                                                        bool budgeted,
                                                        const skc_image_info_t* image_info,
                                                        int32_t sample_count,
                                                        int32_t surface_origin,
                                                        const skc_surface_props_t* surface_props,
                                                        bool should_create_with_mips,
                                                        bool is_protected);
SKC_API skc_surface_t* skc_surface_ganesh_wrap_backend_texture(
        const skc_gr_recording_context_t* context,
        const skc_gr_backend_texture_t* backend_texture,
        int32_t origin,
        int32_t sample_count,
        int32_t color_type,
        const skc_color_space_t* color_space,
        const skc_surface_props_t* surface_props,
        skc_gr_texture_release_proc release_proc,
        void* user_context);
SKC_API skc_surface_t* skc_surface_ganesh_wrap_backend_render_target(
        const skc_gr_recording_context_t* context,
        const skc_gr_backend_render_target_t* backend_render_target,
        int32_t origin,
        int32_t color_type,
        const skc_color_space_t* color_space,
        const skc_surface_props_t* surface_props,
        skc_gr_texture_release_proc release_proc,
        void* user_context);
SKC_API bool skc_surface_ganesh_get_backend_texture(const skc_surface_t* surface,
                                                    int32_t handle_access,
                                                    skc_gr_backend_texture_t* out_texture);
SKC_API bool skc_surface_ganesh_get_backend_render_target(
        const skc_surface_t* surface,
        int32_t handle_access,
        skc_gr_backend_render_target_t* out_render_target);
SKC_API void skc_surface_ganesh_resolve_msaa(skc_surface_t* surface);
SKC_API int32_t skc_surface_ganesh_flush(skc_surface_t* surface);
SKC_API void skc_surface_ganesh_flush_and_submit(skc_surface_t* surface);
SKC_API bool skc_surface_ganesh_wait(skc_surface_t* surface,
                                     const skc_gr_backend_semaphore_t* semaphores,
                                     int32_t semaphore_count,
                                     bool delete_semaphores_after_wait);
SKC_API skc_gr_surface_characterization_t* skc_gr_surface_characterization_create(void);
SKC_API skc_gr_surface_characterization_t* skc_gr_surface_characterization_copy(
        const skc_gr_surface_characterization_t* characterization);
SKC_API void skc_gr_surface_characterization_destroy(
        skc_gr_surface_characterization_t* characterization);
SKC_API bool skc_gr_surface_characterization_is_valid(
        const skc_gr_surface_characterization_t* characterization);
SKC_API bool skc_surface_ganesh_characterize(
        const skc_surface_t* surface, skc_gr_surface_characterization_t* characterization);
SKC_API bool skc_surface_ganesh_is_compatible(
        const skc_surface_t* surface,
        const skc_gr_surface_characterization_t* characterization);

/* include/gpu/ganesh/GrRecordingContext.h (query subset) */
SKC_API skc_gr_recording_context_t* skc_gr_recording_context_from_direct_context(
        const skc_gr_direct_context_t* context);
SKC_API void skc_gr_recording_context_destroy(skc_gr_recording_context_t* context);
SKC_API bool skc_gr_recording_context_abandoned(const skc_gr_recording_context_t* context);
SKC_API bool skc_gr_recording_context_color_type_supported_as_surface(
        const skc_gr_recording_context_t* context, int32_t color_type);
SKC_API int32_t
skc_gr_recording_context_max_texture_size(const skc_gr_recording_context_t* context);
SKC_API int32_t
skc_gr_recording_context_max_render_target_size(const skc_gr_recording_context_t* context);
SKC_API bool skc_gr_recording_context_color_type_supported_as_image(
        const skc_gr_recording_context_t* context, int32_t color_type);
SKC_API bool skc_gr_recording_context_supports_protected_content(
        const skc_gr_recording_context_t* context);
SKC_API int32_t skc_gr_recording_context_max_surface_sample_count_for_color_type(
        const skc_gr_recording_context_t* context, int32_t color_type);
SKC_API void* skc_gr_recording_context_as_recorder(const skc_gr_recording_context_t* context);
SKC_API skc_cpu_recorder_t* skc_gr_recording_context_make_cpu_recorder(
        const skc_gr_recording_context_t* context);

/* include/gpu/ganesh/GrContextThreadSafeProxy.h */
SKC_API skc_gr_context_threadsafe_proxy_t* skc_gr_context_threadsafe_proxy_from_direct_context(
        const skc_gr_direct_context_t* context);
SKC_API void skc_gr_context_threadsafe_proxy_destroy(skc_gr_context_threadsafe_proxy_t* proxy);
SKC_API bool skc_gr_context_threadsafe_proxy_is_valid(
        const skc_gr_context_threadsafe_proxy_t* proxy);
SKC_API int32_t skc_gr_context_threadsafe_proxy_max_surface_sample_count_for_color_type(
        const skc_gr_context_threadsafe_proxy_t* proxy, int32_t color_type);
SKC_API bool skc_gr_context_threadsafe_proxy_default_backend_format(
        const skc_gr_context_threadsafe_proxy_t* proxy,
        int32_t color_type,
        int32_t renderable,
        skc_gr_backend_format_t* out_format);
SKC_API bool skc_gr_context_threadsafe_proxy_compressed_backend_format(
        const skc_gr_context_threadsafe_proxy_t* proxy,
        int32_t compression_type,
        skc_gr_backend_format_t* out_format);
SKC_API bool skc_gr_context_threadsafe_proxy_create_characterization(
        const skc_gr_context_threadsafe_proxy_t* proxy,
        size_t cache_max_resource_bytes,
        const skc_image_info_t* image_info,
        const skc_gr_backend_format_t* backend_format,
        int32_t sample_count,
        int32_t origin,
        const skc_surface_props_t* surface_props,
        int32_t mipmapped,
        bool will_use_gl_fbo0,
        bool is_textureable,
        int32_t is_protected,
        bool vk_rt_supports_input_attachment,
        bool for_vulkan_secondary_command_buffer,
        skc_gr_surface_characterization_t* out_characterization);

SKC_EXTERN_C_END

#endif
