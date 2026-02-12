#include "skia/c/core.h"
#include "skia/c/codec.h"
#include "skia/c/docs.h"
#include "skia/c/effects.h"
#include "skia/c/encode.h"
#include "skia/c/gpu.h"
#include "skia/c/pathops.h"
#include "skia/c/svg.h"

#include "include/android/SkAnimatedImage.h"
#include "include/android/SkImageAndroid.h"
#include "include/android/SkSurfaceAndroid.h"
#include "include/android/graphite/SurfaceAndroid.h"
#include "include/codec/SkAndroidCodec.h"
#include "include/codec/SkAvifDecoder.h"
#include "include/codec/SkBmpDecoder.h"
#include "include/codec/SkCodec.h"
#include "include/codec/SkGifDecoder.h"
#include "include/codec/SkIcoDecoder.h"
#include "include/codec/SkJpegDecoder.h"
#include "include/codec/SkJpegxlDecoder.h"
#include "include/codec/SkPixmapUtils.h"
#include "include/codec/SkPngDecoder.h"
#include "include/codec/SkPngRustDecoder.h"
#include "include/codec/SkRawDecoder.h"
#include "include/codec/SkWbmpDecoder.h"
#include "include/codec/SkWebpDecoder.h"
#include "include/core/SkAnnotation.h"
#include "include/core/SkBBHFactory.h"
#include "include/core/SkBitmap.h"
#include "include/core/SkBlendMode.h"
#include "include/core/SkBlender.h"
#include "include/core/SkCPUContext.h"
#include "include/core/SkCPURecorder.h"
#include "include/core/SkCanvas.h"
#include "include/core/SkCapabilities.h"
#include "include/core/SkColor.h"
#include "include/core/SkColorFilter.h"
#include "include/core/SkColorSpace.h"
#include "include/core/SkColorTable.h"
#include "include/core/SkContourMeasure.h"
#include "include/core/SkCubicMap.h"
#include "include/core/SkData.h"
#include "include/core/SkDataTable.h"
#include "include/core/SkDrawable.h"
#include "include/core/SkExecutor.h"
#include "include/core/SkFont.h"
#include "include/core/SkFontMetrics.h"
#include "include/core/SkFontMgr.h"
#include "include/core/SkFontStyle.h"
#include "include/core/SkGraphics.h"
#include "include/core/SkImage.h"
#include "include/core/SkImageFilter.h"
#include "include/core/SkImageGenerator.h"
#include "include/core/SkImageInfo.h"
#include "include/core/SkM44.h"
#include "include/core/SkMallocPixelRef.h"
#include "include/core/SkMaskFilter.h"
#include "include/core/SkMatrix.h"
#include "include/core/SkMesh.h"
#include "include/core/SkOverdrawCanvas.h"
#include "include/core/SkPaint.h"
#include "include/core/SkPath.h"
#include "include/core/SkPathBuilder.h"
#include "include/core/SkPathEffect.h"
#include "include/core/SkPathMeasure.h"
#include "include/core/SkPicture.h"
#include "include/core/SkPictureRecorder.h"
#include "include/core/SkPixelRef.h"
#include "include/core/SkPixmap.h"
#include "include/core/SkPoint3.h"
#include "include/core/SkRRect.h"
#include "include/core/SkRSXform.h"
#include "include/core/SkRasterHandleAllocator.h"
#include "include/core/SkRect.h"
#include "include/core/SkRegion.h"
#include "include/core/SkSamplingOptions.h"
#include "include/core/SkSerialProcs.h"
#include "include/core/SkShader.h"
#include "include/core/SkStream.h"
#include "include/core/SkString.h"
#include "include/core/SkStrokeRec.h"
#include "include/core/SkSurface.h"
#include "include/core/SkSurfaceProps.h"
#include "include/core/SkSwizzle.h"
#include "include/core/SkTextBlob.h"
#include "include/core/SkTextureCompressionType.h"
#include "include/core/SkTiledImageUtils.h"
#include "include/core/SkTraceMemoryDump.h"
#include "include/core/SkTypeface.h"
#include "include/core/SkUnPreMultiply.h"
#include "include/core/SkVertices.h"
#include "include/core/SkYUVAInfo.h"
#include "include/core/SkYUVAPixmaps.h"
#include "include/docs/SkMultiPictureDocument.h"
#include "include/docs/SkPDFDocument.h"
#include "include/docs/SkXPSDocument.h"
#include "include/effects/Sk1DPathEffect.h"
#include "include/effects/Sk2DPathEffect.h"
#include "include/effects/SkBlenders.h"
#include "include/effects/SkColorMatrix.h"
#include "include/effects/SkColorMatrixFilter.h"
#include "include/effects/SkCornerPathEffect.h"
#include "include/effects/SkDashPathEffect.h"
#include "include/effects/SkDiscretePathEffect.h"
#include "include/effects/SkGradient.h"
#include "include/effects/SkHighContrastFilter.h"
#include "include/effects/SkImageFilters.h"
#include "include/effects/SkLumaColorFilter.h"
#include "include/effects/SkOverdrawColorFilter.h"
#include "include/effects/SkPerlinNoiseShader.h"
#include "include/effects/SkRuntimeEffect.h"
#include "include/effects/SkShaderMaskFilter.h"
#include "include/effects/SkTableMaskFilter.h"
#include "include/effects/SkTrimPathEffect.h"
#include "include/encode/SkEncoder.h"
#include "include/encode/SkICC.h"
#include "include/encode/SkJpegEncoder.h"
#include "include/encode/SkPngEncoder.h"
#include "include/encode/SkPngRustEncoder.h"
#include "include/encode/SkWebpEncoder.h"
#include "include/gpu/ShaderErrorHandler.h"
#include "include/gpu/ganesh/GrBackendSemaphore.h"
#include "include/gpu/ganesh/GrBackendSurface.h"
#include "include/gpu/ganesh/GrContextOptions.h"
#include "include/gpu/ganesh/GrContextThreadSafeProxy.h"
#include "include/gpu/ganesh/GrDirectContext.h"
#include "include/gpu/ganesh/GrDriverBugWorkarounds.h"
#include "include/gpu/ganesh/GrExternalTextureGenerator.h"
#include "include/gpu/ganesh/GrYUVABackendTextures.h"
#include "include/gpu/ganesh/SkImageGanesh.h"
#include "include/gpu/ganesh/SkMeshGanesh.h"
#include "include/gpu/ganesh/SkSurfaceGanesh.h"
#include "include/gpu/ganesh/gl/GrGLAssembleInterface.h"
#include "include/gpu/ganesh/gl/GrGLBackendSurface.h"
#include "include/gpu/ganesh/gl/GrGLDirectContext.h"
#include "include/gpu/ganesh/gl/GrGLExtensions.h"
#include "include/gpu/ganesh/gl/GrGLInterface.h"
#include "include/gpu/ganesh/gl/glx/GrGLMakeGLXInterface.h"
#include "include/gpu/ganesh/mtl/GrMtlBackendSemaphore.h"
#include "include/svg/SkSVGCanvas.h"
#include "include/utils/SkCamera.h"
#include "include/utils/SkCanvasStateUtils.h"
#include "include/utils/SkCustomTypeface.h"
#include "include/utils/SkEventTracer.h"
#include "include/utils/SkNWayCanvas.h"
#include "include/utils/SkNoDrawCanvas.h"
#include "include/utils/SkNullCanvas.h"
#include "include/utils/SkOrderedFontMgr.h"
#include "include/utils/SkPaintFilterCanvas.h"
#include "include/utils/SkParse.h"
#include "include/utils/SkParsePath.h"
#include "include/utils/SkShadowUtils.h"
#include "include/utils/SkTextUtils.h"
#ifdef __APPLE__
#include "include/gpu/ganesh/gl/ios/GrGLMakeIOSInterface.h"
#include "include/gpu/ganesh/mtl/GrMtlBackendContext.h"
#include "include/gpu/ganesh/mtl/GrMtlBackendSurface.h"
#include "include/gpu/ganesh/mtl/GrMtlDirectContext.h"
#include "include/gpu/ganesh/mtl/SkSurfaceMetal.h"
#include "include/gpu/graphite/mtl/MtlBackendContext.h"
#include "include/gpu/graphite/mtl/MtlGraphiteTypes.h"
#include "include/gpu/graphite/mtl/MtlGraphiteTypes_cpp.h"
#endif
#ifdef _WIN32
#include "include/gpu/ganesh/d3d/GrD3DBackendSemaphore.h"
#include "include/gpu/ganesh/d3d/GrD3DTypes.h"
#include "include/gpu/ganesh/gl/win/GrGLMakeWinInterface.h"
#endif
#include "include/gpu/ganesh/gl/GrGLMakeWebGLInterface.h"
#include "include/gpu/ganesh/gl/egl/GrGLMakeEGLInterface.h"
#include "include/gpu/ganesh/gl/epoxy/GrGLMakeEpoxyEGLInterface.h"
#include "include/gpu/ganesh/gl/mac/GrGLMakeMacInterface.h"
#include "include/gpu/ganesh/vk/GrBackendDrawableInfo.h"
#include "include/gpu/ganesh/vk/GrVkBackendSemaphore.h"
#include "include/gpu/ganesh/vk/GrVkBackendSurface.h"
#include "include/gpu/ganesh/vk/GrVkDirectContext.h"
#include "include/gpu/ganesh/vk/GrVkTypes.h"
#include "include/gpu/graphite/BackendSemaphore.h"
#include "include/gpu/graphite/BackendTexture.h"
#include "include/gpu/graphite/Context.h"
#include "include/gpu/graphite/ContextOptions.h"
#include "include/gpu/graphite/Image.h"
#include "include/gpu/graphite/ImageProvider.h"
#include "include/gpu/graphite/PersistentPipelineStorage.h"
#include "include/gpu/graphite/PrecompileContext.h"
#include "include/gpu/graphite/Recorder.h"
#include "include/gpu/graphite/Surface.h"
#include "include/gpu/graphite/TextureInfo.h"
#include "include/gpu/graphite/YUVABackendTextures.h"
#include "include/gpu/graphite/vk/VulkanGraphiteContext.h"
#include "include/gpu/graphite/vk/VulkanGraphiteTypes.h"
#include "include/gpu/graphite/vk/precompile/VulkanPrecompileShader.h"
#include "include/gpu/vk/VulkanBackendContext.h"
#include "include/gpu/vk/VulkanExtensions.h"
#include "include/gpu/vk/VulkanMutableTextureState.h"
#include "include/gpu/vk/VulkanPreferredFeatures.h"
#if __has_include("webgpu/webgpu_cpp.h")
#include "include/gpu/graphite/dawn/DawnBackendContext.h"
#include "include/gpu/graphite/dawn/DawnGraphiteTypes.h"
#define SKC_HAS_DAWN 1
#else
#define SKC_HAS_DAWN 0
#endif
#include "include/gpu/MutableTextureState.h"
#include "include/gpu/graphite/precompile/PaintOptions.h"
#include "include/gpu/graphite/precompile/Precompile.h"
#include "include/gpu/graphite/precompile/PrecompileBlender.h"
#include "include/gpu/graphite/precompile/PrecompileColorFilter.h"
#include "include/gpu/graphite/precompile/PrecompileImageFilter.h"
#include "include/gpu/graphite/precompile/PrecompileMaskFilter.h"
#include "include/gpu/graphite/precompile/PrecompileRuntimeEffect.h"
#include "include/gpu/graphite/precompile/PrecompileShader.h"
#include "include/pathops/SkPathOps.h"
#include "include/ports/SkFontConfigInterface.h"
#include "include/ports/SkFontMgr_FontConfigInterface.h"
#include "include/ports/SkFontMgr_Fontations.h"
#include "include/ports/SkFontMgr_android.h"
#include "include/ports/SkFontMgr_android_ndk.h"
#include "include/ports/SkFontMgr_data.h"
#include "include/ports/SkFontMgr_directory.h"
#include "include/ports/SkFontMgr_empty.h"
#include "include/ports/SkFontMgr_fontconfig.h"
#if defined(SK_BUILD_FOR_MAC) || defined(SK_BUILD_FOR_IOS)
#include "include/ports/SkFontMgr_mac_ct.h"
#endif
#if defined(__Fuchsia__)
#include "include/ports/SkFontMgr_fuchsia.h"
#endif
#include "include/core/SkPathUtils.h"
#include "include/ports/SkFontScanner_Fontations.h"
#include "include/ports/SkFontScanner_FreeType.h"
#include "include/ports/SkImageGeneratorCG.h"
#include "include/ports/SkImageGeneratorNDK.h"
#include "include/ports/SkImageGeneratorWIC.h"
#include "include/ports/SkTypeface_fontations.h"
#include "include/ports/SkTypeface_mac.h"
#include "include/ports/SkTypeface_win.h"
#include "include/utils/mac/SkCGUtils.h"
#include "src/image/SkImageGeneratorPriv.h"

#include <cstdarg>
#include <new>
#include <utility>
#include <vector>

struct skc_data_t {
    sk_sp<SkData> data;
};

struct skc_data_table_t {
    sk_sp<SkDataTable> table;
};

struct skc_cpu_context_t {
    std::unique_ptr<const skcpu::Context> context;
};

struct skc_cpu_recorder_t {
    std::unique_ptr<skcpu::Recorder> recorder;
};

struct skc_nodraw_canvas_t {
    std::unique_ptr<SkNoDrawCanvas> canvas;
};

struct skc_nway_canvas_t {
    std::unique_ptr<SkNWayCanvas> canvas;
};

struct skc_3dview_t {
    std::unique_ptr<Sk3DView> view;
};

struct skc_contour_measure_t {
    sk_sp<SkContourMeasure> measure;
};

struct skc_contour_measure_iter_t {
    std::unique_ptr<SkContourMeasureIter> iter;
};

struct skc_picture_t {
    sk_sp<SkPicture> picture;
};

struct skc_picture_recorder_t {
    std::unique_ptr<SkPictureRecorder> recorder;
};
struct skc_bbh_factory_t {
    std::unique_ptr<SkBBHFactory> factory;
};

struct skc_path_measure_t {
    std::unique_ptr<SkPathMeasure> measure;
};

struct skc_image_t {
    sk_sp<SkImage> image;
};

struct skc_bitmap_t {
    SkBitmap bitmap;
};

struct skc_surface_t {
    sk_sp<SkSurface> surface;
};

struct skc_canvas_t {
    SkCanvas* canvas = nullptr;
    sk_sp<SkSurface> owner;
    sk_sp<SkDocument> doc_owner;
    std::unique_ptr<SkCanvas> owned_canvas;
    std::unique_ptr<SkDynamicMemoryWStream> stream_owner;
};

struct skc_paint_t {
    SkPaint paint;
};

struct skc_path_t {
    SkPath path;
};

struct skc_typeface_t {
    sk_sp<SkTypeface> typeface;
};

struct skc_font_t {
    SkFont font;
};

struct skc_pixel_ref_t {
    sk_sp<SkPixelRef> pixel_ref;
};

struct skc_string_t {
    SkString str;
};

struct skc_stream_t {
    std::unique_ptr<SkStream> stream;
};

struct skc_wstream_t {
    std::unique_ptr<SkWStream> stream;
};

struct skc_color_space_t {
    sk_sp<SkColorSpace> color_space;
};
struct skc_capabilities_t {
    sk_sp<const SkCapabilities> capabilities;
};
struct skc_color_table_t {
    sk_sp<SkColorTable> color_table;
};
struct skc_image_generator_t {
    std::unique_ptr<SkImageGenerator> image_generator;
};
struct skc_stroke_rec_t {
    std::unique_ptr<SkStrokeRec> stroke_rec;
};
struct skc_refcnt_t {
    const void* ptr = nullptr;
    void (*ref_fn)(const void*) = nullptr;
    void (*unref_fn)(const void*) = nullptr;
    bool (*unique_fn)(const void*) = nullptr;
};
struct skc_yuva_info_t {
    SkYUVAInfo yuva_info;
};
struct skc_yuva_supported_data_types_t {
    SkYUVAPixmapInfo::SupportedDataTypes supported;
};
struct skc_yuva_pixmap_info_t {
    SkYUVAPixmapInfo info;
};
struct skc_yuva_pixmaps_t {
    SkYUVAPixmaps pixmaps;
};
struct skc_executor_t {
    std::unique_ptr<SkExecutor> owned;
    SkExecutor* borrowed = nullptr;
};
class skc_c_raster_allocator final : public SkRasterHandleAllocator {
public:
    skc_c_raster_allocator(skc_raster_alloc_handle_proc alloc_proc,
                           skc_raster_update_handle_proc update_proc,
                           void* user_context)
            : alloc_proc_(alloc_proc), update_proc_(update_proc), user_context_(user_context) {}

    bool allocHandle(const SkImageInfo& info, Rec* rec) override {
        if (!alloc_proc_ || !rec) {
            return false;
        }
        skc_image_info_t c_info{};
        c_info.width = info.width();
        c_info.height = info.height();
        c_info.color_type = static_cast<int32_t>(info.colorType());
        c_info.alpha_type = static_cast<int32_t>(info.alphaType());
        void* pixels = nullptr;
        size_t row_bytes = 0;
        void* handle = nullptr;
        skc_surface_pixels_release_proc release_proc = nullptr;
        void* release_ctx = nullptr;
        if (!alloc_proc_(&c_info,
                         &pixels,
                         &row_bytes,
                         &handle,
                         &release_proc,
                         &release_ctx,
                         user_context_)) {
            return false;
        }
        rec->fPixels = pixels;
        rec->fRowBytes = row_bytes;
        rec->fHandle = handle;
        rec->fReleaseProc = release_proc;
        rec->fReleaseCtx = release_ctx;
        return true;
    }

    void updateHandle(Handle handle, const SkMatrix& matrix, const SkIRect& clip) override {
        if (!update_proc_) {
            return;
        }
        skc_matrix_t ctm{};
        matrix.get9(ctm.m);
        const skc_irect_t cclip{clip.fLeft, clip.fTop, clip.fRight, clip.fBottom};
        update_proc_(handle, &ctm, &cclip, user_context_);
    }

private:
    skc_raster_alloc_handle_proc alloc_proc_ = nullptr;
    skc_raster_update_handle_proc update_proc_ = nullptr;
    void* user_context_ = nullptr;
};

struct skc_raster_handle_allocator_t {
    std::unique_ptr<skc_c_raster_allocator> allocator;
};
struct skc_text_blob_t {
    sk_sp<SkTextBlob> text_blob;
};
struct skc_text_blob_builder_t {
    std::unique_ptr<SkTextBlobBuilder> builder;
};

struct skc_path_builder_t {
    SkPathBuilder builder;
};

struct skc_path_iter_t {
    explicit skc_path_iter_t(const SkPath& path) : iter(path.iter()) {}
    SkPathIter iter;
};
struct skc_path_legacy_iter_t {
    skc_path_legacy_iter_t(const SkPath& path, bool force_close) : iter(path, force_close) {}
    SkPath::Iter iter;
};
struct skc_path_raw_iter_t {
    explicit skc_path_raw_iter_t(const SkPath& path) : iter(path) {}
    SkPath::RawIter iter;
};
struct skc_region_t {
    SkRegion region;
};
struct skc_region_iterator_t {
    SkRegion::Iterator iter;
};
struct skc_region_cliperator_t {
    std::unique_ptr<SkRegion::Cliperator> iter;
};
struct skc_region_spanerator_t {
    std::unique_ptr<SkRegion::Spanerator> iter;
};
struct skc_drawable_t {
    sk_sp<SkDrawable> drawable;
};
struct skc_vertices_t {
    sk_sp<SkVertices> vertices;
};
struct skc_vertices_builder_t {
    std::unique_ptr<SkVertices::Builder> builder;
};
struct skc_mesh_specification_t {
    sk_sp<SkMeshSpecification> spec;
};
struct skc_mesh_t {
    SkMesh mesh;
};
struct skc_mesh_index_buffer_t {
    sk_sp<SkMesh::IndexBuffer> buffer;
};
struct skc_mesh_vertex_buffer_t {
    sk_sp<SkMesh::VertexBuffer> buffer;
};

struct skc_op_builder_t {
    SkOpBuilder builder;
};

struct skc_codec_t {
    std::unique_ptr<SkCodec> codec;
};
struct skc_android_codec_t {
    std::unique_ptr<SkAndroidCodec> codec;
};
struct skc_animated_image_t {
    sk_sp<SkAnimatedImage> image;
};

struct skc_encoder_t {
    std::unique_ptr<SkEncoder> encoder;
    std::unique_ptr<SkDynamicMemoryWStream> stream;
};
struct skc_path_effect_t {
    sk_sp<SkPathEffect> effect;
};
struct skc_mask_filter_t {
    sk_sp<SkMaskFilter> filter;
};
struct skc_shader_t {
    sk_sp<SkShader> shader;
};
struct skc_color_filter_t {
    sk_sp<SkColorFilter> filter;
};
struct skc_blender_t {
    sk_sp<SkBlender> blender;
};
struct skc_image_filter_t {
    sk_sp<SkImageFilter> filter;
};
struct skc_document_t {
    sk_sp<SkDocument> document;
    std::unique_ptr<SkDynamicMemoryWStream> stream;
};
struct skc_pdf_attribute_list_t {
    SkPDF::AttributeList list;
};
struct skc_runtime_effect_t {
    sk_sp<SkRuntimeEffect> effect;
};
struct skc_font_mgr_t {
    sk_sp<SkFontMgr> mgr;
};
struct skc_font_scanner_t {
    std::unique_ptr<SkFontScanner> scanner;
};
struct skc_font_config_interface_t {
    sk_sp<SkFontConfigInterface> fci;
};
struct skc_ordered_font_mgr_t {
    sk_sp<SkOrderedFontMgr> mgr;
};
struct skc_font_style_set_t {
    sk_sp<SkFontStyleSet> set;
};
struct skc_canvas_state_t {
    SkCanvasState* state = nullptr;
};
struct skc_custom_typeface_builder_t {
    std::unique_ptr<SkCustomTypefaceBuilder> builder;
};
class skc_c_paint_filter_canvas final : public SkPaintFilterCanvas {
public:
    skc_c_paint_filter_canvas(SkCanvas* canvas,
                              skc_paint_filter_proc filter_proc,
                              void* user_context)
            : SkPaintFilterCanvas(canvas), filter_proc_(filter_proc), user_context_(user_context) {}

protected:
    bool onFilter(SkPaint& paint) const override {
        if (!filter_proc_) {
            return true;
        }
        skc_paint_t c_paint{};
        c_paint.paint = paint;
        const bool keep = filter_proc_(&c_paint, user_context_);
        paint = c_paint.paint;
        return keep;
    }

private:
    skc_paint_filter_proc filter_proc_ = nullptr;
    void* user_context_ = nullptr;
};
struct skc_paint_filter_canvas_t {
    std::unique_ptr<skc_c_paint_filter_canvas> canvas;
};
class skc_c_trace_memory_dump final : public SkTraceMemoryDump {
public:
    skc_c_trace_memory_dump(skc_trace_dump_numeric_proc dump_numeric_proc,
                            skc_trace_dump_string_proc dump_string_proc,
                            skc_trace_set_memory_backing_proc set_memory_backing_proc,
                            skc_trace_get_requested_details_proc get_requested_details_proc,
                            void* user_context)
            : dump_numeric_proc_(dump_numeric_proc)
            , dump_string_proc_(dump_string_proc)
            , set_memory_backing_proc_(set_memory_backing_proc)
            , get_requested_details_proc_(get_requested_details_proc)
            , user_context_(user_context) {}

    void dumpNumericValue(const char* dumpName,
                          const char* valueName,
                          const char* units,
                          uint64_t value) override {
        if (dump_numeric_proc_) {
            dump_numeric_proc_(dumpName, valueName, units, value, user_context_);
        }
    }

    void dumpStringValue(const char* dumpName, const char* valueName, const char* value) override {
        if (dump_string_proc_) {
            dump_string_proc_(dumpName, valueName, value, user_context_);
        }
    }

    void setMemoryBacking(const char* dumpName,
                          const char* backingType,
                          const char* backingObjectId) override {
        if (set_memory_backing_proc_) {
            set_memory_backing_proc_(dumpName, backingType, backingObjectId, user_context_);
        }
    }

    void setDiscardableMemoryBacking(const char*, const SkDiscardableMemory&) override {}

    LevelOfDetail getRequestedDetails() const override {
        if (!get_requested_details_proc_) {
            return kLight_LevelOfDetail;
        }
        return static_cast<LevelOfDetail>(get_requested_details_proc_(user_context_));
    }

private:
    skc_trace_dump_numeric_proc dump_numeric_proc_ = nullptr;
    skc_trace_dump_string_proc dump_string_proc_ = nullptr;
    skc_trace_set_memory_backing_proc set_memory_backing_proc_ = nullptr;
    skc_trace_get_requested_details_proc get_requested_details_proc_ = nullptr;
    void* user_context_ = nullptr;
};
struct skc_trace_memory_dump_t {
    std::unique_ptr<skc_c_trace_memory_dump> dump;
};
class skc_c_shader_error_handler final : public skgpu::ShaderErrorHandler {
public:
    skc_c_shader_error_handler(skc_shader_compile_error_proc proc, void* user_context)
            : proc_(proc), user_context_(user_context) {}

    void compileError(const char* shader, const char* errors, bool shaderWasCached) override {
        if (proc_) {
            proc_(shader, errors, shaderWasCached, user_context_);
        }
    }

private:
    skc_shader_compile_error_proc proc_ = nullptr;
    void* user_context_ = nullptr;
};
struct skc_shader_error_handler_t {
    std::unique_ptr<skc_c_shader_error_handler> owned;
    skgpu::ShaderErrorHandler* borrowed = nullptr;
};
struct skc_mutable_texture_state_t {
    skgpu::MutableTextureState state;
};
struct skc_gr_backend_semaphore_t {
    GrBackendSemaphore semaphore;
};
struct skc_graphite_backend_semaphore_t {
    skgpu::graphite::BackendSemaphore semaphore;
};
struct skc_graphite_context_options_t {
    skgpu::graphite::ContextOptions options;
};
struct skc_graphite_recorder_options_t {
    skgpu::graphite::RecorderOptions options;
};
class skc_c_gr_persistent_cache final : public GrContextOptions::PersistentCache {
public:
    skc_c_gr_persistent_cache(skc_gr_persistent_cache_load_proc load_proc,
                              skc_gr_persistent_cache_store_proc store_proc,
                              skc_gr_persistent_cache_release_proc release_proc,
                              void* user_context)
            : load_proc_(load_proc)
            , store_proc_(store_proc)
            , release_proc_(release_proc)
            , user_context_(user_context) {}

    sk_sp<SkData> load(const SkData& key) override {
        if (!load_proc_) {
            return nullptr;
        }
        void* out_data = nullptr;
        size_t out_size = 0;
        if (!load_proc_(key.data(), key.size(), &out_data, &out_size, user_context_) || !out_data) {
            return nullptr;
        }
        if (release_proc_) {
            return SkData::MakeWithProc(
                    out_data, out_size, skc_c_gr_persistent_cache::release_data, this);
        }
        return SkData::MakeWithoutCopy(out_data, out_size);
    }

    void store(const SkData& key, const SkData& data, const SkString& description) override {
        if (!store_proc_) {
            return;
        }
        store_proc_(key.data(),
                    key.size(),
                    data.data(),
                    data.size(),
                    description.c_str(),
                    user_context_);
    }

private:
    static void release_data(const void* ptr, void* ctx) {
        auto* self = static_cast<skc_c_gr_persistent_cache*>(ctx);
        if (self && self->release_proc_) {
            self->release_proc_(const_cast<void*>(ptr), self->user_context_);
        }
    }

    skc_gr_persistent_cache_load_proc load_proc_ = nullptr;
    skc_gr_persistent_cache_store_proc store_proc_ = nullptr;
    skc_gr_persistent_cache_release_proc release_proc_ = nullptr;
    void* user_context_ = nullptr;
};
struct skc_gr_persistent_cache_t {
    std::unique_ptr<skc_c_gr_persistent_cache> cache;
};
struct skc_gr_context_options_t {
    GrContextOptions options;
};
struct skc_gr_gl_interface_t {
    sk_sp<const GrGLInterface> iface;
};
struct skc_gr_backend_format_t {
    GrBackendFormat format;
};
struct skc_gr_backend_texture_t {
    GrBackendTexture texture;
};
struct skc_gr_backend_render_target_t {
    GrBackendRenderTarget render_target;
};
struct skc_gr_backend_drawable_info_t {
    GrBackendDrawableInfo drawable_info;
};
struct skc_gr_yuva_backend_texture_info_t {
    GrYUVABackendTextureInfo info;
};
struct skc_gr_yuva_backend_textures_t {
    GrYUVABackendTextures textures;
};
struct skc_graphite_texture_info_t {
    skgpu::graphite::TextureInfo info;
};
struct skc_graphite_backend_texture_t {
    skgpu::graphite::BackendTexture texture;
};
struct skc_graphite_yuva_backend_texture_info_t {
    skgpu::graphite::YUVABackendTextureInfo info;
};
struct skc_graphite_yuva_backend_textures_t {
    std::unique_ptr<skgpu::graphite::YUVABackendTextures> textures;
};
class skc_c_graphite_image_provider final : public skgpu::graphite::ImageProvider {
public:
    skc_c_graphite_image_provider(skc_graphite_image_provider_find_or_create_proc proc,
                                  void* user_context)
            : proc_(proc), user_context_(user_context) {}

    sk_sp<SkImage> findOrCreate(skgpu::graphite::Recorder* recorder,
                                const SkImage* image,
                                SkImage::RequiredProperties required) override {
        if (!proc_ || !image) {
            return nullptr;
        }
        skc_image_t wrapped{};
        wrapped.image = sk_ref_sp(image);
        skc_image_t* provided = proc_(recorder, &wrapped, required.fMipmapped, user_context_);
        if (!provided) {
            return nullptr;
        }
        sk_sp<SkImage> out = provided->image;
        delete provided;
        return out;
    }

private:
    skc_graphite_image_provider_find_or_create_proc proc_ = nullptr;
    void* user_context_ = nullptr;
};
struct skc_graphite_image_provider_t {
    sk_sp<skgpu::graphite::ImageProvider> provider;
};
struct skc_graphite_precompile_mask_filter_t {
    sk_sp<skgpu::graphite::PrecompileMaskFilter> filter;
};
struct skc_graphite_precompile_color_filter_t {
    sk_sp<skgpu::graphite::PrecompileColorFilter> filter;
};
struct skc_graphite_precompile_blender_t {
    sk_sp<skgpu::graphite::PrecompileBlender> blender;
};
struct skc_graphite_precompile_shader_t {
    sk_sp<skgpu::graphite::PrecompileShader> shader;
};
struct skc_graphite_precompile_image_filter_t {
    sk_sp<skgpu::graphite::PrecompileImageFilter> image_filter;
};
struct skc_graphite_paint_options_t {
    skgpu::graphite::PaintOptions options;
};
struct skc_graphite_precompile_context_t {
    std::unique_ptr<skgpu::graphite::PrecompileContext> context;
};
struct skc_graphite_recording_t {
    std::unique_ptr<skgpu::graphite::Recording> recording;
};
class skc_c_graphite_persistent_pipeline_storage final
        : public skgpu::graphite::PersistentPipelineStorage {
public:
    skc_c_graphite_persistent_pipeline_storage(
            skc_graphite_persistent_pipeline_storage_load_proc load_proc,
            skc_graphite_persistent_pipeline_storage_store_proc store_proc,
            void* user_context)
            : load_proc_(load_proc), store_proc_(store_proc), user_context_(user_context) {}

    sk_sp<SkData> load() override {
        if (!load_proc_) {
            return nullptr;
        }
        skc_data_t* data = load_proc_(user_context_);
        if (!data) {
            return nullptr;
        }
        sk_sp<SkData> out = data->data;
        delete data;
        return out;
    }

    void store(const SkData& data) override {
        if (!store_proc_) {
            return;
        }
        skc_data_t wrapped{};
        wrapped.data = sk_ref_sp(&data);
        store_proc_(&wrapped, user_context_);
    }

private:
    skc_graphite_persistent_pipeline_storage_load_proc load_proc_ = nullptr;
    skc_graphite_persistent_pipeline_storage_store_proc store_proc_ = nullptr;
    void* user_context_ = nullptr;
};
struct skc_graphite_persistent_pipeline_storage_t {
    std::unique_ptr<skgpu::graphite::PersistentPipelineStorage> storage;
};
struct skc_vk_extensions_t {
    skgpu::VulkanExtensions extensions;
    skc_vk_get_proc_fn get_proc = nullptr;
    void* user_context = nullptr;
};
struct skc_vk_preferred_features_t {
    skgpu::VulkanPreferredFeatures features;
};
class skc_c_external_texture final : public GrExternalTexture {
public:
    skc_c_external_texture(const GrBackendTexture& texture,
                           skc_gr_external_texture_dispose_proc dispose_proc,
                           void* user_context)
            : texture_(texture), dispose_proc_(dispose_proc), user_context_(user_context) {}

    ~skc_c_external_texture() override { this->dispose(); }

    GrBackendTexture getBackendTexture() override { return texture_; }

    void dispose() override {
        if (disposed_) {
            return;
        }
        disposed_ = true;
        if (dispose_proc_) {
            dispose_proc_(user_context_);
        }
    }

private:
    GrBackendTexture texture_;
    skc_gr_external_texture_dispose_proc dispose_proc_ = nullptr;
    void* user_context_ = nullptr;
    bool disposed_ = false;
};

class skc_c_external_texture_generator final : public GrExternalTextureGenerator {
public:
    skc_c_external_texture_generator(const SkImageInfo& info,
                                     skc_gr_external_texture_generate_proc generate_proc,
                                     skc_gr_external_texture_dispose_proc dispose_proc,
                                     void* user_context)
            : GrExternalTextureGenerator(info)
            , generate_proc_(generate_proc)
            , dispose_proc_(dispose_proc)
            , user_context_(user_context) {}

    std::unique_ptr<GrExternalTexture> generateExternalTexture(
            GrRecordingContext* context, skgpu::Mipmapped mipmapped) override {
        if (!generate_proc_) {
            return nullptr;
        }
        skc_gr_backend_texture_t wrapped{};
        if (!generate_proc_(
                    user_context_, context, mipmapped == skgpu::Mipmapped::kYes, &wrapped)) {
            return nullptr;
        }
        return std::make_unique<skc_c_external_texture>(
                wrapped.texture, dispose_proc_, user_context_);
    }

private:
    skc_gr_external_texture_generate_proc generate_proc_ = nullptr;
    skc_gr_external_texture_dispose_proc dispose_proc_ = nullptr;
    void* user_context_ = nullptr;
};
struct skc_gr_texture_generator_t {
    std::unique_ptr<GrTextureGenerator> generator;
};
struct skc_gr_driver_bug_workarounds_t {
    GrDriverBugWorkarounds workarounds;
};
struct skc_gr_gl_extensions_t {
    GrGLExtensions extensions;
};
struct skc_gr_direct_context_t {
    sk_sp<GrDirectContext> context;
};
struct skc_gr_recording_context_t {
    sk_sp<GrRecordingContext> context;
};
struct skc_gr_backend_texture_release_t {
    SkImages::BackendTextureReleaseProc proc;
};
struct skc_gr_context_threadsafe_proxy_t {
    sk_sp<GrContextThreadSafeProxy> proxy;
};

struct skc_wrap_pixels_context_t {
    skc_surface_pixels_release_proc proc = nullptr;
    void* user_context = nullptr;
};

struct skc_image_raster_context_t {
    skc_image_raster_release_proc proc = nullptr;
    void* user_context = nullptr;
};

static skc_typeface_ensure_logfont_accessible_proc g_skc_logfont_proc = nullptr;
static void* g_skc_logfont_proc_ctx = nullptr;

#if defined(SK_BUILD_FOR_WIN)
static void skc_logfont_accessible_thunk(const LOGFONT& lf) {
    if (g_skc_logfont_proc) {
        g_skc_logfont_proc(&lf, g_skc_logfont_proc_ctx);
    }
}
#endif

static sk_sp<SkSurface> skc_make_surface_ref(const skc_surface_t* surface) {
    if (!surface || !surface->surface) {
        return nullptr;
    }
    return surface->surface;
}

static SkImageInfo skc_to_sk_image_info(const skc_image_info_t& info) {
    return SkImageInfo::Make(info.width,
                             info.height,
                             static_cast<SkColorType>(info.color_type),
                             static_cast<SkAlphaType>(info.alpha_type));
}

static skc_image_info_t skc_from_sk_image_info(const SkImageInfo& info) {
    skc_image_info_t out{};
    out.width = info.width();
    out.height = info.height();
    out.color_type = static_cast<int32_t>(info.colorType());
    out.alpha_type = static_cast<int32_t>(info.alphaType());
    return out;
}

static SkRect skc_to_sk_rect(const skc_rect_t& rect) {
    return SkRect::MakeLTRB(rect.left, rect.top, rect.right, rect.bottom);
}

static skc_rect_t skc_from_sk_rect(const SkRect& rect) {
    skc_rect_t out{};
    out.left = rect.fLeft;
    out.top = rect.fTop;
    out.right = rect.fRight;
    out.bottom = rect.fBottom;
    return out;
}

static SkIRect skc_to_sk_irect(const skc_irect_t& rect) {
    return SkIRect::MakeLTRB(rect.left, rect.top, rect.right, rect.bottom);
}

static skc_irect_t skc_from_sk_irect(const SkIRect& rect) {
    skc_irect_t out{};
    out.left = rect.fLeft;
    out.top = rect.fTop;
    out.right = rect.fRight;
    out.bottom = rect.fBottom;
    return out;
}

static skc_rrect_t skc_from_sk_rrect(const SkRRect& rr) {
    skc_rrect_t out{};
    out.rect = skc_from_sk_rect(rr.rect());
    for (int i = 0; i < 4; ++i) {
        const SkVector r = rr.radii(static_cast<SkRRect::Corner>(i));
        out.radii[2 * i] = r.fX;
        out.radii[2 * i + 1] = r.fY;
    }
    return out;
}

static SkRRect skc_to_sk_rrect(const skc_rrect_t& rr) {
    SkRRect out;
    SkVector radii[4];
    for (int i = 0; i < 4; ++i) {
        radii[i].fX = rr.radii[2 * i];
        radii[i].fY = rr.radii[2 * i + 1];
    }
    out.setRectRadii(skc_to_sk_rect(rr.rect), radii);
    return out;
}

static skc_ipoint_t skc_from_sk_ipoint(const SkIPoint& p) {
    skc_ipoint_t out{};
    out.x = p.x();
    out.y = p.y();
    return out;
}

static SkMatrix skc_to_sk_matrix(const skc_matrix_t& matrix) {
    SkMatrix out;
    const SkScalar m[9] = {
            matrix.m[0],
            matrix.m[1],
            matrix.m[2],
            matrix.m[3],
            matrix.m[4],
            matrix.m[5],
            matrix.m[6],
            matrix.m[7],
            matrix.m[8],
    };
    out.set9(m);
    return out;
}

static skc_matrix_t skc_from_sk_matrix(const SkMatrix& matrix) {
    skc_matrix_t out{};
    SkScalar m[9];
    matrix.get9(m);
    for (int i = 0; i < 9; ++i) {
        out.m[i] = m[i];
    }
    return out;
}

static SkSamplingOptions skc_to_sk_sampling(const skc_sampling_options_t& o) {
    if (o.max_aniso > 0) {
        return SkSamplingOptions::Aniso(o.max_aniso);
    }
    if (o.use_cubic) {
        return SkSamplingOptions(SkCubicResampler{o.cubic_b, o.cubic_c});
    }
    return SkSamplingOptions(static_cast<SkFilterMode>(o.filter),
                             static_cast<SkMipmapMode>(o.mipmap));
}

static skc_sampling_options_t skc_from_sk_sampling(const SkSamplingOptions& o) {
    skc_sampling_options_t out{};
    out.max_aniso = o.maxAniso;
    out.use_cubic = o.useCubic;
    out.cubic_b = o.cubic.B;
    out.cubic_c = o.cubic.C;
    out.filter = static_cast<int32_t>(o.filter);
    out.mipmap = static_cast<int32_t>(o.mipmap);
    return out;
}

static SkSurfaceProps skc_to_sk_surface_props(const skc_surface_props_t& p) {
    return SkSurfaceProps(
            p.flags, static_cast<SkPixelGeometry>(p.pixel_geometry), p.text_contrast, p.text_gamma);
}

static skc_surface_props_t skc_from_sk_surface_props(const SkSurfaceProps& p) {
    skc_surface_props_t out{};
    out.flags = p.flags();
    out.pixel_geometry = static_cast<int32_t>(p.pixelGeometry());
    out.text_contrast = p.textContrast();
    out.text_gamma = p.textGamma();
    return out;
}

static SkFontStyle skc_to_sk_font_style(const skc_font_style_t& s) {
    return SkFontStyle(s.weight, s.width, static_cast<SkFontStyle::Slant>(s.slant));
}

static skc_font_style_t skc_from_sk_font_style(const SkFontStyle& s) {
    skc_font_style_t out{};
    out.weight = s.weight();
    out.width = s.width();
    out.slant = static_cast<int32_t>(s.slant());
    return out;
}

static skc_font_metrics_t skc_from_sk_font_metrics(const SkFontMetrics& m) {
    skc_font_metrics_t out{};
    out.flags = m.fFlags;
    out.top = m.fTop;
    out.ascent = m.fAscent;
    out.descent = m.fDescent;
    out.bottom = m.fBottom;
    out.leading = m.fLeading;
    out.avg_char_width = m.fAvgCharWidth;
    out.max_char_width = m.fMaxCharWidth;
    out.x_min = m.fXMin;
    out.x_max = m.fXMax;
    out.x_height = m.fXHeight;
    out.cap_height = m.fCapHeight;
    out.underline_thickness = m.fUnderlineThickness;
    out.underline_position = m.fUnderlinePosition;
    out.strikeout_thickness = m.fStrikeoutThickness;
    out.strikeout_position = m.fStrikeoutPosition;
    return out;
}

static SkFontMetrics skc_to_sk_font_metrics(const skc_font_metrics_t& m) {
    SkFontMetrics out;
    out.fFlags = m.flags;
    out.fTop = m.top;
    out.fAscent = m.ascent;
    out.fDescent = m.descent;
    out.fBottom = m.bottom;
    out.fLeading = m.leading;
    out.fAvgCharWidth = m.avg_char_width;
    out.fMaxCharWidth = m.max_char_width;
    out.fXMin = m.x_min;
    out.fXMax = m.x_max;
    out.fXHeight = m.x_height;
    out.fCapHeight = m.cap_height;
    out.fUnderlineThickness = m.underline_thickness;
    out.fUnderlinePosition = m.underline_position;
    out.fStrikeoutThickness = m.strikeout_thickness;
    out.fStrikeoutPosition = m.strikeout_position;
    return out;
}

static SkColor4f skc_to_sk_color4f(const skc_color4f_t& c) { return SkColor4f{c.r, c.g, c.b, c.a}; }

static skc_color4f_t skc_from_sk_color4f(const SkColor4f& c) {
    skc_color4f_t out{};
    out.r = c.fR;
    out.g = c.fG;
    out.b = c.fB;
    out.a = c.fA;
    return out;
}

static SkPoint3 skc_to_sk_point3(const skc_point3_t& p) { return SkPoint3::Make(p.x, p.y, p.z); }

static skc_point3_t skc_from_sk_point3(const SkPoint3& p) {
    skc_point3_t out{};
    out.x = p.x();
    out.y = p.y();
    out.z = p.z();
    return out;
}

static SkPoint skc_to_sk_point(const skc_point_t& p) { return SkPoint::Make(p.x, p.y); }

static skc_point_t skc_from_sk_point(const SkPoint& p) {
    skc_point_t out{};
    out.x = p.x();
    out.y = p.y();
    return out;
}

static SkRSXform skc_to_sk_rsxform(const skc_rsxform_t& x) {
    return SkRSXform::Make(x.scos, x.ssin, x.tx, x.ty);
}

static skc_rsxform_t skc_from_sk_rsxform(const SkRSXform& x) {
    skc_rsxform_t out{};
    out.scos = x.fSCos;
    out.ssin = x.fSSin;
    out.tx = x.fTx;
    out.ty = x.fTy;
    return out;
}

static SkV3 skc_to_sk_v3(skc_v3_t v) { return SkV3{v.x, v.y, v.z}; }

static SkV4 skc_to_sk_v4(skc_v4_t v) { return SkV4{v.x, v.y, v.z, v.w}; }

static skc_v4_t skc_from_sk_v4(const SkV4& v) {
    skc_v4_t out{};
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
    out.w = v.w;
    return out;
}

static SkM44 skc_to_sk_m44(const skc_m44_t& matrix) { return SkM44::RowMajor(matrix.m); }

static skc_m44_t skc_from_sk_m44(const SkM44& matrix) {
    skc_m44_t out{};
    matrix.getRowMajor(out.m);
    return out;
}

static SkColorMatrix skc_to_sk_color_matrix(const skc_color_matrix_t& matrix) {
    SkColorMatrix out;
    out.setRowMajor(matrix.m);
    return out;
}

static skc_color_matrix_t skc_from_sk_color_matrix(const SkColorMatrix& matrix) {
    skc_color_matrix_t out{};
    matrix.getRowMajor(out.m);
    return out;
}

static skc_codec_t* skc_codec_wrap(std::unique_ptr<SkCodec> codec) {
    if (!codec) {
        return nullptr;
    }
    skc_codec_t* out = new (std::nothrow) skc_codec_t;
    if (!out) {
        return nullptr;
    }
    out->codec = std::move(codec);
    return out;
}

static skc_android_codec_t* skc_android_codec_wrap(std::unique_ptr<SkAndroidCodec> codec) {
    if (!codec) {
        return nullptr;
    }
    skc_android_codec_t* out = new (std::nothrow) skc_android_codec_t;
    if (!out) {
        return nullptr;
    }
    out->codec = std::move(codec);
    return out;
}

static skc_data_t* skc_data_wrap(sk_sp<SkData> data) {
    if (!data) {
        return nullptr;
    }
    skc_data_t* out = new (std::nothrow) skc_data_t;
    if (!out) {
        return nullptr;
    }
    out->data = std::move(data);
    return out;
}

static skc_data_table_t* skc_data_table_wrap(sk_sp<SkDataTable> table) {
    if (!table) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_data_table_t;
    if (!out) {
        return nullptr;
    }
    out->table = std::move(table);
    return out;
}

static skc_cpu_context_t* skc_cpu_context_wrap(std::unique_ptr<const skcpu::Context> context) {
    if (!context) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_cpu_context_t;
    if (!out) {
        return nullptr;
    }
    out->context = std::move(context);
    return out;
}

static skc_cpu_recorder_t* skc_cpu_recorder_wrap(std::unique_ptr<skcpu::Recorder> recorder) {
    if (!recorder) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_cpu_recorder_t;
    if (!out) {
        return nullptr;
    }
    out->recorder = std::move(recorder);
    return out;
}

static void skc_wrap_pixels_release(void* pixels, void* context) {
    if (!context) {
        return;
    }
    auto* ctx = static_cast<skc_wrap_pixels_context_t*>(context);
    if (ctx->proc) {
        ctx->proc(pixels, ctx->user_context);
    }
    delete ctx;
}

static void skc_image_raster_release(const void* pixels, void* context) {
    if (!context) {
        return;
    }
    auto* ctx = static_cast<skc_image_raster_context_t*>(context);
    if (ctx->proc) {
        ctx->proc(pixels, ctx->user_context);
    }
    delete ctx;
}

static SkPixmap skc_make_pixmap(const skc_image_info_t* info,
                                const void* pixels,
                                size_t row_bytes) {
    if (!info) {
        return SkPixmap();
    }
    const SkImageInfo sk_info = skc_to_sk_image_info(*info);
    return SkPixmap(sk_info, pixels, row_bytes);
}

static SkJpegEncoder::Options skc_jpeg_options(const skc_jpeg_options_t* in) {
    SkJpegEncoder::Options o;
    if (!in) {
        return o;
    }
    o.fQuality = in->quality;
    o.fDownsample = static_cast<SkJpegEncoder::Downsample>(in->downsample);
    o.fAlphaOption = static_cast<SkJpegEncoder::AlphaOption>(in->alpha_option);
    return o;
}

static SkPngEncoder::Options skc_png_options(const skc_png_options_t* in) {
    SkPngEncoder::Options o;
    if (!in) {
        return o;
    }
    o.fFilterFlags = static_cast<SkPngEncoder::FilterFlag>(in->filter_flags);
    o.fZLibLevel = in->zlib_level;
    return o;
}

static SkPngRustEncoder::Options skc_png_rust_options(const skc_png_rust_options_t* in) {
    SkPngRustEncoder::Options o;
    if (!in) {
        return o;
    }
    o.fCompressionLevel = static_cast<SkPngRustEncoder::CompressionLevel>(in->compression_level);
    return o;
}

static SkWebpEncoder::Options skc_webp_options(const skc_webp_options_t* in) {
    SkWebpEncoder::Options o;
    if (!in) {
        return o;
    }
    o.fCompression = static_cast<SkWebpEncoder::Compression>(in->compression);
    o.fQuality = in->quality;
    return o;
}

static skc_encoder_t* skc_encoder_wrap(std::unique_ptr<SkEncoder> encoder,
                                       std::unique_ptr<SkDynamicMemoryWStream> stream) {
    if (!encoder || !stream) {
        return nullptr;
    }
    skc_encoder_t* out = new (std::nothrow) skc_encoder_t;
    if (!out) {
        return nullptr;
    }
    out->encoder = std::move(encoder);
    out->stream = std::move(stream);
    return out;
}

static skc_path_effect_t* skc_path_effect_wrap(sk_sp<SkPathEffect> effect) {
    if (!effect) return nullptr;
    auto* out = new (std::nothrow) skc_path_effect_t;
    if (!out) return nullptr;
    out->effect = std::move(effect);
    return out;
}

static skc_mask_filter_t* skc_mask_filter_wrap(sk_sp<SkMaskFilter> filter) {
    if (!filter) return nullptr;
    auto* out = new (std::nothrow) skc_mask_filter_t;
    if (!out) return nullptr;
    out->filter = std::move(filter);
    return out;
}

static skc_shader_t* skc_shader_wrap(sk_sp<SkShader> shader) {
    if (!shader) return nullptr;
    auto* out = new (std::nothrow) skc_shader_t;
    if (!out) return nullptr;
    out->shader = std::move(shader);
    return out;
}

static skc_color_filter_t* skc_color_filter_wrap(sk_sp<SkColorFilter> filter) {
    if (!filter) return nullptr;
    auto* out = new (std::nothrow) skc_color_filter_t;
    if (!out) return nullptr;
    out->filter = std::move(filter);
    return out;
}

static skc_blender_t* skc_blender_wrap(sk_sp<SkBlender> blender) {
    if (!blender) return nullptr;
    auto* out = new (std::nothrow) skc_blender_t;
    if (!out) return nullptr;
    out->blender = std::move(blender);
    return out;
}

static skc_image_filter_t* skc_image_filter_wrap(sk_sp<SkImageFilter> filter) {
    if (!filter) return nullptr;
    auto* out = new (std::nothrow) skc_image_filter_t;
    if (!out) return nullptr;
    out->filter = std::move(filter);
    return out;
}

static skc_runtime_effect_t* skc_runtime_effect_wrap(sk_sp<SkRuntimeEffect> effect) {
    if (!effect) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_runtime_effect_t;
    if (!out) {
        return nullptr;
    }
    out->effect = std::move(effect);
    return out;
}

static skc_picture_t* skc_picture_wrap(sk_sp<SkPicture> picture) {
    if (!picture) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_picture_t;
    if (!out) {
        return nullptr;
    }
    out->picture = std::move(picture);
    return out;
}

static skc_font_mgr_t* skc_font_mgr_wrap(sk_sp<SkFontMgr> mgr) {
    if (!mgr) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_font_mgr_t;
    if (!out) {
        return nullptr;
    }
    out->mgr = std::move(mgr);
    return out;
}

static skc_font_style_set_t* skc_font_style_set_wrap(sk_sp<SkFontStyleSet> set) {
    if (!set) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_font_style_set_t;
    if (!out) {
        return nullptr;
    }
    out->set = std::move(set);
    return out;
}

static skc_document_t* skc_document_wrap(sk_sp<SkDocument> document,
                                         std::unique_ptr<SkDynamicMemoryWStream> stream) {
    if (!document || !stream) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_document_t;
    if (!out) {
        return nullptr;
    }
    out->document = std::move(document);
    out->stream = std::move(stream);
    return out;
}

static skc_typeface_t* skc_typeface_wrap(sk_sp<SkTypeface> typeface) {
    if (!typeface) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_typeface_t;
    if (!out) {
        return nullptr;
    }
    out->typeface = std::move(typeface);
    return out;
}

static skc_color_space_t* skc_color_space_wrap(sk_sp<SkColorSpace> color_space) {
    if (!color_space) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_color_space_t;
    if (!out) {
        return nullptr;
    }
    out->color_space = std::move(color_space);
    return out;
}

static skc_capabilities_t* skc_capabilities_wrap(sk_sp<const SkCapabilities> capabilities) {
    if (!capabilities) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_capabilities_t;
    if (!out) {
        return nullptr;
    }
    out->capabilities = std::move(capabilities);
    return out;
}

static skc_color_table_t* skc_color_table_wrap(sk_sp<SkColorTable> color_table) {
    if (!color_table) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_color_table_t;
    if (!out) {
        return nullptr;
    }
    out->color_table = std::move(color_table);
    return out;
}

static skc_image_generator_t* skc_image_generator_wrap(
        std::unique_ptr<SkImageGenerator> image_generator) {
    if (!image_generator) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_generator_t;
    if (!out) {
        return nullptr;
    }
    out->image_generator = std::move(image_generator);
    return out;
}

static skc_text_blob_t* skc_text_blob_wrap(sk_sp<SkTextBlob> text_blob) {
    if (!text_blob) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_text_blob_t;
    if (!out) {
        return nullptr;
    }
    out->text_blob = std::move(text_blob);
    return out;
}

static skc_pixel_ref_t* skc_pixel_ref_wrap(sk_sp<SkPixelRef> pixel_ref) {
    if (!pixel_ref) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_pixel_ref_t;
    if (!out) {
        return nullptr;
    }
    out->pixel_ref = std::move(pixel_ref);
    return out;
}

static sk_sp<const SkData> skc_codec_data_ref(const skc_data_t* data) {
    if (!data || !data->data) {
        return nullptr;
    }
    return data->data;
}

static std::unique_ptr<SkStream> skc_codec_make_stream(const skc_data_t* data) {
    const sk_sp<const SkData> ref = skc_codec_data_ref(data);
    if (!ref) {
        return nullptr;
    }
    return std::make_unique<SkMemoryStream>(ref);
}

static skc_stream_t* skc_stream_wrap(std::unique_ptr<SkStream> stream) {
    if (!stream) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_stream_t;
    if (!out) {
        return nullptr;
    }
    out->stream = std::move(stream);
    return out;
}

static skc_wstream_t* skc_wstream_wrap(std::unique_ptr<SkWStream> stream) {
    if (!stream) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_wstream_t;
    if (!out) {
        return nullptr;
    }
    out->stream = std::move(stream);
    return out;
}

extern "C" {

skc_codec_t* skc_codec_make_from_data(const skc_data_t* data, int32_t* result) {
    SkCodec::Result sk_result = SkCodec::kInvalidInput;
    std::unique_ptr<SkCodec> codec = SkCodec::MakeFromData(skc_codec_data_ref(data));
    if (codec) {
        sk_result = SkCodec::kSuccess;
    }
    if (result) {
        *result = static_cast<int32_t>(sk_result);
    }
    return skc_codec_wrap(std::move(codec));
}

void skc_codec_destroy(skc_codec_t* codec) { delete codec; }

int32_t skc_codec_width(const skc_codec_t* codec) {
    if (!codec || !codec->codec) {
        return 0;
    }
    return codec->codec->dimensions().width();
}

int32_t skc_codec_height(const skc_codec_t* codec) {
    if (!codec || !codec->codec) {
        return 0;
    }
    return codec->codec->dimensions().height();
}

const char* skc_codec_result_to_string(int32_t result) {
    return SkCodec::ResultToString(static_cast<SkCodec::Result>(result));
}

void skc_codec_register_defaults(void) {
    SkCodecs::Register(SkIcoDecoder::Decoder());
    SkCodecs::Register(SkWebpDecoder::Decoder());
    SkCodecs::Register(SkWbmpDecoder::Decoder());
    SkCodecs::Register(SkBmpDecoder::Decoder());
    SkCodecs::Register(SkGifDecoder::Decoder());
    SkCodecs::Register(SkJpegxlDecoder::Decoder());
    SkCodecs::Register(SkJpegDecoder::Decoder());
    SkCodecs::Register(SkPngDecoder::Decoder());
    SkCodecs::Register(SkPngRustDecoder::Decoder());
    SkCodecs::Register(SkAvifDecoder::LibAvif::Decoder());
    SkCodecs::Register(SkRawDecoder::Decoder());
}

skc_image_t* skc_codec_deferred_image(skc_codec_t* codec, bool has_alpha_type, int32_t alpha_type) {
    if (!codec || !codec->codec) {
        return nullptr;
    }
    std::optional<SkAlphaType> at = std::nullopt;
    if (has_alpha_type) {
        at = static_cast<SkAlphaType>(alpha_type);
    }
    sk_sp<SkImage> image = SkCodecs::DeferredImage(std::move(codec->codec), at);
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_android_codec_t* skc_android_codec_make_from_data(const skc_data_t* data) {
    return skc_android_codec_wrap(SkAndroidCodec::MakeFromData(skc_codec_data_ref(data), nullptr));
}

skc_android_codec_t* skc_android_codec_make_from_stream_data(const skc_data_t* data) {
    return skc_android_codec_wrap(
            SkAndroidCodec::MakeFromStream(skc_codec_make_stream(data), nullptr));
}

void skc_android_codec_destroy(skc_android_codec_t* codec) { delete codec; }

skc_image_info_t skc_android_codec_get_info(const skc_android_codec_t* codec) {
    if (!codec || !codec->codec) {
        return skc_image_info_t{};
    }
    return skc_from_sk_image_info(codec->codec->getInfo());
}

int32_t skc_android_codec_get_encoded_format(const skc_android_codec_t* codec) {
    if (!codec || !codec->codec) {
        return 0;
    }
    return static_cast<int32_t>(codec->codec->getEncodedFormat());
}

int32_t skc_android_codec_compute_sample_size(skc_android_codec_t* codec,
                                              int32_t desired_width,
                                              int32_t desired_height,
                                              int32_t* out_width,
                                              int32_t* out_height) {
    if (!codec || !codec->codec || desired_width <= 0 || desired_height <= 0) {
        return 0;
    }
    SkISize size = SkISize::Make(desired_width, desired_height);
    const int sample_size = codec->codec->computeSampleSize(&size);
    if (out_width) {
        *out_width = size.width();
    }
    if (out_height) {
        *out_height = size.height();
    }
    return sample_size;
}

void skc_android_codec_get_sampled_dimensions(const skc_android_codec_t* codec,
                                              int32_t sample_size,
                                              int32_t* out_width,
                                              int32_t* out_height) {
    if (out_width) {
        *out_width = 0;
    }
    if (out_height) {
        *out_height = 0;
    }
    if (!codec || !codec->codec || sample_size <= 0) {
        return;
    }
    const SkISize size = codec->codec->getSampledDimensions(sample_size);
    if (out_width) {
        *out_width = size.width();
    }
    if (out_height) {
        *out_height = size.height();
    }
}

skc_animated_image_t* skc_animated_image_make_from_android_codec(skc_android_codec_t* codec) {
    if (!codec || !codec->codec) {
        return nullptr;
    }
    sk_sp<SkAnimatedImage> image = SkAnimatedImage::Make(std::move(codec->codec));
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_animated_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

void skc_animated_image_destroy(skc_animated_image_t* image) { delete image; }

void skc_animated_image_reset(skc_animated_image_t* image) {
    if (!image || !image->image) {
        return;
    }
    image->image->reset();
}

bool skc_animated_image_is_finished(const skc_animated_image_t* image) {
    return image && image->image ? image->image->isFinished() : true;
}

int32_t skc_animated_image_decode_next_frame(skc_animated_image_t* image) {
    if (!image || !image->image) {
        return SkAnimatedImage::kFinished;
    }
    return image->image->decodeNextFrame();
}

skc_image_t* skc_animated_image_get_current_frame(skc_animated_image_t* image) {
    if (!image || !image->image) {
        return nullptr;
    }
    sk_sp<SkImage> current = image->image->getCurrentFrame();
    if (!current) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(current);
    return out;
}

int32_t skc_animated_image_current_frame_duration(const skc_animated_image_t* image) {
    if (!image || !image->image) {
        return SkAnimatedImage::kFinished;
    }
    return image->image->currentFrameDuration();
}

void skc_animated_image_set_repetition_count(skc_animated_image_t* image, int32_t count) {
    if (!image || !image->image) {
        return;
    }
    image->image->setRepetitionCount(count);
}

int32_t skc_animated_image_get_repetition_count(const skc_animated_image_t* image) {
    if (!image || !image->image) {
        return 0;
    }
    return image->image->getRepetitionCount();
}

int32_t skc_animated_image_get_frame_count(const skc_animated_image_t* image) {
    if (!image || !image->image) {
        return 0;
    }
    return image->image->getFrameCount();
}

void skc_animated_image_set_filter_mode(skc_animated_image_t* image, int32_t filter_mode) {
    if (!image || !image->image) {
        return;
    }
    image->image->setFilterMode(static_cast<SkFilterMode>(filter_mode));
}

int32_t skc_animated_image_get_filter_mode(const skc_animated_image_t* image) {
    if (!image || !image->image) {
        return static_cast<int32_t>(SkFilterMode::kLinear);
    }
    return static_cast<int32_t>(image->image->getFilterMode());
}

#define SKC_CODEC_DEFINE_IS(name, fn) \
    bool name(const void* bytes, size_t size) { return fn(bytes, size); }

SKC_CODEC_DEFINE_IS(skc_codec_is_ico, SkIcoDecoder::IsIco)
SKC_CODEC_DEFINE_IS(skc_codec_is_webp, SkWebpDecoder::IsWebp)
SKC_CODEC_DEFINE_IS(skc_codec_is_wbmp, SkWbmpDecoder::IsWbmp)
SKC_CODEC_DEFINE_IS(skc_codec_is_bmp, SkBmpDecoder::IsBmp)
SKC_CODEC_DEFINE_IS(skc_codec_is_gif, SkGifDecoder::IsGif)
SKC_CODEC_DEFINE_IS(skc_codec_is_jpegxl, SkJpegxlDecoder::IsJpegxl)
SKC_CODEC_DEFINE_IS(skc_codec_is_jpeg, SkJpegDecoder::IsJpeg)
SKC_CODEC_DEFINE_IS(skc_codec_is_avif_libavif, SkAvifDecoder::LibAvif::IsAvif)
SKC_CODEC_DEFINE_IS(skc_codec_is_avif_crabby, SkAvifDecoder::CrabbyAvif::IsAvif)
SKC_CODEC_DEFINE_IS(skc_codec_is_png, SkPngDecoder::IsPng)
SKC_CODEC_DEFINE_IS(skc_codec_is_png_rust, SkPngRustDecoder::IsPng)
SKC_CODEC_DEFINE_IS(skc_codec_is_raw, SkRawDecoder::IsRaw)

#undef SKC_CODEC_DEFINE_IS

#define SKC_CODEC_DEFINE_DECODE_DATA(name, fn)                                              \
    skc_codec_t* name(const skc_data_t* data, int32_t* result) {                            \
        SkCodec::Result sk_result = SkCodec::kInvalidInput;                                 \
        std::unique_ptr<SkCodec> codec = fn(skc_codec_data_ref(data), &sk_result, nullptr); \
        if (result) {                                                                       \
            *result = static_cast<int32_t>(sk_result);                                      \
        }                                                                                   \
        return skc_codec_wrap(std::move(codec));                                            \
    }

#define SKC_CODEC_DEFINE_DECODE_STREAM(name, fn)                                               \
    skc_codec_t* name(const skc_data_t* data, int32_t* result) {                               \
        SkCodec::Result sk_result = SkCodec::kInvalidInput;                                    \
        std::unique_ptr<SkCodec> codec = fn(skc_codec_make_stream(data), &sk_result, nullptr); \
        if (result) {                                                                          \
            *result = static_cast<int32_t>(sk_result);                                         \
        }                                                                                      \
        return skc_codec_wrap(std::move(codec));                                               \
    }

SKC_CODEC_DEFINE_DECODE_DATA(skc_codec_decode_ico_from_data, SkIcoDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_STREAM(skc_codec_decode_ico_from_stream_data, SkIcoDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_DATA(skc_codec_decode_webp_from_data, SkWebpDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_STREAM(skc_codec_decode_webp_from_stream_data, SkWebpDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_DATA(skc_codec_decode_wbmp_from_data, SkWbmpDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_STREAM(skc_codec_decode_wbmp_from_stream_data, SkWbmpDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_DATA(skc_codec_decode_bmp_from_data, SkBmpDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_STREAM(skc_codec_decode_bmp_from_stream_data, SkBmpDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_DATA(skc_codec_decode_raw_from_data, SkRawDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_STREAM(skc_codec_decode_raw_from_stream_data, SkRawDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_DATA(skc_codec_decode_gif_from_data, SkGifDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_STREAM(skc_codec_decode_gif_from_stream_data, SkGifDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_DATA(skc_codec_decode_jpegxl_from_data, SkJpegxlDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_STREAM(skc_codec_decode_jpegxl_from_stream_data, SkJpegxlDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_DATA(skc_codec_decode_jpeg_from_data, SkJpegDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_STREAM(skc_codec_decode_jpeg_from_stream_data, SkJpegDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_DATA(skc_codec_decode_avif_libavif_from_data,
                             SkAvifDecoder::LibAvif::Decode)
SKC_CODEC_DEFINE_DECODE_STREAM(skc_codec_decode_avif_libavif_from_stream_data,
                               SkAvifDecoder::LibAvif::Decode)
SKC_CODEC_DEFINE_DECODE_DATA(skc_codec_decode_avif_crabby_from_data,
                             SkAvifDecoder::CrabbyAvif::Decode)
SKC_CODEC_DEFINE_DECODE_STREAM(skc_codec_decode_avif_crabby_from_stream_data,
                               SkAvifDecoder::CrabbyAvif::Decode)
SKC_CODEC_DEFINE_DECODE_DATA(skc_codec_decode_png_from_data, SkPngDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_STREAM(skc_codec_decode_png_from_stream_data, SkPngDecoder::Decode)
SKC_CODEC_DEFINE_DECODE_STREAM(skc_codec_decode_png_rust_from_stream_data, SkPngRustDecoder::Decode)

#undef SKC_CODEC_DEFINE_DECODE_DATA
#undef SKC_CODEC_DEFINE_DECODE_STREAM

bool skc_pixmaputils_orient(const skc_image_info_t* dst_info,
                            void* dst_pixels,
                            size_t dst_row_bytes,
                            const skc_image_info_t* src_info,
                            const void* src_pixels,
                            size_t src_row_bytes,
                            int32_t origin) {
    if (!dst_info || !dst_pixels || !src_info || !src_pixels) {
        return false;
    }
    const SkPixmap dst = skc_make_pixmap(dst_info, dst_pixels, dst_row_bytes);
    const SkPixmap src = skc_make_pixmap(src_info, src_pixels, src_row_bytes);
    return SkPixmapUtils::Orient(dst, src, static_cast<SkEncodedOrigin>(origin));
}

skc_image_info_t skc_pixmaputils_swap_width_height(const skc_image_info_t* info) {
    if (!info) {
        return skc_image_info_t{};
    }
    return skc_from_sk_image_info(SkPixmapUtils::SwapWidthHeight(skc_to_sk_image_info(*info)));
}

void skc_jpeg_options_init(skc_jpeg_options_t* options) {
    if (!options) {
        return;
    }
    const SkJpegEncoder::Options def = skc_jpeg_options(nullptr);
    options->quality = def.fQuality;
    options->downsample = static_cast<int32_t>(def.fDownsample);
    options->alpha_option = static_cast<int32_t>(def.fAlphaOption);
}

void skc_png_options_init(skc_png_options_t* options) {
    if (!options) {
        return;
    }
    const SkPngEncoder::Options def = skc_png_options(nullptr);
    options->filter_flags = static_cast<int32_t>(def.fFilterFlags);
    options->zlib_level = def.fZLibLevel;
}

void skc_png_rust_options_init(skc_png_rust_options_t* options) {
    if (!options) {
        return;
    }
    const SkPngRustEncoder::Options def = skc_png_rust_options(nullptr);
    options->compression_level = static_cast<int32_t>(def.fCompressionLevel);
}

void skc_webp_options_init(skc_webp_options_t* options) {
    if (!options) {
        return;
    }
    const SkWebpEncoder::Options def = skc_webp_options(nullptr);
    options->compression = static_cast<int32_t>(def.fCompression);
    options->quality = def.fQuality;
}

bool skc_encode_jpeg(const skc_image_info_t* info,
                     const void* pixels,
                     size_t row_bytes,
                     const skc_jpeg_options_t* options,
                     skc_data_t** out_data) {
    if (out_data) {
        *out_data = nullptr;
    }
    if (!info || !pixels || !out_data) {
        return false;
    }
    auto stream = std::make_unique<SkDynamicMemoryWStream>();
    const bool ok = SkJpegEncoder::Encode(
            stream.get(), skc_make_pixmap(info, pixels, row_bytes), skc_jpeg_options(options));
    if (!ok) {
        return false;
    }
    *out_data = skc_data_wrap(stream->detachAsData());
    return *out_data != nullptr;
}

skc_data_t* skc_encode_jpeg_to_data(const skc_image_info_t* info,
                                    const void* pixels,
                                    size_t row_bytes,
                                    const skc_jpeg_options_t* options) {
    if (!info || !pixels) {
        return nullptr;
    }
    return skc_data_wrap(SkJpegEncoder::Encode(skc_make_pixmap(info, pixels, row_bytes),
                                               skc_jpeg_options(options)));
}

bool skc_encode_jpeg_yuva(const skc_yuva_pixmaps_t* pixmaps,
                          const skc_color_space_t* src_color_space,
                          const skc_jpeg_options_t* options,
                          skc_data_t** out_data) {
    if (out_data) {
        *out_data = nullptr;
    }
    if (!pixmaps || !out_data) {
        return false;
    }
    auto stream = std::make_unique<SkDynamicMemoryWStream>();
    const bool ok =
            SkJpegEncoder::Encode(stream.get(),
                                  pixmaps->pixmaps,
                                  src_color_space ? src_color_space->color_space.get() : nullptr,
                                  skc_jpeg_options(options));
    if (!ok) {
        return false;
    }
    *out_data = skc_data_wrap(stream->detachAsData());
    return *out_data != nullptr;
}

skc_data_t* skc_encode_jpeg_image_to_data(const skc_image_t* image,
                                          const skc_jpeg_options_t* options) {
    if (!image || !image->image) {
        return nullptr;
    }
    return skc_data_wrap(
            SkJpegEncoder::Encode(nullptr, image->image.get(), skc_jpeg_options(options)));
}

bool skc_encode_png(const skc_image_info_t* info,
                    const void* pixels,
                    size_t row_bytes,
                    const skc_png_options_t* options,
                    skc_data_t** out_data) {
    if (out_data) {
        *out_data = nullptr;
    }
    if (!info || !pixels || !out_data) {
        return false;
    }
    auto stream = std::make_unique<SkDynamicMemoryWStream>();
    const bool ok = SkPngEncoder::Encode(
            stream.get(), skc_make_pixmap(info, pixels, row_bytes), skc_png_options(options));
    if (!ok) {
        return false;
    }
    *out_data = skc_data_wrap(stream->detachAsData());
    return *out_data != nullptr;
}

skc_data_t* skc_encode_png_to_data(const skc_image_info_t* info,
                                   const void* pixels,
                                   size_t row_bytes,
                                   const skc_png_options_t* options) {
    if (!info || !pixels) {
        return nullptr;
    }
    return skc_data_wrap(SkPngEncoder::Encode(skc_make_pixmap(info, pixels, row_bytes),
                                              skc_png_options(options)));
}

skc_data_t* skc_encode_png_image_to_data(const skc_image_t* image,
                                         const skc_png_options_t* options) {
    if (!image || !image->image) {
        return nullptr;
    }
    return skc_data_wrap(
            SkPngEncoder::Encode(nullptr, image->image.get(), skc_png_options(options)));
}

bool skc_encode_png_rust(const skc_image_info_t* info,
                         const void* pixels,
                         size_t row_bytes,
                         const skc_png_rust_options_t* options,
                         skc_data_t** out_data) {
    if (out_data) {
        *out_data = nullptr;
    }
    if (!info || !pixels || !out_data) {
        return false;
    }
    auto stream = std::make_unique<SkDynamicMemoryWStream>();
    const bool ok = SkPngRustEncoder::Encode(
            stream.get(), skc_make_pixmap(info, pixels, row_bytes), skc_png_rust_options(options));
    if (!ok) {
        return false;
    }
    *out_data = skc_data_wrap(stream->detachAsData());
    return *out_data != nullptr;
}

skc_data_t* skc_encode_png_rust_to_data(const skc_image_info_t* info,
                                        const void* pixels,
                                        size_t row_bytes,
                                        const skc_png_rust_options_t* options) {
    if (!info || !pixels) {
        return nullptr;
    }
    return skc_data_wrap(SkPngRustEncoder::Encode(skc_make_pixmap(info, pixels, row_bytes),
                                                  skc_png_rust_options(options)));
}

skc_data_t* skc_encode_png_rust_image_to_data(const skc_image_t* image,
                                              const skc_png_rust_options_t* options) {
    if (!image || !image->image) {
        return nullptr;
    }
    return skc_data_wrap(
            SkPngRustEncoder::Encode(nullptr, image->image.get(), skc_png_rust_options(options)));
}

bool skc_encode_webp(const skc_image_info_t* info,
                     const void* pixels,
                     size_t row_bytes,
                     const skc_webp_options_t* options,
                     skc_data_t** out_data) {
    if (out_data) {
        *out_data = nullptr;
    }
    if (!info || !pixels || !out_data) {
        return false;
    }
    auto stream = std::make_unique<SkDynamicMemoryWStream>();
    const bool ok = SkWebpEncoder::Encode(
            stream.get(), skc_make_pixmap(info, pixels, row_bytes), skc_webp_options(options));
    if (!ok) {
        return false;
    }
    *out_data = skc_data_wrap(stream->detachAsData());
    return *out_data != nullptr;
}

skc_data_t* skc_encode_webp_to_data(const skc_image_info_t* info,
                                    const void* pixels,
                                    size_t row_bytes,
                                    const skc_webp_options_t* options) {
    if (!info || !pixels) {
        return nullptr;
    }
    return skc_data_wrap(SkWebpEncoder::Encode(skc_make_pixmap(info, pixels, row_bytes),
                                               skc_webp_options(options)));
}

skc_data_t* skc_encode_webp_image_to_data(const skc_image_t* image,
                                          const skc_webp_options_t* options) {
    if (!image || !image->image) {
        return nullptr;
    }
    return skc_data_wrap(
            SkWebpEncoder::Encode(nullptr, image->image.get(), skc_webp_options(options)));
}

bool skc_encode_webp_animated(const skc_encoder_frame_t* frames,
                              size_t frame_count,
                              const skc_webp_options_t* options,
                              skc_data_t** out_data) {
    if (out_data) {
        *out_data = nullptr;
    }
    if (!frames || frame_count == 0 || !out_data) {
        return false;
    }

    std::vector<SkEncoder::Frame> sk_frames;
    sk_frames.reserve(frame_count);
    for (size_t i = 0; i < frame_count; ++i) {
        const skc_encoder_frame_t& f = frames[i];
        if (!f.pixels) {
            return false;
        }
        SkEncoder::Frame frame{skc_make_pixmap(&f.info, f.pixels, f.row_bytes), f.duration_ms};
        sk_frames.push_back(frame);
    }

    auto stream = std::make_unique<SkDynamicMemoryWStream>();
    const bool ok = SkWebpEncoder::EncodeAnimated(
            stream.get(),
            SkSpan<const SkEncoder::Frame>(sk_frames.data(), sk_frames.size()),
            skc_webp_options(options));
    if (!ok) {
        return false;
    }
    *out_data = skc_data_wrap(stream->detachAsData());
    return *out_data != nullptr;
}

skc_encoder_t* skc_encoder_make_jpeg(const skc_image_info_t* info,
                                     const void* pixels,
                                     size_t row_bytes,
                                     const skc_jpeg_options_t* options) {
    if (!info || !pixels) {
        return nullptr;
    }
    auto stream = std::make_unique<SkDynamicMemoryWStream>();
    auto encoder = SkJpegEncoder::Make(
            stream.get(), skc_make_pixmap(info, pixels, row_bytes), skc_jpeg_options(options));
    return skc_encoder_wrap(std::move(encoder), std::move(stream));
}

skc_encoder_t* skc_encoder_make_jpeg_yuva(const skc_yuva_pixmaps_t* pixmaps,
                                          const skc_color_space_t* src_color_space,
                                          const skc_jpeg_options_t* options) {
    if (!pixmaps) {
        return nullptr;
    }
    auto stream = std::make_unique<SkDynamicMemoryWStream>();
    auto encoder =
            SkJpegEncoder::Make(stream.get(),
                                pixmaps->pixmaps,
                                src_color_space ? src_color_space->color_space.get() : nullptr,
                                skc_jpeg_options(options));
    return skc_encoder_wrap(std::move(encoder), std::move(stream));
}

skc_encoder_t* skc_encoder_make_png(const skc_image_info_t* info,
                                    const void* pixels,
                                    size_t row_bytes,
                                    const skc_png_options_t* options) {
    if (!info || !pixels) {
        return nullptr;
    }
    auto stream = std::make_unique<SkDynamicMemoryWStream>();
    auto encoder = SkPngEncoder::Make(
            stream.get(), skc_make_pixmap(info, pixels, row_bytes), skc_png_options(options));
    return skc_encoder_wrap(std::move(encoder), std::move(stream));
}

skc_encoder_t* skc_encoder_make_png_rust(const skc_image_info_t* info,
                                         const void* pixels,
                                         size_t row_bytes,
                                         const skc_png_rust_options_t* options) {
    if (!info || !pixels) {
        return nullptr;
    }
    auto stream = std::make_unique<SkDynamicMemoryWStream>();
    auto encoder = SkPngRustEncoder::Make(
            stream.get(), skc_make_pixmap(info, pixels, row_bytes), skc_png_rust_options(options));
    return skc_encoder_wrap(std::move(encoder), std::move(stream));
}

void skc_encoder_destroy(skc_encoder_t* encoder) { delete encoder; }

bool skc_encoder_encode_rows(skc_encoder_t* encoder, int32_t num_rows) {
    if (!encoder || !encoder->encoder || num_rows <= 0) {
        return false;
    }
    return encoder->encoder->encodeRows(num_rows);
}

skc_data_t* skc_encoder_detach_data(skc_encoder_t* encoder) {
    if (!encoder || !encoder->stream) {
        return nullptr;
    }
    return skc_data_wrap(encoder->stream->detachAsData());
}

skc_data_t* skc_write_icc_profile_tf_matrix(const struct skcms_TransferFunction* tf,
                                            const struct skcms_Matrix3x3* to_xyz_d50) {
    if (!tf || !to_xyz_d50) {
        return nullptr;
    }
    return skc_data_wrap(SkWriteICCProfile(*tf, *to_xyz_d50));
}

skc_data_t* skc_write_icc_profile_desc(const struct skcms_ICCProfile* profile,
                                       const char* description) {
    if (!profile) {
        return nullptr;
    }
    return skc_data_wrap(SkWriteICCProfile(profile, description));
}

void skc_icc_float_xyzd50_to_grid16_lab(const float* float_xyz, uint8_t* grid16_lab) {
    if (!float_xyz || !grid16_lab) {
        return;
    }
    SkICCFloatXYZD50ToGrid16Lab(float_xyz, grid16_lab);
}

void skc_icc_float_to_table16(float f, uint8_t* table_16) {
    if (!table_16) {
        return;
    }
    SkICCFloatToTable16(f, table_16);
}

skc_path_effect_t* skc_path_effect_ref(const skc_path_effect_t* effect) {
    return effect ? skc_path_effect_wrap(effect->effect) : nullptr;
}

void skc_path_effect_unref(skc_path_effect_t* effect) { delete effect; }

skc_data_t* skc_path_effect_serialize(const skc_path_effect_t* effect) {
    if (!effect || !effect->effect) {
        return nullptr;
    }
    return skc_data_wrap(effect->effect->serialize());
}

skc_path_effect_t* skc_path_effect_deserialize(const void* bytes, size_t size) {
    if (!bytes || size == 0) {
        return nullptr;
    }
    return skc_path_effect_wrap(SkPathEffect::Deserialize(bytes, size));
}

skc_mask_filter_t* skc_mask_filter_ref(const skc_mask_filter_t* filter) {
    return filter ? skc_mask_filter_wrap(filter->filter) : nullptr;
}

void skc_mask_filter_unref(skc_mask_filter_t* filter) { delete filter; }

skc_shader_t* skc_shader_ref(const skc_shader_t* shader) {
    return shader ? skc_shader_wrap(shader->shader) : nullptr;
}

void skc_shader_unref(skc_shader_t* shader) { delete shader; }

bool skc_shader_is_opaque(const skc_shader_t* shader) {
    return shader && shader->shader && shader->shader->isOpaque();
}

skc_shader_t* skc_shader_make_with_local_matrix(const skc_shader_t* shader,
                                                const skc_matrix_t* local_matrix) {
    if (!shader || !shader->shader || !local_matrix) {
        return nullptr;
    }
    return skc_shader_wrap(shader->shader->makeWithLocalMatrix(skc_to_sk_matrix(*local_matrix)));
}

skc_shader_t* skc_shader_make_with_color_filter(const skc_shader_t* shader,
                                                const skc_color_filter_t* color_filter) {
    if (!shader || !shader->shader || !color_filter || !color_filter->filter) {
        return nullptr;
    }
    return skc_shader_wrap(shader->shader->makeWithColorFilter(color_filter->filter));
}

skc_color_filter_t* skc_color_filter_ref(const skc_color_filter_t* filter) {
    return filter ? skc_color_filter_wrap(filter->filter) : nullptr;
}

void skc_color_filter_unref(skc_color_filter_t* filter) { delete filter; }

skc_blender_t* skc_blender_ref(const skc_blender_t* blender) {
    return blender ? skc_blender_wrap(blender->blender) : nullptr;
}

void skc_blender_unref(skc_blender_t* blender) { delete blender; }

skc_image_filter_t* skc_image_filter_ref(const skc_image_filter_t* filter) {
    return filter ? skc_image_filter_wrap(filter->filter) : nullptr;
}

void skc_image_filter_unref(skc_image_filter_t* filter) { delete filter; }

skc_path_effect_t* skc_path_effect_make_corner(float radius) {
    return skc_path_effect_wrap(SkCornerPathEffect::Make(radius));
}

skc_path_effect_t* skc_path_effect_make_dash(const float* intervals, int32_t count, float phase) {
    if (!intervals || count < 2) {
        return nullptr;
    }
    return skc_path_effect_wrap(
            SkDashPathEffect::Make({intervals, static_cast<size_t>(count)}, phase));
}

skc_path_effect_t* skc_path_effect_make_discrete(float seg_length,
                                                 float deviation,
                                                 uint32_t seed_assist) {
    return skc_path_effect_wrap(SkDiscretePathEffect::Make(seg_length, deviation, seed_assist));
}

skc_path_effect_t* skc_path_effect_make_trim(float start_t, float stop_t, int32_t mode) {
    return skc_path_effect_wrap(
            SkTrimPathEffect::Make(start_t, stop_t, static_cast<SkTrimPathEffect::Mode>(mode)));
}

skc_path_effect_t* skc_path_effect_make_1d_path(const skc_path_t* path,
                                                float advance,
                                                float phase,
                                                int32_t style) {
    if (!path) {
        return nullptr;
    }
    return skc_path_effect_wrap(SkPath1DPathEffect::Make(
            path->path, advance, phase, static_cast<SkPath1DPathEffect::Style>(style)));
}

skc_path_effect_t* skc_path_effect_make_line_2d(float width, const skc_matrix_t* matrix) {
    if (!matrix) {
        return nullptr;
    }
    return skc_path_effect_wrap(SkLine2DPathEffect::Make(width, skc_to_sk_matrix(*matrix)));
}

skc_path_effect_t* skc_path_effect_make_path_2d(const skc_matrix_t* matrix,
                                                const skc_path_t* path) {
    if (!matrix || !path) {
        return nullptr;
    }
    return skc_path_effect_wrap(SkPath2DPathEffect::Make(skc_to_sk_matrix(*matrix), path->path));
}

skc_blender_t* skc_blender_make_arithmetic(
        float k1, float k2, float k3, float k4, bool enforce_premul) {
    return skc_blender_wrap(SkBlenders::Arithmetic(k1, k2, k3, k4, enforce_premul));
}

skc_blender_t* skc_blender_make_mode(int32_t blend_mode) {
    return skc_blender_wrap(SkBlender::Mode(static_cast<SkBlendMode>(blend_mode)));
}

skc_color_matrix_t skc_color_matrix_make_identity(void) {
    SkColorMatrix matrix;
    matrix.setIdentity();
    return skc_from_sk_color_matrix(matrix);
}

skc_color_matrix_t skc_color_matrix_make_scale(float r_scale,
                                               float g_scale,
                                               float b_scale,
                                               float a_scale) {
    SkColorMatrix matrix;
    matrix.setScale(r_scale, g_scale, b_scale, a_scale);
    return skc_from_sk_color_matrix(matrix);
}

skc_color_matrix_t skc_color_matrix_rgb_to_yuv(int32_t yuv_color_space) {
    return skc_from_sk_color_matrix(
            SkColorMatrix::RGBtoYUV(static_cast<SkYUVColorSpace>(yuv_color_space)));
}

skc_color_matrix_t skc_color_matrix_yuv_to_rgb(int32_t yuv_color_space) {
    return skc_from_sk_color_matrix(
            SkColorMatrix::YUVtoRGB(static_cast<SkYUVColorSpace>(yuv_color_space)));
}

void skc_color_matrix_set_identity(skc_color_matrix_t* matrix) {
    if (!matrix) {
        return;
    }
    SkColorMatrix sk_matrix;
    sk_matrix.setIdentity();
    *matrix = skc_from_sk_color_matrix(sk_matrix);
}

void skc_color_matrix_set_scale(
        skc_color_matrix_t* matrix, float r_scale, float g_scale, float b_scale, float a_scale) {
    if (!matrix) {
        return;
    }
    SkColorMatrix sk_matrix;
    sk_matrix.setScale(r_scale, g_scale, b_scale, a_scale);
    *matrix = skc_from_sk_color_matrix(sk_matrix);
}

void skc_color_matrix_post_translate(
        skc_color_matrix_t* matrix, float dr, float dg, float db, float da) {
    if (!matrix) {
        return;
    }
    SkColorMatrix sk_matrix = skc_to_sk_color_matrix(*matrix);
    sk_matrix.postTranslate(dr, dg, db, da);
    *matrix = skc_from_sk_color_matrix(sk_matrix);
}

void skc_color_matrix_set_concat(skc_color_matrix_t* out,
                                 const skc_color_matrix_t* a,
                                 const skc_color_matrix_t* b) {
    if (!out || !a || !b) {
        return;
    }
    SkColorMatrix sk_out;
    sk_out.setConcat(skc_to_sk_color_matrix(*a), skc_to_sk_color_matrix(*b));
    *out = skc_from_sk_color_matrix(sk_out);
}

void skc_color_matrix_pre_concat(skc_color_matrix_t* matrix, const skc_color_matrix_t* other) {
    if (!matrix || !other) {
        return;
    }
    SkColorMatrix sk_matrix = skc_to_sk_color_matrix(*matrix);
    sk_matrix.preConcat(skc_to_sk_color_matrix(*other));
    *matrix = skc_from_sk_color_matrix(sk_matrix);
}

void skc_color_matrix_post_concat(skc_color_matrix_t* matrix, const skc_color_matrix_t* other) {
    if (!matrix || !other) {
        return;
    }
    SkColorMatrix sk_matrix = skc_to_sk_color_matrix(*matrix);
    sk_matrix.postConcat(skc_to_sk_color_matrix(*other));
    *matrix = skc_from_sk_color_matrix(sk_matrix);
}

void skc_color_matrix_set_saturation(skc_color_matrix_t* matrix, float sat) {
    if (!matrix) {
        return;
    }
    SkColorMatrix sk_matrix = skc_to_sk_color_matrix(*matrix);
    sk_matrix.setSaturation(sat);
    *matrix = skc_from_sk_color_matrix(sk_matrix);
}

void skc_color_matrix_set_row_major(skc_color_matrix_t* matrix, const float src20[20]) {
    if (!matrix || !src20) {
        return;
    }
    for (int i = 0; i < 20; ++i) {
        matrix->m[i] = src20[i];
    }
}

void skc_color_matrix_get_row_major(const skc_color_matrix_t* matrix, float dst20[20]) {
    if (!matrix || !dst20) {
        return;
    }
    for (int i = 0; i < 20; ++i) {
        dst20[i] = matrix->m[i];
    }
}

skc_color_filter_t* skc_color_filter_make_overdraw(const uint32_t colors[6]) {
    if (!colors) {
        return nullptr;
    }
    return skc_color_filter_wrap(SkOverdrawColorFilter::MakeWithSkColors(colors));
}

skc_color_filter_t* skc_color_filter_make_lighting(uint32_t mul, uint32_t add) {
    return skc_color_filter_wrap(SkColorMatrixFilter::MakeLightingFilter(mul, add));
}

skc_color_filter_t* skc_color_filter_make_matrix(const skc_color_matrix_t* matrix, bool clamp) {
    if (!matrix) {
        return nullptr;
    }
    return skc_color_filter_wrap(SkColorFilters::Matrix(
            skc_to_sk_color_matrix(*matrix),
            clamp ? SkColorFilters::Clamp::kYes : SkColorFilters::Clamp::kNo));
}

skc_color_filter_t* skc_color_filter_make_hsla_matrix(const skc_color_matrix_t* matrix) {
    if (!matrix) {
        return nullptr;
    }
    return skc_color_filter_wrap(SkColorFilters::HSLAMatrix(skc_to_sk_color_matrix(*matrix)));
}

skc_color_filter_t* skc_color_filter_make_luma(void) {
    return skc_color_filter_wrap(SkLumaColorFilter::Make());
}

skc_high_contrast_config_t skc_high_contrast_config_make(bool grayscale,
                                                         int32_t invert_style,
                                                         float contrast) {
    skc_high_contrast_config_t out{};
    out.grayscale = grayscale;
    out.invert_style = invert_style;
    out.contrast = contrast;
    return out;
}

bool skc_high_contrast_config_is_valid(const skc_high_contrast_config_t* config) {
    if (!config) {
        return false;
    }
    SkHighContrastConfig sk_config(
            config->grayscale,
            static_cast<SkHighContrastConfig::InvertStyle>(config->invert_style),
            config->contrast);
    return sk_config.isValid();
}

skc_color_filter_t* skc_color_filter_make_high_contrast(const skc_high_contrast_config_t* config) {
    if (!config) {
        return nullptr;
    }
    SkHighContrastConfig sk_config(
            config->grayscale,
            static_cast<SkHighContrastConfig::InvertStyle>(config->invert_style),
            config->contrast);
    return skc_color_filter_wrap(SkHighContrastFilter::Make(sk_config));
}

skc_shader_t* skc_shader_make_perlin_fractal_noise(float base_frequency_x,
                                                   float base_frequency_y,
                                                   int32_t num_octaves,
                                                   float seed,
                                                   int32_t tile_width,
                                                   int32_t tile_height,
                                                   bool use_tile_size) {
    const SkISize tile = SkISize::Make(tile_width, tile_height);
    const SkISize* tile_ptr = use_tile_size ? &tile : nullptr;
    return skc_shader_wrap(SkShaders::MakeFractalNoise(
            base_frequency_x, base_frequency_y, num_octaves, seed, tile_ptr));
}

skc_shader_t* skc_shader_make_perlin_turbulence(float base_frequency_x,
                                                float base_frequency_y,
                                                int32_t num_octaves,
                                                float seed,
                                                int32_t tile_width,
                                                int32_t tile_height,
                                                bool use_tile_size) {
    const SkISize tile = SkISize::Make(tile_width, tile_height);
    const SkISize* tile_ptr = use_tile_size ? &tile : nullptr;
    return skc_shader_wrap(SkShaders::MakeTurbulence(
            base_frequency_x, base_frequency_y, num_octaves, seed, tile_ptr));
}

skc_shader_t* skc_shader_make_empty(void) { return skc_shader_wrap(SkShaders::Empty()); }

skc_shader_t* skc_shader_make_color(skc_color_t color) {
    return skc_shader_wrap(SkShaders::Color(static_cast<SkColor>(color)));
}

skc_shader_t* skc_shader_make_color4f(const skc_color4f_t* color,
                                      const skc_color_space_t* color_space) {
    if (!color) {
        return nullptr;
    }
    SkColor4f c = {color->r, color->g, color->b, color->a};
    return skc_shader_wrap(SkShaders::Color(c, color_space ? color_space->color_space : nullptr));
}

skc_shader_t* skc_shader_make_blend_mode(int32_t blend_mode,
                                         const skc_shader_t* dst,
                                         const skc_shader_t* src) {
    if (!dst || !dst->shader || !src || !src->shader) {
        return nullptr;
    }
    return skc_shader_wrap(
            SkShaders::Blend(static_cast<SkBlendMode>(blend_mode), dst->shader, src->shader));
}

skc_shader_t* skc_shader_make_blend_blender(const skc_blender_t* blender,
                                            const skc_shader_t* dst,
                                            const skc_shader_t* src) {
    if (!blender || !blender->blender || !dst || !dst->shader || !src || !src->shader) {
        return nullptr;
    }
    return skc_shader_wrap(SkShaders::Blend(blender->blender, dst->shader, src->shader));
}

skc_shader_t* skc_shader_make_coord_clamp(const skc_shader_t* shader, const skc_rect_t* subset) {
    if (!shader || !shader->shader || !subset) {
        return nullptr;
    }
    return skc_shader_wrap(SkShaders::CoordClamp(shader->shader, skc_to_sk_rect(*subset)));
}

skc_shader_t* skc_shader_make_image(const skc_image_t* image,
                                    int32_t tile_mode_x,
                                    int32_t tile_mode_y,
                                    const skc_sampling_options_t* sampling,
                                    const skc_matrix_t* local_matrix) {
    if (!image || !image->image || !sampling) {
        return nullptr;
    }
    SkMatrix local;
    const SkMatrix* lm = nullptr;
    if (local_matrix) {
        local = skc_to_sk_matrix(*local_matrix);
        lm = &local;
    }
    const SkSamplingOptions sk_sampling = skc_to_sk_sampling(*sampling);
    return skc_shader_wrap(SkShaders::Image(image->image,
                                            static_cast<SkTileMode>(tile_mode_x),
                                            static_cast<SkTileMode>(tile_mode_y),
                                            sk_sampling,
                                            lm));
}

skc_shader_t* skc_shader_make_raw_image(const skc_image_t* image,
                                        int32_t tile_mode_x,
                                        int32_t tile_mode_y,
                                        const skc_sampling_options_t* sampling,
                                        const skc_matrix_t* local_matrix) {
    if (!image || !image->image || !sampling) {
        return nullptr;
    }
    SkMatrix local;
    const SkMatrix* lm = nullptr;
    if (local_matrix) {
        local = skc_to_sk_matrix(*local_matrix);
        lm = &local;
    }
    const SkSamplingOptions sk_sampling = skc_to_sk_sampling(*sampling);
    return skc_shader_wrap(SkShaders::RawImage(image->image,
                                               static_cast<SkTileMode>(tile_mode_x),
                                               static_cast<SkTileMode>(tile_mode_y),
                                               sk_sampling,
                                               lm));
}

skc_mask_filter_t* skc_mask_filter_make_shader(const skc_shader_t* shader) {
    if (!shader || !shader->shader) {
        return nullptr;
    }
    return skc_mask_filter_wrap(SkShaderMaskFilter::Make(shader->shader));
}

skc_mask_filter_t* skc_mask_filter_make_table(const uint8_t table[256]) {
    if (!table) {
        return nullptr;
    }
    return skc_mask_filter_wrap(sk_sp<SkMaskFilter>(SkTableMaskFilter::Create(table)));
}

skc_mask_filter_t* skc_mask_filter_make_table_gamma(float gamma) {
    return skc_mask_filter_wrap(sk_sp<SkMaskFilter>(SkTableMaskFilter::CreateGamma(gamma)));
}

skc_mask_filter_t* skc_mask_filter_make_table_clip(uint8_t min, uint8_t max) {
    return skc_mask_filter_wrap(sk_sp<SkMaskFilter>(SkTableMaskFilter::CreateClip(min, max)));
}

void skc_table_mask_filter_make_gamma_table(uint8_t table[256], float gamma) {
    if (!table) {
        return;
    }
    SkTableMaskFilter::MakeGammaTable(table, gamma);
}

void skc_table_mask_filter_make_clip_table(uint8_t table[256], uint8_t min, uint8_t max) {
    if (!table) {
        return;
    }
    SkTableMaskFilter::MakeClipTable(table, min, max);
}

skc_image_filter_t* skc_image_filter_make_blur(float sigma_x,
                                               float sigma_y,
                                               int32_t tile_mode,
                                               const skc_image_filter_t* input) {
    sk_sp<SkImageFilter> in = input ? input->filter : nullptr;
    return skc_image_filter_wrap(SkImageFilters::Blur(
            sigma_x, sigma_y, static_cast<SkTileMode>(tile_mode), std::move(in), {}));
}

static bool skc_make_gradient_data(const uint32_t* colors,
                                   const float* positions,
                                   int32_t color_count,
                                   int32_t tile_mode,
                                   std::vector<SkColor4f>* out_colors,
                                   std::vector<float>* out_pos,
                                   SkGradient* out_grad) {
    if (!colors || !out_colors || !out_pos || !out_grad || color_count < 2) {
        return false;
    }
    out_colors->clear();
    out_pos->clear();
    out_colors->reserve(static_cast<size_t>(color_count));
    for (int32_t i = 0; i < color_count; ++i) {
        out_colors->push_back(SkColor4f::FromColor(colors[i]));
    }
    if (positions) {
        out_pos->assign(positions, positions + color_count);
        *out_grad = SkGradient(
                SkGradient::Colors(SkSpan<const SkColor4f>(out_colors->data(), out_colors->size()),
                                   SkSpan<const float>(out_pos->data(), out_pos->size()),
                                   static_cast<SkTileMode>(tile_mode),
                                   nullptr),
                SkGradient::Interpolation());
    } else {
        *out_grad = SkGradient(
                SkGradient::Colors(SkSpan<const SkColor4f>(out_colors->data(), out_colors->size()),
                                   static_cast<SkTileMode>(tile_mode),
                                   nullptr),
                SkGradient::Interpolation());
    }
    return true;
}

skc_shader_t* skc_shader_make_linear_gradient(const skc_point_t* points2,
                                              const uint32_t* colors,
                                              const float* positions,
                                              int32_t color_count,
                                              int32_t tile_mode) {
    if (!points2) {
        return nullptr;
    }
    SkPoint pts[2] = {
            SkPoint::Make(points2[0].x, points2[0].y),
            SkPoint::Make(points2[1].x, points2[1].y),
    };
    std::vector<SkColor4f> cols;
    std::vector<float> pos;
    SkGradient grad;
    if (!skc_make_gradient_data(colors, positions, color_count, tile_mode, &cols, &pos, &grad)) {
        return nullptr;
    }
    return skc_shader_wrap(SkShaders::LinearGradient(pts, grad, nullptr));
}

skc_shader_t* skc_shader_make_radial_gradient(const skc_point_t* center,
                                              float radius,
                                              const uint32_t* colors,
                                              const float* positions,
                                              int32_t color_count,
                                              int32_t tile_mode) {
    if (!center) {
        return nullptr;
    }
    std::vector<SkColor4f> cols;
    std::vector<float> pos;
    SkGradient grad;
    if (!skc_make_gradient_data(colors, positions, color_count, tile_mode, &cols, &pos, &grad)) {
        return nullptr;
    }
    return skc_shader_wrap(
            SkShaders::RadialGradient(SkPoint::Make(center->x, center->y), radius, grad, nullptr));
}

skc_shader_t* skc_shader_make_two_point_conical_gradient(const skc_point_t* start,
                                                         float start_radius,
                                                         const skc_point_t* end,
                                                         float end_radius,
                                                         const uint32_t* colors,
                                                         const float* positions,
                                                         int32_t color_count,
                                                         int32_t tile_mode) {
    if (!start || !end) {
        return nullptr;
    }
    std::vector<SkColor4f> cols;
    std::vector<float> pos;
    SkGradient grad;
    if (!skc_make_gradient_data(colors, positions, color_count, tile_mode, &cols, &pos, &grad)) {
        return nullptr;
    }
    return skc_shader_wrap(SkShaders::TwoPointConicalGradient(SkPoint::Make(start->x, start->y),
                                                              start_radius,
                                                              SkPoint::Make(end->x, end->y),
                                                              end_radius,
                                                              grad,
                                                              nullptr));
}

skc_shader_t* skc_shader_make_sweep_gradient(const skc_point_t* center,
                                             float start_angle,
                                             float end_angle,
                                             const uint32_t* colors,
                                             const float* positions,
                                             int32_t color_count,
                                             int32_t tile_mode) {
    if (!center) {
        return nullptr;
    }
    std::vector<SkColor4f> cols;
    std::vector<float> pos;
    SkGradient grad;
    if (!skc_make_gradient_data(colors, positions, color_count, tile_mode, &cols, &pos, &grad)) {
        return nullptr;
    }
    return skc_shader_wrap(SkShaders::SweepGradient(
            SkPoint::Make(center->x, center->y), start_angle, end_angle, grad, nullptr));
}

static skc_runtime_effect_t* skc_runtime_effect_make_impl(
        const char* sksl,
        skc_data_t** error_text_utf8,
        SkRuntimeEffect::Result (*make_fn)(SkString)) {
    if (error_text_utf8) {
        *error_text_utf8 = nullptr;
    }
    SkString src = sksl ? SkString(sksl) : SkString();
    SkRuntimeEffect::Result result = make_fn(std::move(src));
    if (error_text_utf8 && !result.errorText.isEmpty()) {
        *error_text_utf8 = skc_data_wrap(
                SkData::MakeWithCopy(result.errorText.c_str(), result.errorText.size()));
    }
    return skc_runtime_effect_wrap(std::move(result.effect));
}

skc_runtime_effect_t* skc_runtime_effect_make_for_shader(const char* sksl,
                                                         skc_data_t** error_text_utf8) {
    return skc_runtime_effect_make_impl(
            sksl, error_text_utf8, +[](SkString s) {
                return SkRuntimeEffect::MakeForShader(std::move(s));
            });
}

skc_runtime_effect_t* skc_runtime_effect_make_for_color_filter(const char* sksl,
                                                               skc_data_t** error_text_utf8) {
    return skc_runtime_effect_make_impl(
            sksl, error_text_utf8, +[](SkString s) {
                return SkRuntimeEffect::MakeForColorFilter(std::move(s));
            });
}

skc_runtime_effect_t* skc_runtime_effect_make_for_blender(const char* sksl,
                                                          skc_data_t** error_text_utf8) {
    return skc_runtime_effect_make_impl(
            sksl, error_text_utf8, +[](SkString s) {
                return SkRuntimeEffect::MakeForBlender(std::move(s));
            });
}

void skc_runtime_effect_unref(skc_runtime_effect_t* effect) { delete effect; }

size_t skc_runtime_effect_uniform_size(const skc_runtime_effect_t* effect) {
    if (!effect || !effect->effect) {
        return 0;
    }
    return effect->effect->uniformSize();
}

skc_shader_t* skc_runtime_effect_make_shader(const skc_runtime_effect_t* effect,
                                             const skc_data_t* uniforms) {
    if (!effect || !effect->effect) {
        return nullptr;
    }
    sk_sp<const SkData> u = uniforms ? sk_sp<const SkData>(uniforms->data) : nullptr;
    return skc_shader_wrap(effect->effect->makeShader(u, nullptr, 0, nullptr));
}

skc_color_filter_t* skc_runtime_effect_make_color_filter(const skc_runtime_effect_t* effect,
                                                         const skc_data_t* uniforms) {
    if (!effect || !effect->effect) {
        return nullptr;
    }
    sk_sp<const SkData> u = uniforms ? sk_sp<const SkData>(uniforms->data) : nullptr;
    return skc_color_filter_wrap(effect->effect->makeColorFilter(u));
}

skc_blender_t* skc_runtime_effect_make_blender(const skc_runtime_effect_t* effect,
                                               const skc_data_t* uniforms) {
    if (!effect || !effect->effect) {
        return nullptr;
    }
    sk_sp<const SkData> u = uniforms ? sk_sp<const SkData>(uniforms->data) : nullptr;
    return skc_blender_wrap(effect->effect->makeBlender(u, {}));
}

skc_document_t* skc_pdf_make_document(void) {
    auto stream = std::make_unique<SkDynamicMemoryWStream>();
    SkPDF::Metadata metadata;
    return skc_document_wrap(SkPDF::MakeDocument(stream.get(), metadata), std::move(stream));
}

skc_document_t* skc_multipicture_make_document(void) {
    auto stream = std::make_unique<SkDynamicMemoryWStream>();
    return skc_document_wrap(SkMultiPictureDocument::Make(stream.get(), nullptr, nullptr),
                             std::move(stream));
}

skc_document_t* skc_xps_make_document(void* xps_factory, float dpi, bool allow_no_pngs) {
#if defined(SK_BUILD_FOR_WIN)
    auto stream = std::make_unique<SkDynamicMemoryWStream>();
    SkXPS::Options opts;
    opts.dpi = dpi;
    opts.allowNoPngs = allow_no_pngs;
    return skc_document_wrap(
            SkXPS::MakeDocument(stream.get(), static_cast<IXpsOMObjectFactory*>(xps_factory), opts),
            std::move(stream));
#else
    (void)xps_factory;
    (void)dpi;
    (void)allow_no_pngs;
    return nullptr;
#endif
}

void skc_document_destroy(skc_document_t* document) { delete document; }

skc_canvas_t* skc_document_begin_page(skc_document_t* document, float width, float height) {
    if (!document || !document->document) {
        return nullptr;
    }
    SkCanvas* canvas = document->document->beginPage(width, height);
    if (!canvas) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->canvas = canvas;
    out->doc_owner = document->document;
    return out;
}

void skc_document_end_page(skc_document_t* document) {
    if (!document || !document->document) {
        return;
    }
    document->document->endPage();
}

void skc_document_close(skc_document_t* document) {
    if (!document || !document->document) {
        return;
    }
    document->document->close();
}

void skc_document_abort(skc_document_t* document) {
    if (!document || !document->document) {
        return;
    }
    document->document->abort();
}

skc_data_t* skc_document_detach_data(skc_document_t* document) {
    if (!document || !document->stream) {
        return nullptr;
    }
    return skc_data_wrap(document->stream->detachAsData());
}

void skc_pdf_set_node_id(skc_canvas_t* canvas, int32_t node_id) {
    if (!canvas || !canvas->canvas) {
        return;
    }
    SkPDF::SetNodeId(canvas->canvas, node_id);
}

skc_pdf_attribute_list_t* skc_pdf_attribute_list_create(void) {
    return new (std::nothrow) skc_pdf_attribute_list_t;
}

void skc_pdf_attribute_list_destroy(skc_pdf_attribute_list_t* list) { delete list; }

int32_t skc_multipicture_read_page_count(const skc_data_t* data) {
    if (!data || !data->data) {
        return 0;
    }
    SkMemoryStream stream(data->data);
    return SkMultiPictureDocument::ReadPageCount(&stream);
}

bool skc_multipicture_read_validate(const skc_data_t* data) {
    if (!data || !data->data) {
        return false;
    }
    SkMemoryStream stream(data->data);
    const int32_t count = SkMultiPictureDocument::ReadPageCount(&stream);
    if (count <= 0) {
        return false;
    }
    std::vector<SkDocumentPage> pages(static_cast<size_t>(count));
    return SkMultiPictureDocument::Read(&stream, pages.data(), count, nullptr);
}

skc_canvas_t* skc_svg_canvas_make(const skc_rect_t* bounds, uint32_t flags) {
    if (!bounds) {
        return nullptr;
    }
    auto stream = std::make_unique<SkDynamicMemoryWStream>();
    SkSVGCanvas::Options opts;
    opts.flags = static_cast<SkSVGCanvas::Flags>(flags);
    std::unique_ptr<SkCanvas> owned =
            SkSVGCanvas::Make(skc_to_sk_rect(*bounds), stream.get(), opts);
    if (!owned) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->canvas = owned.get();
    out->owned_canvas = std::move(owned);
    out->stream_owner = std::move(stream);
    return out;
}

skc_image_info_t skc_image_info_make(int32_t width,
                                     int32_t height,
                                     int32_t color_type,
                                     int32_t alpha_type) {
    const SkImageInfo info = SkImageInfo::Make(width,
                                               height,
                                               static_cast<SkColorType>(color_type),
                                               static_cast<SkAlphaType>(alpha_type));
    return skc_from_sk_image_info(info);
}

skc_image_info_t skc_image_info_make_n32_premul(int32_t width, int32_t height) {
    return skc_from_sk_image_info(SkImageInfo::MakeN32Premul(width, height));
}

size_t skc_image_info_min_row_bytes(const skc_image_info_t* info) {
    if (!info) {
        return 0;
    }
    return skc_to_sk_image_info(*info).minRowBytes();
}

bool skc_image_info_is_empty(const skc_image_info_t* info) {
    if (!info) {
        return true;
    }
    return skc_to_sk_image_info(*info).isEmpty();
}

skc_color_info_t skc_color_info_make(int32_t color_type, int32_t alpha_type) {
    skc_color_info_t out{};
    out.color_type = color_type;
    out.alpha_type = alpha_type;
    return out;
}

int32_t skc_color_info_color_type(const skc_color_info_t* info) {
    return info ? info->color_type : 0;
}

int32_t skc_color_info_alpha_type(const skc_color_info_t* info) {
    return info ? info->alpha_type : 0;
}

bool skc_color_info_is_opaque(const skc_color_info_t* info) {
    if (!info) {
        return false;
    }
    const SkColorInfo sk_info(static_cast<SkColorType>(info->color_type),
                              static_cast<SkAlphaType>(info->alpha_type),
                              nullptr);
    return sk_info.isOpaque();
}

int32_t skc_color_info_bytes_per_pixel(const skc_color_info_t* info) {
    if (!info) {
        return 0;
    }
    const SkColorInfo sk_info(static_cast<SkColorType>(info->color_type),
                              static_cast<SkAlphaType>(info->alpha_type),
                              nullptr);
    return sk_info.bytesPerPixel();
}

int32_t skc_color_info_shift_per_pixel(const skc_color_info_t* info) {
    if (!info) {
        return 0;
    }
    const SkColorInfo sk_info(static_cast<SkColorType>(info->color_type),
                              static_cast<SkAlphaType>(info->alpha_type),
                              nullptr);
    return sk_info.shiftPerPixel();
}

bool skc_color_info_equal(const skc_color_info_t* a, const skc_color_info_t* b) {
    if (!a || !b) {
        return false;
    }
    const SkColorInfo sk_a(static_cast<SkColorType>(a->color_type),
                           static_cast<SkAlphaType>(a->alpha_type),
                           nullptr);
    const SkColorInfo sk_b(static_cast<SkColorType>(b->color_type),
                           static_cast<SkAlphaType>(b->alpha_type),
                           nullptr);
    return sk_a == sk_b;
}

static SkExecutor* skc_executor_ptr(skc_executor_t* executor) {
    if (!executor) {
        return nullptr;
    }
    return executor->owned ? executor->owned.get() : executor->borrowed;
}

skc_executor_t* skc_executor_make_fifo_thread_pool(int32_t threads, bool allow_borrowing) {
    auto* out = new (std::nothrow) skc_executor_t;
    if (!out) {
        return nullptr;
    }
    out->owned = SkExecutor::MakeFIFOThreadPool(threads, allow_borrowing);
    if (!out->owned) {
        delete out;
        return nullptr;
    }
    return out;
}

skc_executor_t* skc_executor_make_lifo_thread_pool(int32_t threads, bool allow_borrowing) {
    auto* out = new (std::nothrow) skc_executor_t;
    if (!out) {
        return nullptr;
    }
    out->owned = SkExecutor::MakeLIFOThreadPool(threads, allow_borrowing);
    if (!out->owned) {
        delete out;
        return nullptr;
    }
    return out;
}

skc_executor_t* skc_executor_make_multi_list_fifo_thread_pool(int32_t num_work_lists,
                                                              int32_t threads,
                                                              bool allow_borrowing) {
    auto* out = new (std::nothrow) skc_executor_t;
    if (!out) {
        return nullptr;
    }
    out->owned = SkExecutor::MakeMultiListFIFOThreadPool(num_work_lists, threads, allow_borrowing);
    if (!out->owned) {
        delete out;
        return nullptr;
    }
    return out;
}

skc_executor_t* skc_executor_make_multi_list_lifo_thread_pool(int32_t num_work_lists,
                                                              int32_t threads,
                                                              bool allow_borrowing) {
    auto* out = new (std::nothrow) skc_executor_t;
    if (!out) {
        return nullptr;
    }
    out->owned = SkExecutor::MakeMultiListLIFOThreadPool(num_work_lists, threads, allow_borrowing);
    if (!out->owned) {
        delete out;
        return nullptr;
    }
    return out;
}

void skc_executor_destroy(skc_executor_t* executor) { delete executor; }

void skc_executor_add(skc_executor_t* executor,
                      skc_executor_task_proc proc,
                      void* context,
                      int32_t work_list) {
    SkExecutor* ex = skc_executor_ptr(executor);
    if (!ex || !proc) {
        return;
    }
    ex->add([proc, context]() { proc(context); }, work_list);
}

int32_t skc_executor_discard_all_pending_work(skc_executor_t* executor) {
    SkExecutor* ex = skc_executor_ptr(executor);
    return ex ? ex->discardAllPendingWork() : 0;
}

void skc_executor_borrow(skc_executor_t* executor) {
    SkExecutor* ex = skc_executor_ptr(executor);
    if (!ex) {
        return;
    }
    ex->borrow();
}

skc_executor_t* skc_executor_get_default(void) {
    auto* out = new (std::nothrow) skc_executor_t;
    if (!out) {
        return nullptr;
    }
    out->borrowed = &SkExecutor::GetDefault();
    return out;
}

void skc_executor_set_default(skc_executor_t* executor) {
    SkExecutor::SetDefault(skc_executor_ptr(executor));
}

skc_raster_handle_allocator_t* skc_raster_handle_allocator_create(
        skc_raster_alloc_handle_proc alloc_proc,
        skc_raster_update_handle_proc update_proc,
        void* user_context) {
    if (!alloc_proc) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_raster_handle_allocator_t;
    if (!out) {
        return nullptr;
    }
    out->allocator =
            std::make_unique<skc_c_raster_allocator>(alloc_proc, update_proc, user_context);
    return out;
}

void skc_raster_handle_allocator_destroy(skc_raster_handle_allocator_t* allocator) {
    delete allocator;
}

skc_canvas_t* skc_raster_handle_allocator_make_canvas(skc_raster_handle_allocator_t* allocator,
                                                      const skc_image_info_t* info) {
    if (!allocator || !allocator->allocator || !info) {
        return nullptr;
    }
    std::unique_ptr<SkCanvas> canvas = SkRasterHandleAllocator::MakeCanvas(
            std::move(allocator->allocator), skc_to_sk_image_info(*info), nullptr, nullptr);
    if (!canvas) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->canvas = canvas.get();
    out->owned_canvas = std::move(canvas);
    return out;
}

skc_rect_t skc_rect_make_ltrb(float left, float top, float right, float bottom) {
    return skc_from_sk_rect(SkRect::MakeLTRB(left, top, right, bottom));
}

skc_rect_t skc_rect_make_xywh(float x, float y, float width, float height) {
    return skc_from_sk_rect(SkRect::MakeXYWH(x, y, width, height));
}

float skc_rect_width(const skc_rect_t* rect) {
    if (!rect) {
        return 0.0f;
    }
    return skc_to_sk_rect(*rect).width();
}

float skc_rect_height(const skc_rect_t* rect) {
    if (!rect) {
        return 0.0f;
    }
    return skc_to_sk_rect(*rect).height();
}

bool skc_rect_is_empty(const skc_rect_t* rect) {
    if (!rect) {
        return true;
    }
    return skc_to_sk_rect(*rect).isEmpty();
}

void skc_rect_offset(skc_rect_t* rect, float dx, float dy) {
    if (!rect) {
        return;
    }
    SkRect sk_rect = skc_to_sk_rect(*rect);
    sk_rect.offset(dx, dy);
    *rect = skc_from_sk_rect(sk_rect);
}

void skc_rect_inset(skc_rect_t* rect, float dx, float dy) {
    if (!rect) {
        return;
    }
    SkRect sk_rect = skc_to_sk_rect(*rect);
    sk_rect.inset(dx, dy);
    *rect = skc_from_sk_rect(sk_rect);
}

skc_irect_t skc_irect_make_ltrb(int32_t left, int32_t top, int32_t right, int32_t bottom) {
    return skc_from_sk_irect(SkIRect::MakeLTRB(left, top, right, bottom));
}

skc_irect_t skc_irect_make_xywh(int32_t x, int32_t y, int32_t width, int32_t height) {
    return skc_from_sk_irect(SkIRect::MakeXYWH(x, y, width, height));
}

int32_t skc_irect_width(const skc_irect_t* rect) {
    if (!rect) {
        return 0;
    }
    return skc_to_sk_irect(*rect).width();
}

int32_t skc_irect_height(const skc_irect_t* rect) {
    if (!rect) {
        return 0;
    }
    return skc_to_sk_irect(*rect).height();
}

bool skc_irect_is_empty(const skc_irect_t* rect) {
    if (!rect) {
        return true;
    }
    return skc_to_sk_irect(*rect).isEmpty();
}

void skc_irect_offset(skc_irect_t* rect, int32_t dx, int32_t dy) {
    if (!rect) {
        return;
    }
    rect->left += dx;
    rect->right += dx;
    rect->top += dy;
    rect->bottom += dy;
}

void skc_irect_inset(skc_irect_t* rect, int32_t dx, int32_t dy) {
    if (!rect) {
        return;
    }
    rect->left += dx;
    rect->right -= dx;
    rect->top += dy;
    rect->bottom -= dy;
}

skc_rrect_t skc_rrect_make_empty(void) { return skc_from_sk_rrect(SkRRect::MakeEmpty()); }

skc_rrect_t skc_rrect_make_rect(const skc_rect_t* rect) {
    if (!rect) {
        return skc_rrect_make_empty();
    }
    return skc_from_sk_rrect(SkRRect::MakeRect(skc_to_sk_rect(*rect)));
}

skc_rrect_t skc_rrect_make_oval(const skc_rect_t* oval) {
    if (!oval) {
        return skc_rrect_make_empty();
    }
    return skc_from_sk_rrect(SkRRect::MakeOval(skc_to_sk_rect(*oval)));
}

skc_rrect_t skc_rrect_make_rect_xy(const skc_rect_t* rect, float x_rad, float y_rad) {
    if (!rect) {
        return skc_rrect_make_empty();
    }
    return skc_from_sk_rrect(SkRRect::MakeRectXY(skc_to_sk_rect(*rect), x_rad, y_rad));
}

skc_rrect_t skc_rrect_make_nine_patch(
        const skc_rect_t* rect, float left_rad, float top_rad, float right_rad, float bottom_rad) {
    SkRRect rr;
    if (!rect) {
        rr.setEmpty();
    } else {
        rr.setNinePatch(skc_to_sk_rect(*rect), left_rad, top_rad, right_rad, bottom_rad);
    }
    return skc_from_sk_rrect(rr);
}

skc_rrect_t skc_rrect_make_rect_radii(const skc_rect_t* rect, const float radii8[8]) {
    SkRRect rr;
    if (!rect || !radii8) {
        rr.setEmpty();
        return skc_from_sk_rrect(rr);
    }
    SkVector radii[4];
    for (int i = 0; i < 4; ++i) {
        radii[i].fX = radii8[2 * i];
        radii[i].fY = radii8[2 * i + 1];
    }
    rr.setRectRadii(skc_to_sk_rect(*rect), radii);
    return skc_from_sk_rrect(rr);
}

int32_t skc_rrect_type(const skc_rrect_t* rrect) {
    if (!rrect) {
        return static_cast<int32_t>(SkRRect::kEmpty_Type);
    }
    return static_cast<int32_t>(skc_to_sk_rrect(*rrect).getType());
}

bool skc_rrect_is_empty(const skc_rrect_t* rrect) {
    return !rrect || skc_to_sk_rrect(*rrect).isEmpty();
}

bool skc_rrect_is_rect(const skc_rrect_t* rrect) {
    return rrect && skc_to_sk_rrect(*rrect).isRect();
}

bool skc_rrect_is_oval(const skc_rrect_t* rrect) {
    return rrect && skc_to_sk_rrect(*rrect).isOval();
}

bool skc_rrect_is_simple(const skc_rrect_t* rrect) {
    return rrect && skc_to_sk_rrect(*rrect).isSimple();
}

bool skc_rrect_is_nine_patch(const skc_rrect_t* rrect) {
    return rrect && skc_to_sk_rrect(*rrect).isNinePatch();
}

bool skc_rrect_is_complex(const skc_rrect_t* rrect) {
    return rrect && skc_to_sk_rrect(*rrect).isComplex();
}

float skc_rrect_width(const skc_rrect_t* rrect) {
    if (!rrect) {
        return 0.0f;
    }
    return skc_to_sk_rrect(*rrect).width();
}

float skc_rrect_height(const skc_rrect_t* rrect) {
    if (!rrect) {
        return 0.0f;
    }
    return skc_to_sk_rrect(*rrect).height();
}

skc_rect_t skc_rrect_rect(const skc_rrect_t* rrect) {
    if (!rrect) {
        return skc_rect_make_ltrb(0.0f, 0.0f, 0.0f, 0.0f);
    }
    return skc_from_sk_rect(skc_to_sk_rrect(*rrect).rect());
}

void skc_rrect_get_radii(const skc_rrect_t* rrect, float out_radii8[8]) {
    if (!rrect || !out_radii8) {
        return;
    }
    for (int i = 0; i < 8; ++i) {
        out_radii8[i] = rrect->radii[i];
    }
}

skc_matrix_t skc_matrix_make_identity(void) {
    SkMatrix matrix;
    matrix.setIdentity();
    return skc_from_sk_matrix(matrix);
}

skc_matrix_t skc_matrix_make_translate(float dx, float dy) {
    SkMatrix matrix;
    matrix.setTranslate(dx, dy);
    return skc_from_sk_matrix(matrix);
}

skc_matrix_t skc_matrix_make_scale(float sx, float sy) {
    SkMatrix matrix;
    matrix.setScale(sx, sy);
    return skc_from_sk_matrix(matrix);
}

skc_matrix_t skc_matrix_make_rotate(float degrees) {
    SkMatrix matrix;
    matrix.setRotate(degrees);
    return skc_from_sk_matrix(matrix);
}

void skc_matrix_concat(skc_matrix_t* dst, const skc_matrix_t* a, const skc_matrix_t* b) {
    if (!dst || !a || !b) {
        return;
    }
    SkMatrix out;
    out.setConcat(skc_to_sk_matrix(*a), skc_to_sk_matrix(*b));
    *dst = skc_from_sk_matrix(out);
}

bool skc_matrix_invert(const skc_matrix_t* src, skc_matrix_t* inverse) {
    if (!src || !inverse) {
        return false;
    }
    SkMatrix inv;
    const bool ok = skc_to_sk_matrix(*src).invert(&inv);
    if (ok) {
        *inverse = skc_from_sk_matrix(inv);
    }
    return ok;
}

bool skc_matrix_equal(const skc_matrix_t* a, const skc_matrix_t* b) {
    if (!a || !b) {
        return false;
    }
    return skc_to_sk_matrix(*a) == skc_to_sk_matrix(*b);
}

bool skc_matrix_not_equal(const skc_matrix_t* a, const skc_matrix_t* b) {
    if (!a || !b) {
        return true;
    }
    return skc_to_sk_matrix(*a) != skc_to_sk_matrix(*b);
}

void skc_matrix_map_point(
        const skc_matrix_t* matrix, float x, float y, float* out_x, float* out_y) {
    if (!matrix || !out_x || !out_y) {
        return;
    }
    SkPoint src = SkPoint::Make(x, y);
    SkPoint dst;
    skc_to_sk_matrix(*matrix).mapPoints({&dst, 1}, {&src, 1});
    *out_x = dst.x();
    *out_y = dst.y();
}

skc_sampling_options_t skc_sampling_options_make(int32_t filter, int32_t mipmap) {
    return skc_from_sk_sampling(SkSamplingOptions(static_cast<SkFilterMode>(filter),
                                                  static_cast<SkMipmapMode>(mipmap)));
}

skc_sampling_options_t skc_sampling_options_make_cubic(float b, float c) {
    return skc_from_sk_sampling(SkSamplingOptions(SkCubicResampler{b, c}));
}

skc_sampling_options_t skc_sampling_options_make_aniso(int32_t max_aniso) {
    return skc_from_sk_sampling(SkSamplingOptions::Aniso(max_aniso));
}

bool skc_sampling_options_equal(const skc_sampling_options_t* a, const skc_sampling_options_t* b) {
    if (!a || !b) {
        return false;
    }
    return skc_to_sk_sampling(*a) == skc_to_sk_sampling(*b);
}

skc_surface_props_t skc_surface_props_make(uint32_t flags, int32_t pixel_geometry) {
    return skc_from_sk_surface_props(
            SkSurfaceProps(flags, static_cast<SkPixelGeometry>(pixel_geometry)));
}

skc_surface_props_t skc_surface_props_make_ex(uint32_t flags,
                                              int32_t pixel_geometry,
                                              float text_contrast,
                                              float text_gamma) {
    return skc_from_sk_surface_props(SkSurfaceProps(
            flags, static_cast<SkPixelGeometry>(pixel_geometry), text_contrast, text_gamma));
}

bool skc_surface_props_equal(const skc_surface_props_t* a, const skc_surface_props_t* b) {
    if (!a || !b) {
        return false;
    }
    return skc_to_sk_surface_props(*a) == skc_to_sk_surface_props(*b);
}

skc_font_style_t skc_font_style_make(int32_t weight, int32_t width, int32_t slant) {
    return skc_from_sk_font_style(
            SkFontStyle(weight, width, static_cast<SkFontStyle::Slant>(slant)));
}

skc_font_style_t skc_font_style_normal(void) {
    return skc_from_sk_font_style(SkFontStyle::Normal());
}
skc_font_style_t skc_font_style_bold(void) { return skc_from_sk_font_style(SkFontStyle::Bold()); }
skc_font_style_t skc_font_style_italic(void) {
    return skc_from_sk_font_style(SkFontStyle::Italic());
}
skc_font_style_t skc_font_style_bold_italic(void) {
    return skc_from_sk_font_style(SkFontStyle::BoldItalic());
}

bool skc_font_style_equal(const skc_font_style_t* a, const skc_font_style_t* b) {
    if (!a || !b) {
        return false;
    }
    return skc_to_sk_font_style(*a) == skc_to_sk_font_style(*b);
}

bool skc_font_metrics_equal(const skc_font_metrics_t* a, const skc_font_metrics_t* b) {
    if (!a || !b) {
        return false;
    }
    return skc_to_sk_font_metrics(*a) == skc_to_sk_font_metrics(*b);
}

bool skc_font_metrics_has_underline_thickness(const skc_font_metrics_t* metrics, float* thickness) {
    if (!metrics || !thickness) {
        return false;
    }
    return skc_to_sk_font_metrics(*metrics).hasUnderlineThickness(thickness);
}

bool skc_font_metrics_has_underline_position(const skc_font_metrics_t* metrics, float* position) {
    if (!metrics || !position) {
        return false;
    }
    return skc_to_sk_font_metrics(*metrics).hasUnderlinePosition(position);
}

bool skc_font_metrics_has_strikeout_thickness(const skc_font_metrics_t* metrics, float* thickness) {
    if (!metrics || !thickness) {
        return false;
    }
    return skc_to_sk_font_metrics(*metrics).hasStrikeoutThickness(thickness);
}

bool skc_font_metrics_has_strikeout_position(const skc_font_metrics_t* metrics, float* position) {
    if (!metrics || !position) {
        return false;
    }
    return skc_to_sk_font_metrics(*metrics).hasStrikeoutPosition(position);
}

bool skc_font_metrics_has_bounds(const skc_font_metrics_t* metrics) {
    if (!metrics) {
        return false;
    }
    return skc_to_sk_font_metrics(*metrics).hasBounds();
}

skc_rsxform_t skc_rsxform_make(float scos, float ssin, float tx, float ty) {
    return skc_from_sk_rsxform(SkRSXform::Make(scos, ssin, tx, ty));
}

skc_rsxform_t skc_rsxform_make_from_radians(
        float scale, float radians, float tx, float ty, float ax, float ay) {
    return skc_from_sk_rsxform(SkRSXform::MakeFromRadians(scale, radians, tx, ty, ax, ay));
}

bool skc_rsxform_rect_stays_rect(const skc_rsxform_t* xform) {
    return xform && skc_to_sk_rsxform(*xform).rectStaysRect();
}

void skc_rsxform_set_identity(skc_rsxform_t* xform) {
    if (!xform) {
        return;
    }
    SkRSXform sk_xform = skc_to_sk_rsxform(*xform);
    sk_xform.setIdentity();
    *xform = skc_from_sk_rsxform(sk_xform);
}

void skc_rsxform_set(skc_rsxform_t* xform, float scos, float ssin, float tx, float ty) {
    if (!xform) {
        return;
    }
    SkRSXform sk_xform = skc_to_sk_rsxform(*xform);
    sk_xform.set(scos, ssin, tx, ty);
    *xform = skc_from_sk_rsxform(sk_xform);
}

void skc_rsxform_to_quad(const skc_rsxform_t* xform,
                         float width,
                         float height,
                         skc_point_t out_quad4[4]) {
    if (!xform || !out_quad4) {
        return;
    }
    SkPoint quad[4];
    skc_to_sk_rsxform(*xform).toQuad(width, height, quad);
    for (int i = 0; i < 4; ++i) {
        out_quad4[i].x = quad[i].x();
        out_quad4[i].y = quad[i].y();
    }
}

void skc_rsxform_to_tri_strip(const skc_rsxform_t* xform,
                              float width,
                              float height,
                              skc_point_t out_strip4[4]) {
    if (!xform || !out_strip4) {
        return;
    }
    SkPoint strip[4];
    skc_to_sk_rsxform(*xform).toTriStrip(width, height, strip);
    for (int i = 0; i < 4; ++i) {
        out_strip4[i].x = strip[i].x();
        out_strip4[i].y = strip[i].y();
    }
}

skc_cubic_map_t skc_cubic_map_make(const skc_point_t* p1, const skc_point_t* p2) {
    skc_cubic_map_t out{};
    out.p1 = p1 ? *p1 : skc_point_t{};
    out.p2 = p2 ? *p2 : skc_point_t{};
    return out;
}

bool skc_cubic_map_is_linear(const skc_cubic_map_t* map) {
    if (!map) {
        return true;
    }
    return SkCubicMap::IsLinear(skc_to_sk_point(map->p1), skc_to_sk_point(map->p2));
}

float skc_cubic_map_compute_y_from_x(const skc_cubic_map_t* map, float x) {
    if (!map) {
        return x;
    }
    const SkCubicMap cubic(skc_to_sk_point(map->p1), skc_to_sk_point(map->p2));
    return cubic.computeYFromX(x);
}

skc_point_t skc_cubic_map_compute_from_t(const skc_cubic_map_t* map, float t) {
    if (!map) {
        return skc_point_t{};
    }
    const SkCubicMap cubic(skc_to_sk_point(map->p1), skc_to_sk_point(map->p2));
    return skc_from_sk_point(cubic.computeFromT(t));
}

void skc_rgb_to_hsv(uint8_t red, uint8_t green, uint8_t blue, float hsv[3]) {
    if (!hsv) {
        return;
    }
    SkRGBToHSV(red, green, blue, hsv);
}

skc_color_t skc_hsv_to_color(uint8_t alpha, const float hsv[3]) {
    if (!hsv) {
        return 0;
    }
    return static_cast<skc_color_t>(SkHSVToColor(alpha, hsv));
}

skc_pmcolor_t skc_premultiply_argb(uint8_t a, uint8_t r, uint8_t g, uint8_t b) {
    return static_cast<skc_pmcolor_t>(SkPreMultiplyARGB(a, r, g, b));
}

skc_pmcolor_t skc_premultiply_color(skc_color_t color) {
    return static_cast<skc_pmcolor_t>(SkPreMultiplyColor(static_cast<SkColor>(color)));
}

uint32_t skc_unpremul_get_scale(uint8_t alpha) {
    return static_cast<uint32_t>(SkUnPreMultiply::GetScale(alpha));
}

uint8_t skc_unpremul_apply_scale(uint32_t scale, uint8_t component) {
    return static_cast<uint8_t>(SkUnPreMultiply::ApplyScale(scale, component));
}

skc_color_t skc_unpremul_pmcolor_to_color(skc_pmcolor_t color) {
    return static_cast<skc_color_t>(SkUnPreMultiply::PMColorToColor(static_cast<SkPMColor>(color)));
}

skc_color4f_t skc_color4f_from_color(skc_color_t color) {
    return skc_from_sk_color4f(SkColor4f::FromColor(static_cast<SkColor>(color)));
}

skc_color_t skc_color4f_to_color(const skc_color4f_t* color4f) {
    if (!color4f) {
        return 0;
    }
    return static_cast<skc_color_t>(skc_to_sk_color4f(*color4f).toSkColor());
}

uint32_t skc_color4f_to_bytes_rgba(const skc_color4f_t* color4f) {
    if (!color4f) {
        return 0;
    }
    return skc_to_sk_color4f(*color4f).toBytes_RGBA();
}

skc_color4f_t skc_color4f_from_bytes_rgba(uint32_t rgba_bytes) {
    return skc_from_sk_color4f(SkColor4f::FromBytes_RGBA(rgba_bytes));
}

skc_point3_t skc_point3_make(float x, float y, float z) {
    return skc_from_sk_point3(SkPoint3::Make(x, y, z));
}

bool skc_point3_equal(const skc_point3_t* a, const skc_point3_t* b) {
    if (!a || !b) {
        return false;
    }
    return skc_to_sk_point3(*a) == skc_to_sk_point3(*b);
}

float skc_point3_length(const skc_point3_t* p) {
    if (!p) {
        return 0.0f;
    }
    return skc_to_sk_point3(*p).length();
}

bool skc_point3_normalize(skc_point3_t* p) {
    if (!p) {
        return false;
    }
    SkPoint3 skp = skc_to_sk_point3(*p);
    const bool ok = skp.normalize();
    *p = skc_from_sk_point3(skp);
    return ok;
}

float skc_point3_dot(const skc_point3_t* a, const skc_point3_t* b) {
    if (!a || !b) {
        return 0.0f;
    }
    return SkPoint3::DotProduct(skc_to_sk_point3(*a), skc_to_sk_point3(*b));
}

skc_point3_t skc_point3_cross(const skc_point3_t* a, const skc_point3_t* b) {
    if (!a || !b) {
        return skc_point3_t{};
    }
    return skc_from_sk_point3(SkPoint3::CrossProduct(skc_to_sk_point3(*a), skc_to_sk_point3(*b)));
}

float skc_v2_dot(skc_v2_t a, skc_v2_t b) { return SkV2::Dot(SkV2{a.x, a.y}, SkV2{b.x, b.y}); }

float skc_v3_dot(skc_v3_t a, skc_v3_t b) {
    return SkV3::Dot(SkV3{a.x, a.y, a.z}, SkV3{b.x, b.y, b.z});
}

float skc_v4_dot(skc_v4_t a, skc_v4_t b) {
    return SkV4::Dot(SkV4{a.x, a.y, a.z, a.w}, SkV4{b.x, b.y, b.z, b.w});
}

skc_m44_t skc_m44_make_identity(void) { return skc_from_sk_m44(SkM44()); }

skc_m44_t skc_m44_make_translate(float x, float y, float z) {
    return skc_from_sk_m44(SkM44::Translate(x, y, z));
}

skc_m44_t skc_m44_make_scale(float x, float y, float z) {
    return skc_from_sk_m44(SkM44::Scale(x, y, z));
}

skc_m44_t skc_m44_make_rotate(skc_v3_t axis, float radians) {
    return skc_from_sk_m44(SkM44::Rotate(skc_to_sk_v3(axis), radians));
}

skc_m44_t skc_m44_from_row_major(const float src16[16]) {
    if (!src16) {
        return skc_m44_t{};
    }
    return skc_from_sk_m44(SkM44::RowMajor(src16));
}

void skc_m44_to_row_major(const skc_m44_t* matrix, float dst16[16]) {
    if (!matrix || !dst16) {
        return;
    }
    SkM44 sk = skc_to_sk_m44(*matrix);
    sk.getRowMajor(dst16);
}

void skc_m44_concat(skc_m44_t* dst, const skc_m44_t* a, const skc_m44_t* b) {
    if (!dst || !a || !b) {
        return;
    }
    SkM44 out;
    out.setConcat(skc_to_sk_m44(*a), skc_to_sk_m44(*b));
    *dst = skc_from_sk_m44(out);
}

bool skc_m44_invert(const skc_m44_t* src, skc_m44_t* inverse) {
    if (!src || !inverse) {
        return false;
    }
    SkM44 inv;
    const bool ok = skc_to_sk_m44(*src).invert(&inv);
    if (ok) {
        *inverse = skc_from_sk_m44(inv);
    }
    return ok;
}

bool skc_m44_equal(const skc_m44_t* a, const skc_m44_t* b) {
    if (!a || !b) {
        return false;
    }
    return skc_to_sk_m44(*a) == skc_to_sk_m44(*b);
}

skc_v4_t skc_m44_map(const skc_m44_t* matrix, skc_v4_t v) {
    if (!matrix) {
        return skc_v4_t{};
    }
    return skc_from_sk_v4(skc_to_sk_m44(*matrix) * skc_to_sk_v4(v));
}

bool skc_blend_mode_as_coeff(int32_t mode, int32_t* src_coeff, int32_t* dst_coeff) {
    SkBlendModeCoeff src = SkBlendModeCoeff::kZero;
    SkBlendModeCoeff dst = SkBlendModeCoeff::kZero;
    const bool ok = SkBlendMode_AsCoeff(static_cast<SkBlendMode>(mode), &src, &dst);
    if (!ok) {
        return false;
    }
    if (src_coeff) {
        *src_coeff = static_cast<int32_t>(src);
    }
    if (dst_coeff) {
        *dst_coeff = static_cast<int32_t>(dst);
    }
    return true;
}

const char* skc_blend_mode_name(int32_t mode) {
    return SkBlendMode_Name(static_cast<SkBlendMode>(mode));
}

int skc_color_type_bytes_per_pixel(int32_t color_type) {
    return SkColorTypeBytesPerPixel(static_cast<SkColorType>(color_type));
}

bool skc_color_type_is_always_opaque(int32_t color_type) {
    return SkColorTypeIsAlwaysOpaque(static_cast<SkColorType>(color_type));
}

bool skc_color_type_validate_alpha_type(int32_t color_type,
                                        int32_t alpha_type,
                                        int32_t* canonical_alpha_type) {
    SkAlphaType canonical = kUnknown_SkAlphaType;
    const bool ok = SkColorTypeValidateAlphaType(static_cast<SkColorType>(color_type),
                                                 static_cast<SkAlphaType>(alpha_type),
                                                 canonical_alpha_type ? &canonical : nullptr);
    if (ok && canonical_alpha_type) {
        *canonical_alpha_type = static_cast<int32_t>(canonical);
    }
    return ok;
}

bool skc_yuv_color_space_is_limited_range(int32_t yuv_color_space) {
    return SkYUVColorSpaceIsLimitedRange(static_cast<SkYUVColorSpace>(yuv_color_space));
}

bool skc_color_space_primaries_to_xyzd50(const skc_color_space_primaries_t* primaries,
                                         float out_row_major_3x3[9]) {
    if (!primaries || !out_row_major_3x3) {
        return false;
    }
    SkColorSpacePrimaries p;
    p.fRX = primaries->rx;
    p.fRY = primaries->ry;
    p.fGX = primaries->gx;
    p.fGY = primaries->gy;
    p.fBX = primaries->bx;
    p.fBY = primaries->by;
    p.fWX = primaries->wx;
    p.fWY = primaries->wy;
    skcms_Matrix3x3 m;
    if (!p.toXYZD50(&m)) {
        return false;
    }
    for (int r = 0; r < 3; ++r) {
        for (int c = 0; c < 3; ++c) {
            out_row_major_3x3[r * 3 + c] = m.vals[r][c];
        }
    }
    return true;
}

skc_color_space_t* skc_color_space_make_srgb(void) {
    return skc_color_space_wrap(SkColorSpace::MakeSRGB());
}

skc_color_space_t* skc_color_space_make_srgb_linear(void) {
    return skc_color_space_wrap(SkColorSpace::MakeSRGBLinear());
}

skc_color_space_t* skc_color_space_ref(const skc_color_space_t* color_space) {
    return (color_space && color_space->color_space)
                   ? skc_color_space_wrap(color_space->color_space)
                   : nullptr;
}

void skc_color_space_unref(skc_color_space_t* color_space) { delete color_space; }

bool skc_color_space_gamma_close_to_srgb(const skc_color_space_t* color_space) {
    return color_space && color_space->color_space && color_space->color_space->gammaCloseToSRGB();
}

bool skc_color_space_gamma_is_linear(const skc_color_space_t* color_space) {
    return color_space && color_space->color_space && color_space->color_space->gammaIsLinear();
}

bool skc_color_space_to_xyzd50(const skc_color_space_t* color_space, float out_row_major_3x3[9]) {
    if (!color_space || !color_space->color_space || !out_row_major_3x3) {
        return false;
    }
    skcms_Matrix3x3 m;
    if (!color_space->color_space->toXYZD50(&m)) {
        return false;
    }
    for (int r = 0; r < 3; ++r) {
        for (int c = 0; c < 3; ++c) {
            out_row_major_3x3[r * 3 + c] = m.vals[r][c];
        }
    }
    return true;
}

skc_color_space_t* skc_color_space_make_linear_gamma(const skc_color_space_t* color_space) {
    if (!color_space || !color_space->color_space) {
        return nullptr;
    }
    return skc_color_space_wrap(color_space->color_space->makeLinearGamma());
}

skc_color_space_t* skc_color_space_make_srgb_gamma(const skc_color_space_t* color_space) {
    if (!color_space || !color_space->color_space) {
        return nullptr;
    }
    return skc_color_space_wrap(color_space->color_space->makeSRGBGamma());
}

skc_capabilities_t* skc_capabilities_make_raster_backend(void) {
    return skc_capabilities_wrap(SkCapabilities::RasterBackend());
}

skc_capabilities_t* skc_capabilities_ref(const skc_capabilities_t* capabilities) {
    return (capabilities && capabilities->capabilities)
                   ? skc_capabilities_wrap(capabilities->capabilities)
                   : nullptr;
}

void skc_capabilities_unref(skc_capabilities_t* capabilities) { delete capabilities; }

int32_t skc_capabilities_sksl_version(const skc_capabilities_t* capabilities) {
    if (!capabilities || !capabilities->capabilities) {
        return 0;
    }
    return static_cast<int32_t>(capabilities->capabilities->skslVersion());
}

skc_color_table_t* skc_color_table_make(const uint8_t table[256]) {
    if (!table) {
        return nullptr;
    }
    return skc_color_table_wrap(SkColorTable::Make(table));
}

skc_color_table_t* skc_color_table_make_argb(const uint8_t table_a[256],
                                             const uint8_t table_r[256],
                                             const uint8_t table_g[256],
                                             const uint8_t table_b[256]) {
    return skc_color_table_wrap(SkColorTable::Make(table_a, table_r, table_g, table_b));
}

skc_color_table_t* skc_color_table_ref(const skc_color_table_t* color_table) {
    return (color_table && color_table->color_table)
                   ? skc_color_table_wrap(color_table->color_table)
                   : nullptr;
}

void skc_color_table_unref(skc_color_table_t* color_table) { delete color_table; }

const uint8_t* skc_color_table_alpha_table(const skc_color_table_t* color_table) {
    return (color_table && color_table->color_table) ? color_table->color_table->alphaTable()
                                                     : nullptr;
}

const uint8_t* skc_color_table_red_table(const skc_color_table_t* color_table) {
    return (color_table && color_table->color_table) ? color_table->color_table->redTable()
                                                     : nullptr;
}

const uint8_t* skc_color_table_green_table(const skc_color_table_t* color_table) {
    return (color_table && color_table->color_table) ? color_table->color_table->greenTable()
                                                     : nullptr;
}

const uint8_t* skc_color_table_blue_table(const skc_color_table_t* color_table) {
    return (color_table && color_table->color_table) ? color_table->color_table->blueTable()
                                                     : nullptr;
}

skc_stroke_rec_t* skc_stroke_rec_create_with_init_style(int32_t init_style) {
    auto* out = new (std::nothrow) skc_stroke_rec_t;
    if (!out) {
        return nullptr;
    }
    out->stroke_rec =
            std::make_unique<SkStrokeRec>(static_cast<SkStrokeRec::InitStyle>(init_style));
    return out;
}

skc_stroke_rec_t* skc_stroke_rec_create_from_paint(const skc_paint_t* paint,
                                                   int32_t style,
                                                   float res_scale) {
    if (!paint) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_stroke_rec_t;
    if (!out) {
        return nullptr;
    }
    out->stroke_rec = std::make_unique<SkStrokeRec>(
            paint->paint, static_cast<SkPaint::Style>(style), res_scale);
    return out;
}

void skc_stroke_rec_destroy(skc_stroke_rec_t* stroke_rec) { delete stroke_rec; }

int32_t skc_stroke_rec_get_style(const skc_stroke_rec_t* stroke_rec) {
    if (!stroke_rec || !stroke_rec->stroke_rec) {
        return 0;
    }
    return static_cast<int32_t>(stroke_rec->stroke_rec->getStyle());
}

float skc_stroke_rec_get_width(const skc_stroke_rec_t* stroke_rec) {
    return (stroke_rec && stroke_rec->stroke_rec) ? stroke_rec->stroke_rec->getWidth() : 0.0f;
}

float skc_stroke_rec_get_miter(const skc_stroke_rec_t* stroke_rec) {
    return (stroke_rec && stroke_rec->stroke_rec) ? stroke_rec->stroke_rec->getMiter() : 0.0f;
}

int32_t skc_stroke_rec_get_cap(const skc_stroke_rec_t* stroke_rec) {
    if (!stroke_rec || !stroke_rec->stroke_rec) {
        return 0;
    }
    return static_cast<int32_t>(stroke_rec->stroke_rec->getCap());
}

int32_t skc_stroke_rec_get_join(const skc_stroke_rec_t* stroke_rec) {
    if (!stroke_rec || !stroke_rec->stroke_rec) {
        return 0;
    }
    return static_cast<int32_t>(stroke_rec->stroke_rec->getJoin());
}

void skc_stroke_rec_set_fill_style(skc_stroke_rec_t* stroke_rec) {
    if (!stroke_rec || !stroke_rec->stroke_rec) {
        return;
    }
    stroke_rec->stroke_rec->setFillStyle();
}

void skc_stroke_rec_set_hairline_style(skc_stroke_rec_t* stroke_rec) {
    if (!stroke_rec || !stroke_rec->stroke_rec) {
        return;
    }
    stroke_rec->stroke_rec->setHairlineStyle();
}

void skc_stroke_rec_set_stroke_style(skc_stroke_rec_t* stroke_rec,
                                     float width,
                                     bool stroke_and_fill) {
    if (!stroke_rec || !stroke_rec->stroke_rec) {
        return;
    }
    stroke_rec->stroke_rec->setStrokeStyle(width, stroke_and_fill);
}

void skc_stroke_rec_set_stroke_params(skc_stroke_rec_t* stroke_rec,
                                      int32_t cap,
                                      int32_t join,
                                      float miter_limit) {
    if (!stroke_rec || !stroke_rec->stroke_rec) {
        return;
    }
    stroke_rec->stroke_rec->setStrokeParams(
            static_cast<SkPaint::Cap>(cap), static_cast<SkPaint::Join>(join), miter_limit);
}

float skc_stroke_rec_get_res_scale(const skc_stroke_rec_t* stroke_rec) {
    return (stroke_rec && stroke_rec->stroke_rec) ? stroke_rec->stroke_rec->getResScale() : 1.0f;
}

void skc_stroke_rec_set_res_scale(skc_stroke_rec_t* stroke_rec, float res_scale) {
    if (!stroke_rec || !stroke_rec->stroke_rec || !(res_scale > 0.0f)) {
        return;
    }
    stroke_rec->stroke_rec->setResScale(res_scale);
}

bool skc_stroke_rec_need_to_apply(const skc_stroke_rec_t* stroke_rec) {
    return stroke_rec && stroke_rec->stroke_rec && stroke_rec->stroke_rec->needToApply();
}

bool skc_stroke_rec_apply_to_path(const skc_stroke_rec_t* stroke_rec,
                                  const skc_path_t* src,
                                  skc_path_t* dst) {
    if (!stroke_rec || !stroke_rec->stroke_rec || !src || !dst) {
        return false;
    }
    SkPathBuilder builder;
    const bool ok = stroke_rec->stroke_rec->applyToPath(&builder, src->path);
    if (ok) {
        dst->path = builder.detach();
    }
    return ok;
}

void skc_stroke_rec_apply_to_paint(const skc_stroke_rec_t* stroke_rec, skc_paint_t* paint) {
    if (!stroke_rec || !stroke_rec->stroke_rec || !paint) {
        return;
    }
    stroke_rec->stroke_rec->applyToPaint(&paint->paint);
}

float skc_stroke_rec_get_inflation_radius(const skc_stroke_rec_t* stroke_rec) {
    return (stroke_rec && stroke_rec->stroke_rec) ? stroke_rec->stroke_rec->getInflationRadius()
                                                  : 0.0f;
}

float skc_stroke_rec_get_inflation_radius_for_paint(const skc_paint_t* paint, int32_t style) {
    if (!paint) {
        return 0.0f;
    }
    return SkStrokeRec::GetInflationRadius(paint->paint, static_cast<SkPaint::Style>(style));
}

bool skc_stroke_rec_has_equal_effect(const skc_stroke_rec_t* a, const skc_stroke_rec_t* b) {
    if (!a || !a->stroke_rec || !b || !b->stroke_rec) {
        return false;
    }
    return a->stroke_rec->hasEqualEffect(*b->stroke_rec);
}

static void skc_refcnt_data_ref(const void* ptr) { static_cast<const SkData*>(ptr)->ref(); }

static void skc_refcnt_data_unref(const void* ptr) { static_cast<const SkData*>(ptr)->unref(); }

static bool skc_refcnt_data_unique(const void* ptr) {
    return static_cast<const SkData*>(ptr)->unique();
}

static void skc_refcnt_typeface_ref(const void* ptr) { static_cast<const SkTypeface*>(ptr)->ref(); }

static void skc_refcnt_typeface_unref(const void* ptr) {
    static_cast<const SkTypeface*>(ptr)->unref();
}

static bool skc_refcnt_typeface_unique(const void* ptr) {
    return static_cast<const SkTypeface*>(ptr)->unique();
}

skc_refcnt_t* skc_refcnt_from_data(const skc_data_t* data) {
    if (!data || !data->data) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_refcnt_t;
    if (!out) {
        return nullptr;
    }
    out->ptr = data->data.get();
    out->ref_fn = skc_refcnt_data_ref;
    out->unref_fn = skc_refcnt_data_unref;
    out->unique_fn = skc_refcnt_data_unique;
    out->ref_fn(out->ptr);
    return out;
}

skc_refcnt_t* skc_refcnt_from_typeface(const skc_typeface_t* typeface) {
    if (!typeface || !typeface->typeface) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_refcnt_t;
    if (!out) {
        return nullptr;
    }
    out->ptr = typeface->typeface.get();
    out->ref_fn = skc_refcnt_typeface_ref;
    out->unref_fn = skc_refcnt_typeface_unref;
    out->unique_fn = skc_refcnt_typeface_unique;
    out->ref_fn(out->ptr);
    return out;
}

skc_refcnt_t* skc_refcnt_ref(const skc_refcnt_t* refcnt) {
    if (!refcnt || !refcnt->ptr || !refcnt->ref_fn || !refcnt->unref_fn || !refcnt->unique_fn) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_refcnt_t;
    if (!out) {
        return nullptr;
    }
    out->ptr = refcnt->ptr;
    out->ref_fn = refcnt->ref_fn;
    out->unref_fn = refcnt->unref_fn;
    out->unique_fn = refcnt->unique_fn;
    out->ref_fn(out->ptr);
    return out;
}

void skc_refcnt_unref(skc_refcnt_t* refcnt) {
    if (!refcnt) {
        return;
    }
    if (refcnt->ptr && refcnt->unref_fn) {
        refcnt->unref_fn(refcnt->ptr);
    }
    delete refcnt;
}

bool skc_refcnt_unique(const skc_refcnt_t* refcnt) {
    return refcnt && refcnt->ptr && refcnt->unique_fn && refcnt->unique_fn(refcnt->ptr);
}

skc_yuva_info_t* skc_yuva_info_create(int32_t width,
                                      int32_t height,
                                      int32_t plane_config,
                                      int32_t subsampling,
                                      int32_t yuv_color_space,
                                      int32_t origin,
                                      int32_t siting_x,
                                      int32_t siting_y) {
    auto* out = new (std::nothrow) skc_yuva_info_t;
    if (!out) {
        return nullptr;
    }
    out->yuva_info = SkYUVAInfo(SkISize::Make(width, height),
                                static_cast<SkYUVAInfo::PlaneConfig>(plane_config),
                                static_cast<SkYUVAInfo::Subsampling>(subsampling),
                                static_cast<SkYUVColorSpace>(yuv_color_space),
                                static_cast<SkEncodedOrigin>(origin),
                                static_cast<SkYUVAInfo::Siting>(siting_x),
                                static_cast<SkYUVAInfo::Siting>(siting_y));
    return out;
}

void skc_yuva_info_destroy(skc_yuva_info_t* yuva_info) { delete yuva_info; }

bool skc_yuva_info_is_valid(const skc_yuva_info_t* yuva_info) {
    return yuva_info && yuva_info->yuva_info.isValid();
}

int32_t skc_yuva_info_width(const skc_yuva_info_t* yuva_info) {
    return yuva_info ? yuva_info->yuva_info.width() : 0;
}

int32_t skc_yuva_info_height(const skc_yuva_info_t* yuva_info) {
    return yuva_info ? yuva_info->yuva_info.height() : 0;
}

int32_t skc_yuva_info_num_planes(const skc_yuva_info_t* yuva_info) {
    return yuva_info ? yuva_info->yuva_info.numPlanes() : 0;
}

bool skc_yuva_info_has_alpha(const skc_yuva_info_t* yuva_info) {
    return yuva_info && yuva_info->yuva_info.hasAlpha();
}

int32_t skc_yuva_info_plane_dimensions(const skc_yuva_info_t* yuva_info,
                                       skc_ipoint_t out_plane_dimensions[4]) {
    if (!yuva_info || !out_plane_dimensions) {
        return 0;
    }
    SkISize dims[SkYUVAInfo::kMaxPlanes];
    const int planes = yuva_info->yuva_info.planeDimensions(dims);
    for (int i = 0; i < planes; ++i) {
        out_plane_dimensions[i].x = dims[i].width();
        out_plane_dimensions[i].y = dims[i].height();
    }
    return planes;
}

size_t skc_yuva_info_compute_total_bytes(const skc_yuva_info_t* yuva_info,
                                         const size_t row_bytes[4],
                                         size_t out_plane_sizes[4]) {
    if (!yuva_info || !row_bytes) {
        return 0;
    }
    return yuva_info->yuva_info.computeTotalBytes(row_bytes, out_plane_sizes);
}

int32_t skc_yuva_num_planes(int32_t plane_config) {
    return SkYUVAInfo::NumPlanes(static_cast<SkYUVAInfo::PlaneConfig>(plane_config));
}

int32_t skc_yuva_num_channels_in_plane(int32_t plane_config, int32_t plane_index) {
    return SkYUVAInfo::NumChannelsInPlane(static_cast<SkYUVAInfo::PlaneConfig>(plane_config),
                                          plane_index);
}

void skc_yuva_plane_subsampling_factors(int32_t plane_config,
                                        int32_t subsampling,
                                        int32_t plane_index,
                                        int32_t* out_x,
                                        int32_t* out_y) {
    if (!out_x || !out_y) {
        return;
    }
    auto factors =
            SkYUVAInfo::PlaneSubsamplingFactors(static_cast<SkYUVAInfo::PlaneConfig>(plane_config),
                                                static_cast<SkYUVAInfo::Subsampling>(subsampling),
                                                plane_index);
    *out_x = std::get<0>(factors);
    *out_y = std::get<1>(factors);
}

skc_yuva_supported_data_types_t* skc_yuva_supported_data_types_create_all(void) {
    auto* out = new (std::nothrow) skc_yuva_supported_data_types_t;
    if (!out) {
        return nullptr;
    }
    out->supported = SkYUVAPixmapInfo::SupportedDataTypes::All();
    return out;
}

void skc_yuva_supported_data_types_destroy(skc_yuva_supported_data_types_t* supported) {
    delete supported;
}

bool skc_yuva_supported_data_types_supported(const skc_yuva_supported_data_types_t* supported,
                                             int32_t plane_config,
                                             int32_t data_type) {
    if (!supported) {
        return false;
    }
    return supported->supported.supported(static_cast<SkYUVAInfo::PlaneConfig>(plane_config),
                                          static_cast<SkYUVAPixmapInfo::DataType>(data_type));
}

void skc_yuva_supported_data_types_enable_data_type(skc_yuva_supported_data_types_t* supported,
                                                    int32_t data_type,
                                                    int32_t num_channels) {
    if (!supported) {
        return;
    }
    supported->supported.enableDataType(static_cast<SkYUVAPixmapInfo::DataType>(data_type),
                                        num_channels);
}

skc_yuva_pixmap_info_t* skc_yuva_pixmap_info_create_with_data_type(const skc_yuva_info_t* yuva_info,
                                                                   int32_t data_type,
                                                                   const size_t row_bytes[4]) {
    if (!yuva_info) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_yuva_pixmap_info_t;
    if (!out) {
        return nullptr;
    }
    out->info = SkYUVAPixmapInfo(
            yuva_info->yuva_info, static_cast<SkYUVAPixmapInfo::DataType>(data_type), row_bytes);
    return out;
}

skc_yuva_pixmap_info_t* skc_yuva_pixmap_info_create_with_color_types(
        const skc_yuva_info_t* yuva_info, const int32_t color_types[4], const size_t row_bytes[4]) {
    if (!yuva_info || !color_types) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_yuva_pixmap_info_t;
    if (!out) {
        return nullptr;
    }
    SkColorType ct[SkYUVAPixmapInfo::kMaxPlanes] = {};
    for (int i = 0; i < SkYUVAPixmapInfo::kMaxPlanes; ++i) {
        ct[i] = static_cast<SkColorType>(color_types[i]);
    }
    out->info = SkYUVAPixmapInfo(yuva_info->yuva_info, ct, row_bytes);
    return out;
}

void skc_yuva_pixmap_info_destroy(skc_yuva_pixmap_info_t* info) { delete info; }

bool skc_yuva_pixmap_info_is_valid(const skc_yuva_pixmap_info_t* info) {
    return info && info->info.isValid();
}

int32_t skc_yuva_pixmap_info_num_planes(const skc_yuva_pixmap_info_t* info) {
    return info ? info->info.numPlanes() : 0;
}

int32_t skc_yuva_pixmap_info_data_type(const skc_yuva_pixmap_info_t* info) {
    return info ? static_cast<int32_t>(info->info.dataType()) : 0;
}

size_t skc_yuva_pixmap_info_row_bytes(const skc_yuva_pixmap_info_t* info, int32_t plane) {
    if (!info || plane < 0 || plane >= SkYUVAPixmapInfo::kMaxPlanes) {
        return 0;
    }
    return info->info.rowBytes(plane);
}

size_t skc_yuva_pixmap_info_compute_total_bytes(const skc_yuva_pixmap_info_t* info,
                                                size_t out_plane_sizes[4]) {
    if (!info) {
        return 0;
    }
    return info->info.computeTotalBytes(out_plane_sizes);
}

bool skc_yuva_pixmap_info_is_supported(const skc_yuva_pixmap_info_t* info,
                                       const skc_yuva_supported_data_types_t* supported) {
    if (!info || !supported) {
        return false;
    }
    return info->info.isSupported(supported->supported);
}

skc_yuva_pixmaps_t* skc_yuva_pixmaps_allocate(const skc_yuva_pixmap_info_t* info) {
    if (!info) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_yuva_pixmaps_t;
    if (!out) {
        return nullptr;
    }
    out->pixmaps = SkYUVAPixmaps::Allocate(info->info);
    return out;
}

skc_yuva_pixmaps_t* skc_yuva_pixmaps_from_data(const skc_yuva_pixmap_info_t* info,
                                               const skc_data_t* data) {
    if (!info || !data || !data->data) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_yuva_pixmaps_t;
    if (!out) {
        return nullptr;
    }
    out->pixmaps = SkYUVAPixmaps::FromData(info->info, data->data);
    return out;
}

skc_yuva_pixmaps_t* skc_yuva_pixmaps_make_copy(const skc_yuva_pixmaps_t* src) {
    if (!src) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_yuva_pixmaps_t;
    if (!out) {
        return nullptr;
    }
    out->pixmaps = SkYUVAPixmaps::MakeCopy(src->pixmaps);
    return out;
}

void skc_yuva_pixmaps_destroy(skc_yuva_pixmaps_t* pixmaps) { delete pixmaps; }

bool skc_yuva_pixmaps_is_valid(const skc_yuva_pixmaps_t* pixmaps) {
    return pixmaps && pixmaps->pixmaps.isValid();
}

int32_t skc_yuva_pixmaps_num_planes(const skc_yuva_pixmaps_t* pixmaps) {
    return pixmaps ? pixmaps->pixmaps.numPlanes() : 0;
}

skc_pixel_ref_t* skc_pixel_ref_ref(const skc_pixel_ref_t* pixel_ref) {
    return (pixel_ref && pixel_ref->pixel_ref) ? skc_pixel_ref_wrap(pixel_ref->pixel_ref) : nullptr;
}

void skc_pixel_ref_unref(skc_pixel_ref_t* pixel_ref) { delete pixel_ref; }

skc_pixel_ref_t* skc_pixel_ref_make_allocate(const skc_image_info_t* info, size_t row_bytes) {
    if (!info) {
        return nullptr;
    }
    return skc_pixel_ref_wrap(
            SkMallocPixelRef::MakeAllocate(skc_to_sk_image_info(*info), row_bytes));
}

skc_pixel_ref_t* skc_pixel_ref_make_with_data(const skc_image_info_t* info,
                                              size_t row_bytes,
                                              const skc_data_t* data) {
    if (!info || !data || !data->data) {
        return nullptr;
    }
    return skc_pixel_ref_wrap(
            SkMallocPixelRef::MakeWithData(skc_to_sk_image_info(*info), row_bytes, data->data));
}

int32_t skc_pixel_ref_width(const skc_pixel_ref_t* pixel_ref) {
    return (pixel_ref && pixel_ref->pixel_ref) ? pixel_ref->pixel_ref->width() : 0;
}

int32_t skc_pixel_ref_height(const skc_pixel_ref_t* pixel_ref) {
    return (pixel_ref && pixel_ref->pixel_ref) ? pixel_ref->pixel_ref->height() : 0;
}

size_t skc_pixel_ref_row_bytes(const skc_pixel_ref_t* pixel_ref) {
    return (pixel_ref && pixel_ref->pixel_ref) ? pixel_ref->pixel_ref->rowBytes() : 0;
}

void* skc_pixel_ref_pixels(skc_pixel_ref_t* pixel_ref) {
    return (pixel_ref && pixel_ref->pixel_ref) ? pixel_ref->pixel_ref->pixels() : nullptr;
}

bool skc_pixel_ref_is_immutable(const skc_pixel_ref_t* pixel_ref) {
    return pixel_ref && pixel_ref->pixel_ref && pixel_ref->pixel_ref->isImmutable();
}

void skc_pixel_ref_set_immutable(skc_pixel_ref_t* pixel_ref) {
    if (!pixel_ref || !pixel_ref->pixel_ref) {
        return;
    }
    pixel_ref->pixel_ref->setImmutable();
}

void skc_swap_rb(uint32_t* dest, const uint32_t* src, int count) {
    if (!dest || !src || count <= 0) {
        return;
    }
    SkSwapRB(dest, src, count);
}

skc_string_t* skc_string_create(void) { return new (std::nothrow) skc_string_t; }

skc_string_t* skc_string_create_with_text(const char* text) {
    auto* out = new (std::nothrow) skc_string_t;
    if (!out) {
        return nullptr;
    }
    out->str = SkString(text ? text : "");
    return out;
}

skc_string_t* skc_string_create_with_text_len(const char* text, size_t len) {
    if (!text && len != 0) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_string_t;
    if (!out) {
        return nullptr;
    }
    out->str = SkString(text ? text : "", len);
    return out;
}

skc_string_t* skc_string_create_copy(const skc_string_t* src) {
    if (!src) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_string_t;
    if (!out) {
        return nullptr;
    }
    out->str = src->str;
    return out;
}

void skc_string_destroy(skc_string_t* str) { delete str; }

bool skc_string_is_empty(const skc_string_t* str) { return !str || str->str.isEmpty(); }

size_t skc_string_size(const skc_string_t* str) { return str ? str->str.size() : 0; }

const char* skc_string_c_str(const skc_string_t* str) { return str ? str->str.c_str() : nullptr; }

bool skc_string_equals(const skc_string_t* a, const skc_string_t* b) {
    if (!a || !b) {
        return false;
    }
    return a->str.equals(b->str);
}

bool skc_string_equals_text(const skc_string_t* str, const char* text) {
    if (!str || !text) {
        return false;
    }
    return str->str.equals(text);
}

void skc_string_set_text(skc_string_t* str, const char* text) {
    if (!str) {
        return;
    }
    str->str.set(text ? text : "");
}

void skc_string_set_text_len(skc_string_t* str, const char* text, size_t len) {
    if (!str || (!text && len != 0)) {
        return;
    }
    str->str.set(text ? text : "", len);
}

void skc_string_append_text(skc_string_t* str, const char* text) {
    if (!str || !text) {
        return;
    }
    str->str.append(text);
}

skc_string_t* skc_string_printf(const char* format, ...) {
    if (!format) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_string_t;
    if (!out) {
        return nullptr;
    }
    va_list args;
    va_start(args, format);
    out->str.printVAList(format, args);
    va_end(args);
    return out;
}

void skc_graphics_init(void) { SkGraphics::Init(); }

size_t skc_graphics_get_font_cache_limit(void) { return SkGraphics::GetFontCacheLimit(); }

size_t skc_graphics_set_font_cache_limit(size_t bytes) {
    return SkGraphics::SetFontCacheLimit(bytes);
}

void skc_graphics_purge_font_cache(void) { SkGraphics::PurgeFontCache(); }

void skc_graphics_purge_all_caches(void) { SkGraphics::PurgeAllCaches(); }

void* skc_cg_create_context(const skc_image_info_t* info, size_t row_bytes, void* pixels) {
#if defined(SK_BUILD_FOR_MAC) || defined(SK_BUILD_FOR_IOS)
    if (!info || !pixels) {
        return nullptr;
    }
    SkPixmap pixmap(skc_to_sk_image_info(*info), pixels, row_bytes);
    return SkCreateCGContext(pixmap);
#else
    (void)info;
    (void)row_bytes;
    (void)pixels;
    return nullptr;
#endif
}

bool skc_cg_create_bitmap_from_image(skc_bitmap_t* dst, const void* cg_image_ref) {
#if defined(SK_BUILD_FOR_MAC) || defined(SK_BUILD_FOR_IOS)
    if (!dst || !cg_image_ref) {
        return false;
    }
    return SkCreateBitmapFromCGImage(&dst->bitmap, reinterpret_cast<CGImageRef>(cg_image_ref));
#else
    (void)dst;
    (void)cg_image_ref;
    return false;
#endif
}

skc_image_t* skc_cg_make_image_from_cg_image(const void* cg_image_ref) {
#if defined(SK_BUILD_FOR_MAC) || defined(SK_BUILD_FOR_IOS)
    if (!cg_image_ref) {
        return nullptr;
    }
    sk_sp<SkImage> image = SkMakeImageFromCGImage(reinterpret_cast<CGImageRef>(cg_image_ref));
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
#else
    (void)cg_image_ref;
    return nullptr;
#endif
}

skc_color_space_t* skc_cg_make_color_space_from_cg_color_space(const void* cg_color_space_ref) {
#if defined(SK_BUILD_FOR_MAC) || defined(SK_BUILD_FOR_IOS)
    auto* out = new (std::nothrow) skc_color_space_t;
    if (!out) {
        return nullptr;
    }
    out->color_space = SkMakeColorSpaceFromCGColorSpace(
            reinterpret_cast<CGColorSpaceRef>(const_cast<void*>(cg_color_space_ref)));
    if (!out->color_space) {
        delete out;
        return nullptr;
    }
    return out;
#else
    (void)cg_color_space_ref;
    return nullptr;
#endif
}

bool skc_cg_copy_pixels_from_cg_image(const skc_image_info_t* info,
                                      size_t row_bytes,
                                      void* pixels,
                                      const void* cg_image_ref) {
#if defined(SK_BUILD_FOR_MAC) || defined(SK_BUILD_FOR_IOS)
    if (!info || !pixels || !cg_image_ref) {
        return false;
    }
    return SkCopyPixelsFromCGImage(skc_to_sk_image_info(*info),
                                   row_bytes,
                                   pixels,
                                   reinterpret_cast<CGImageRef>(cg_image_ref));
#else
    (void)info;
    (void)row_bytes;
    (void)pixels;
    (void)cg_image_ref;
    return false;
#endif
}

void* skc_cg_create_image_ref_with_colorspace(const skc_bitmap_t* bitmap,
                                              const void* cg_color_space_ref) {
#if defined(SK_BUILD_FOR_MAC) || defined(SK_BUILD_FOR_IOS)
    if (!bitmap) {
        return nullptr;
    }
    return SkCreateCGImageRefWithColorspace(
            bitmap->bitmap,
            reinterpret_cast<CGColorSpaceRef>(const_cast<void*>(cg_color_space_ref)));
#else
    (void)bitmap;
    (void)cg_color_space_ref;
    return nullptr;
#endif
}

void* skc_cg_create_image_ref(const skc_bitmap_t* bitmap) {
#if defined(SK_BUILD_FOR_MAC) || defined(SK_BUILD_FOR_IOS)
    if (!bitmap) {
        return nullptr;
    }
    return SkCreateCGImageRef(bitmap->bitmap);
#else
    (void)bitmap;
    return nullptr;
#endif
}

void* skc_cg_create_color_space(const skc_color_space_t* color_space) {
#if defined(SK_BUILD_FOR_MAC) || defined(SK_BUILD_FOR_IOS)
    return SkCreateCGColorSpace(color_space ? color_space->color_space.get() : nullptr);
#else
    (void)color_space;
    return nullptr;
#endif
}

void* skc_cg_create_data_provider(const skc_data_t* data) {
#if defined(SK_BUILD_FOR_MAC) || defined(SK_BUILD_FOR_IOS)
    if (!data || !data->data) {
        return nullptr;
    }
    return SkCreateCGDataProvider(data->data);
#else
    (void)data;
    return nullptr;
#endif
}

skc_font_mgr_t* skc_font_mgr_create_empty(void) {
    return skc_font_mgr_wrap(SkFontMgr_New_Custom_Empty());
}

skc_font_mgr_t* skc_font_mgr_create_fontations_empty(void) {
    return skc_font_mgr_wrap(SkFontMgr_New_Fontations_Empty());
}

skc_font_config_interface_t* skc_font_config_interface_ref_global(void) {
    auto* out = new (std::nothrow) skc_font_config_interface_t;
    if (!out) {
        return nullptr;
    }
    out->fci = SkFontConfigInterface::RefGlobal();
    if (!out->fci) {
        delete out;
        return nullptr;
    }
    return out;
}

skc_font_config_interface_t* skc_font_config_interface_ref_singleton_direct(void) {
    SkFontConfigInterface* singleton = SkFontConfigInterface::GetSingletonDirectInterface();
    if (!singleton) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_font_config_interface_t;
    if (!out) {
        return nullptr;
    }
    out->fci = sk_ref_sp(singleton);
    return out;
}

void skc_font_config_interface_set_global(const skc_font_config_interface_t* fci) {
    SkFontConfigInterface::SetGlobal(fci ? fci->fci : nullptr);
}

void skc_font_config_interface_unref(skc_font_config_interface_t* fci) { delete fci; }

skc_font_mgr_t* skc_font_mgr_create_fci(const skc_font_config_interface_t* fci,
                                        skc_font_scanner_t* scanner) {
    if (!fci || !fci->fci || !scanner || !scanner->scanner) {
        return nullptr;
    }
    return skc_font_mgr_wrap(SkFontMgr_New_FCI(fci->fci, std::move(scanner->scanner)));
}

skc_font_mgr_t* skc_font_mgr_create_fontconfig(void* fc_config, skc_font_scanner_t* scanner) {
    if (!scanner || !scanner->scanner) {
        return nullptr;
    }
    return skc_font_mgr_wrap(SkFontMgr_New_FontConfig(reinterpret_cast<FcConfig*>(fc_config),
                                                      std::move(scanner->scanner)));
}

skc_font_mgr_t* skc_font_mgr_create_android_ndk(bool cache_font_files,
                                                skc_font_scanner_t* scanner) {
    if (!scanner || !scanner->scanner) {
        return nullptr;
    }
    return skc_font_mgr_wrap(
            SkFontMgr_New_AndroidNDK(cache_font_files, std::move(scanner->scanner)));
}

skc_font_mgr_t* skc_font_mgr_create_android(const skc_font_mgr_android_custom_fonts_t* custom,
                                            skc_font_scanner_t* scanner) {
    if (!scanner || !scanner->scanner) {
        return nullptr;
    }
    SkFontMgr_Android_CustomFonts storage{};
    const SkFontMgr_Android_CustomFonts* native_custom = nullptr;
    if (custom) {
        storage.fSystemFontUse =
                static_cast<SkFontMgr_Android_CustomFonts::SystemFontUse>(custom->system_font_use);
        storage.fBasePath = custom->base_path;
        storage.fFontsXml = custom->fonts_xml;
        storage.fFallbackFontsXml = custom->fallback_fonts_xml;
        storage.fIsolated = custom->isolated;
        native_custom = &storage;
    }
    return skc_font_mgr_wrap(SkFontMgr_New_Android(native_custom, std::move(scanner->scanner)));
}

skc_font_mgr_t* skc_font_mgr_create_fuchsia(void* provider_sync_ptr, skc_font_scanner_t* scanner) {
#if defined(__Fuchsia__)
    if (!provider_sync_ptr || !scanner || !scanner->scanner) {
        return nullptr;
    }
    auto* provider = static_cast<fuchsia::fonts::ProviderSyncPtr*>(provider_sync_ptr);
    return skc_font_mgr_wrap(
            SkFontMgr_New_Fuchsia(std::move(*provider), std::move(scanner->scanner)));
#else
    (void)provider_sync_ptr;
    (void)scanner;
    return nullptr;
#endif
}

skc_font_mgr_t* skc_font_mgr_create_coretext(const void* collection_handle) {
#if defined(SK_BUILD_FOR_MAC) || defined(SK_BUILD_FOR_IOS)
    return skc_font_mgr_wrap(SkFontMgr_New_CoreText(
            reinterpret_cast<CTFontCollectionRef>(const_cast<void*>(collection_handle))));
#else
    (void)collection_handle;
    return nullptr;
#endif
}

skc_font_mgr_t* skc_font_mgr_create_gdi(void) {
#if defined(SK_BUILD_FOR_WIN)
    return skc_font_mgr_wrap(SkFontMgr_New_GDI());
#else
    return nullptr;
#endif
}

skc_font_mgr_t* skc_font_mgr_create_directwrite(void* factory, void* collection) {
#if defined(SK_BUILD_FOR_WIN)
    return skc_font_mgr_wrap(
            SkFontMgr_New_DirectWrite(static_cast<IDWriteFactory*>(factory),
                                      static_cast<IDWriteFontCollection*>(collection)));
#else
    (void)factory;
    (void)collection;
    return nullptr;
#endif
}

skc_font_mgr_t* skc_font_mgr_create_directwrite_with_fallback(void* factory,
                                                              void* collection,
                                                              void* fallback) {
#if defined(SK_BUILD_FOR_WIN)
    return skc_font_mgr_wrap(
            SkFontMgr_New_DirectWrite(static_cast<IDWriteFactory*>(factory),
                                      static_cast<IDWriteFontCollection*>(collection),
                                      static_cast<IDWriteFontFallback*>(fallback)));
#else
    (void)factory;
    (void)collection;
    (void)fallback;
    return nullptr;
#endif
}

skc_font_mgr_t* skc_font_mgr_create_custom_directory(const char* dir) {
    if (!dir) {
        return nullptr;
    }
    return skc_font_mgr_wrap(SkFontMgr_New_Custom_Directory(dir));
}

skc_font_mgr_t* skc_font_mgr_create_custom_data(const skc_data_t* const* data_array,
                                                int32_t data_count) {
    if (!data_array || data_count < 0) {
        return nullptr;
    }
    std::vector<sk_sp<SkData>> fonts;
    fonts.reserve(static_cast<size_t>(data_count));
    for (int32_t i = 0; i < data_count; ++i) {
        const skc_data_t* d = data_array[i];
        if (!d || !d->data) {
            continue;
        }
        fonts.push_back(d->data);
    }
    return skc_font_mgr_wrap(
            SkFontMgr_New_Custom_Data(SkSpan<sk_sp<SkData>>(fonts.data(), fonts.size())));
}

skc_font_scanner_t* skc_font_scanner_make_freetype(void) {
    auto* out = new (std::nothrow) skc_font_scanner_t;
    if (!out) {
        return nullptr;
    }
    out->scanner = SkFontScanner_Make_FreeType();
    if (!out->scanner) {
        delete out;
        return nullptr;
    }
    return out;
}

skc_font_scanner_t* skc_font_scanner_make_fontations(void) {
    auto* out = new (std::nothrow) skc_font_scanner_t;
    if (!out) {
        return nullptr;
    }
    out->scanner = SkFontScanner_Make_Fontations();
    if (!out->scanner) {
        delete out;
        return nullptr;
    }
    return out;
}

void skc_font_scanner_destroy(skc_font_scanner_t* scanner) { delete scanner; }

skc_ordered_font_mgr_t* skc_ordered_font_mgr_create(void) {
    auto* out = new (std::nothrow) skc_ordered_font_mgr_t;
    if (!out) {
        return nullptr;
    }
    out->mgr = sk_make_sp<SkOrderedFontMgr>();
    return out;
}

void skc_ordered_font_mgr_destroy(skc_ordered_font_mgr_t* mgr) { delete mgr; }

void skc_ordered_font_mgr_append(skc_ordered_font_mgr_t* mgr, const skc_font_mgr_t* child) {
    if (!mgr || !mgr->mgr || !child || !child->mgr) {
        return;
    }
    mgr->mgr->append(child->mgr);
}

skc_font_mgr_t* skc_ordered_font_mgr_as_font_mgr(const skc_ordered_font_mgr_t* mgr) {
    return (mgr && mgr->mgr) ? skc_font_mgr_wrap(mgr->mgr) : nullptr;
}

skc_font_mgr_t* skc_font_mgr_ref(const skc_font_mgr_t* mgr) {
    return (mgr && mgr->mgr) ? skc_font_mgr_wrap(mgr->mgr) : nullptr;
}

void skc_font_mgr_unref(skc_font_mgr_t* mgr) { delete mgr; }

int32_t skc_font_mgr_count_families(const skc_font_mgr_t* mgr) {
    if (!mgr || !mgr->mgr) {
        return 0;
    }
    return mgr->mgr->countFamilies();
}

skc_font_style_set_t* skc_font_mgr_match_family(const skc_font_mgr_t* mgr,
                                                const char* family_name) {
    if (!mgr || !mgr->mgr) {
        return nullptr;
    }
    return skc_font_style_set_wrap(mgr->mgr->matchFamily(family_name));
}

skc_font_style_set_t* skc_font_style_set_create_empty(void) {
    return skc_font_style_set_wrap(SkFontStyleSet::CreateEmpty());
}

skc_font_style_set_t* skc_font_style_set_ref(const skc_font_style_set_t* set) {
    return (set && set->set) ? skc_font_style_set_wrap(set->set) : nullptr;
}

void skc_font_style_set_unref(skc_font_style_set_t* set) { delete set; }

int32_t skc_font_style_set_count(const skc_font_style_set_t* set) {
    if (!set || !set->set) {
        return 0;
    }
    return set->set->count();
}

skc_custom_typeface_builder_t* skc_custom_typeface_builder_create(void) {
    auto* out = new (std::nothrow) skc_custom_typeface_builder_t;
    if (!out) {
        return nullptr;
    }
    out->builder = std::make_unique<SkCustomTypefaceBuilder>();
    return out;
}

void skc_custom_typeface_builder_destroy(skc_custom_typeface_builder_t* builder) { delete builder; }

void skc_custom_typeface_builder_set_glyph_path(skc_custom_typeface_builder_t* builder,
                                                uint16_t glyph_id,
                                                float advance,
                                                const skc_path_t* path) {
    if (!builder || !builder->builder || !path) {
        return;
    }
    builder->builder->setGlyph(static_cast<SkGlyphID>(glyph_id), advance, path->path);
}

void skc_custom_typeface_builder_set_metrics(skc_custom_typeface_builder_t* builder,
                                             const skc_font_metrics_t* metrics,
                                             float scale) {
    if (!builder || !builder->builder || !metrics) {
        return;
    }
    builder->builder->setMetrics(skc_to_sk_font_metrics(*metrics), scale);
}

void skc_custom_typeface_builder_set_font_style(skc_custom_typeface_builder_t* builder,
                                                const skc_font_style_t* style) {
    if (!builder || !builder->builder || !style) {
        return;
    }
    builder->builder->setFontStyle(skc_to_sk_font_style(*style));
}

skc_typeface_t* skc_custom_typeface_builder_detach(skc_custom_typeface_builder_t* builder) {
    if (!builder || !builder->builder) {
        return nullptr;
    }
    return skc_typeface_wrap(builder->builder->detach());
}

skc_typeface_t* skc_typeface_make_empty(void) { return skc_typeface_wrap(SkTypeface::MakeEmpty()); }

skc_typeface_t* skc_typeface_make_deserialize(const skc_data_t* data) {
    if (!data || !data->data) {
        return nullptr;
    }
    SkMemoryStream stream(data->data);
    return skc_typeface_wrap(SkTypeface::MakeDeserialize(&stream, nullptr));
}

skc_typeface_t* skc_typeface_make_fontations_from_data(const skc_data_t* data) {
    if (!data || !data->data) {
        return nullptr;
    }
    return skc_typeface_wrap(SkTypeface_Make_Fontations(data->data, SkFontArguments{}));
}

skc_typeface_t* skc_typeface_make_fontations_from_stream_data(const skc_data_t* data) {
    if (!data || !data->data) {
        return nullptr;
    }
    std::unique_ptr<SkStreamAsset> stream = std::make_unique<SkMemoryStream>(data->data);
    return skc_typeface_wrap(SkTypeface_Make_Fontations(std::move(stream), SkFontArguments{}));
}

skc_typeface_t* skc_typeface_make_from_logfont(const void* logfont) {
#if defined(SK_BUILD_FOR_WIN)
    if (!logfont) {
        return nullptr;
    }
    return skc_typeface_wrap(SkCreateTypefaceFromLOGFONT(*static_cast<const LOGFONT*>(logfont)));
#else
    (void)logfont;
    return nullptr;
#endif
}

bool skc_typeface_get_logfont(const skc_typeface_t* typeface, void* out_logfont) {
#if defined(SK_BUILD_FOR_WIN)
    if (!out_logfont) {
        return false;
    }
    SkLOGFONTFromTypeface(typeface ? typeface->typeface.get() : nullptr,
                          static_cast<LOGFONT*>(out_logfont));
    return true;
#else
    (void)typeface;
    (void)out_logfont;
    return false;
#endif
}

void skc_typeface_set_ensure_logfont_accessible_proc(
        skc_typeface_ensure_logfont_accessible_proc proc, void* user_context) {
    g_skc_logfont_proc = proc;
    g_skc_logfont_proc_ctx = user_context;
#if defined(SK_BUILD_FOR_WIN)
    SkTypeface_SetEnsureLOGFONTAccessibleProc(proc ? skc_logfont_accessible_thunk : nullptr);
#endif
}

skc_typeface_t* skc_typeface_make_from_ctfont(const void* ct_font_ref) {
#if defined(SK_BUILD_FOR_MAC) || defined(SK_BUILD_FOR_IOS)
    if (!ct_font_ref) {
        return nullptr;
    }
    return skc_typeface_wrap(
            SkMakeTypefaceFromCTFont(reinterpret_cast<CTFontRef>(const_cast<void*>(ct_font_ref))));
#else
    (void)ct_font_ref;
    return nullptr;
#endif
}

const void* skc_typeface_get_ctfont_ref(const skc_typeface_t* typeface) {
#if defined(SK_BUILD_FOR_MAC) || defined(SK_BUILD_FOR_IOS)
    if (!typeface || !typeface->typeface) {
        return nullptr;
    }
    return SkTypeface_GetCTFontRef(typeface->typeface.get());
#else
    (void)typeface;
    return nullptr;
#endif
}

skc_typeface_t* skc_typeface_ref(const skc_typeface_t* typeface) {
    return (typeface && typeface->typeface) ? skc_typeface_wrap(typeface->typeface) : nullptr;
}

void skc_typeface_unref(skc_typeface_t* typeface) { delete typeface; }

uint32_t skc_typeface_unique_id(const skc_typeface_t* typeface) {
    if (!typeface || !typeface->typeface) {
        return 0;
    }
    return typeface->typeface->uniqueID();
}

skc_font_style_t skc_typeface_font_style(const skc_typeface_t* typeface) {
    if (!typeface || !typeface->typeface) {
        return skc_font_style_make(0, 0, 0);
    }
    return skc_from_sk_font_style(typeface->typeface->fontStyle());
}

bool skc_typeface_is_bold(const skc_typeface_t* typeface) {
    return typeface && typeface->typeface ? typeface->typeface->isBold() : false;
}

bool skc_typeface_is_italic(const skc_typeface_t* typeface) {
    return typeface && typeface->typeface ? typeface->typeface->isItalic() : false;
}

bool skc_typeface_is_fixed_pitch(const skc_typeface_t* typeface) {
    return typeface && typeface->typeface ? typeface->typeface->isFixedPitch() : false;
}

int32_t skc_typeface_count_glyphs(const skc_typeface_t* typeface) {
    return typeface && typeface->typeface ? typeface->typeface->countGlyphs() : 0;
}

skc_data_t* skc_typeface_serialize(const skc_typeface_t* typeface, int32_t behavior) {
    if (!typeface || !typeface->typeface) {
        return nullptr;
    }
    return skc_data_wrap(
            typeface->typeface->serialize(static_cast<SkTypeface::SerializeBehavior>(behavior)));
}

skc_font_t* skc_font_create(void) { return new (std::nothrow) skc_font_t; }

skc_font_t* skc_font_create_with_typeface_size(const skc_typeface_t* typeface, float size) {
    auto* out = new (std::nothrow) skc_font_t;
    if (!out) {
        return nullptr;
    }
    out->font = SkFont(typeface ? typeface->typeface : nullptr, size);
    return out;
}

skc_font_t* skc_font_ref(const skc_font_t* font) {
    if (!font) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_font_t;
    if (!out) {
        return nullptr;
    }
    out->font = font->font;
    return out;
}

void skc_font_destroy(skc_font_t* font) { delete font; }

void skc_font_set_typeface(skc_font_t* font, const skc_typeface_t* typeface) {
    if (!font) {
        return;
    }
    font->font.setTypeface(typeface ? typeface->typeface : nullptr);
}

skc_typeface_t* skc_font_ref_typeface(const skc_font_t* font) {
    if (!font) {
        return nullptr;
    }
    return skc_typeface_wrap(font->font.refTypeface());
}

float skc_font_get_size(const skc_font_t* font) { return font ? font->font.getSize() : 0.0f; }

void skc_font_set_size(skc_font_t* font, float size) {
    if (!font) {
        return;
    }
    font->font.setSize(size);
}

float skc_font_get_scale_x(const skc_font_t* font) { return font ? font->font.getScaleX() : 0.0f; }

void skc_font_set_scale_x(skc_font_t* font, float scale_x) {
    if (!font) {
        return;
    }
    font->font.setScaleX(scale_x);
}

float skc_font_get_skew_x(const skc_font_t* font) { return font ? font->font.getSkewX() : 0.0f; }

void skc_font_set_skew_x(skc_font_t* font, float skew_x) {
    if (!font) {
        return;
    }
    font->font.setSkewX(skew_x);
}

bool skc_font_is_subpixel(const skc_font_t* font) { return font ? font->font.isSubpixel() : false; }

void skc_font_set_subpixel(skc_font_t* font, bool subpixel) {
    if (!font) {
        return;
    }
    font->font.setSubpixel(subpixel);
}

float skc_font_measure_text(const skc_font_t* font,
                            const void* text,
                            size_t byte_length,
                            int32_t text_encoding,
                            skc_rect_t* bounds) {
    if (!font || (!text && byte_length != 0)) {
        return 0.0f;
    }
    SkRect sk_bounds;
    const float width = font->font.measureText(text,
                                               byte_length,
                                               static_cast<SkTextEncoding>(text_encoding),
                                               bounds ? &sk_bounds : nullptr);
    if (bounds) {
        *bounds = skc_from_sk_rect(sk_bounds);
    }
    return width;
}

uint16_t skc_font_unichar_to_glyph(const skc_font_t* font, int32_t unichar) {
    if (!font) {
        return 0;
    }
    return static_cast<uint16_t>(font->font.unicharToGlyph(unichar));
}

size_t skc_font_text_to_glyphs(const skc_font_t* font,
                               const void* text,
                               size_t byte_length,
                               int32_t text_encoding,
                               uint16_t* glyphs,
                               size_t glyph_count) {
    if (!font || (!text && byte_length != 0)) {
        return 0;
    }
    return font->font.textToGlyphs(text,
                                   byte_length,
                                   static_cast<SkTextEncoding>(text_encoding),
                                   {reinterpret_cast<SkGlyphID*>(glyphs), glyph_count});
}

float skc_font_get_metrics(const skc_font_t* font, skc_font_metrics_t* metrics) {
    if (!font) {
        return 0.0f;
    }
    SkFontMetrics sk_metrics;
    const float spacing = font->font.getMetrics(metrics ? &sk_metrics : nullptr);
    if (metrics) {
        *metrics = skc_from_sk_font_metrics(sk_metrics);
    }
    return spacing;
}

skc_data_t* skc_data_create_copy(const void* bytes, size_t size) {
    if (!bytes && size != 0) {
        return nullptr;
    }
    sk_sp<SkData> data = SkData::MakeWithCopy(bytes, size);
    if (!data) {
        return nullptr;
    }
    skc_data_t* out = new (std::nothrow) skc_data_t;
    if (!out) {
        return nullptr;
    }
    out->data = std::move(data);
    return out;
}

skc_data_t* skc_data_ref(const skc_data_t* data) {
    if (!data || !data->data) {
        return nullptr;
    }
    skc_data_t* out = new (std::nothrow) skc_data_t;
    if (!out) {
        return nullptr;
    }
    out->data = data->data;
    return out;
}

void skc_data_unref(skc_data_t* data) { delete data; }

size_t skc_data_size(const skc_data_t* data) {
    if (!data || !data->data) {
        return 0;
    }
    return data->data->size();
}

const void* skc_data_bytes(const skc_data_t* data) {
    if (!data || !data->data) {
        return nullptr;
    }
    return data->data->data();
}

skc_stream_t* skc_stream_make_from_file(const char* path) {
    if (!path) {
        return nullptr;
    }
    return skc_stream_wrap(SkStream::MakeFromFile(path));
}

void skc_stream_destroy(skc_stream_t* stream) { delete stream; }

size_t skc_stream_read(skc_stream_t* stream, void* buffer, size_t size) {
    if (!stream || !stream->stream) {
        return 0;
    }
    return stream->stream->read(buffer, size);
}

size_t skc_stream_skip(skc_stream_t* stream, size_t size) {
    if (!stream || !stream->stream) {
        return 0;
    }
    return stream->stream->skip(size);
}

size_t skc_stream_peek(const skc_stream_t* stream, void* buffer, size_t size) {
    if (!stream || !stream->stream) {
        return 0;
    }
    return stream->stream->peek(buffer, size);
}

bool skc_stream_is_at_end(const skc_stream_t* stream) {
    if (!stream || !stream->stream) {
        return true;
    }
    return stream->stream->isAtEnd();
}

bool skc_stream_rewind(skc_stream_t* stream) {
    if (!stream || !stream->stream) {
        return false;
    }
    return stream->stream->rewind();
}

bool skc_stream_has_position(const skc_stream_t* stream) {
    if (!stream || !stream->stream) {
        return false;
    }
    return stream->stream->hasPosition();
}

size_t skc_stream_get_position(const skc_stream_t* stream) {
    if (!stream || !stream->stream) {
        return 0;
    }
    return stream->stream->getPosition();
}

bool skc_stream_seek(skc_stream_t* stream, size_t position) {
    if (!stream || !stream->stream) {
        return false;
    }
    return stream->stream->seek(position);
}

bool skc_stream_move(skc_stream_t* stream, long offset) {
    if (!stream || !stream->stream) {
        return false;
    }
    return stream->stream->move(offset);
}

bool skc_stream_has_length(const skc_stream_t* stream) {
    if (!stream || !stream->stream) {
        return false;
    }
    return stream->stream->hasLength();
}

size_t skc_stream_get_length(const skc_stream_t* stream) {
    if (!stream || !stream->stream) {
        return 0;
    }
    return stream->stream->getLength();
}

const void* skc_stream_get_memory_base(skc_stream_t* stream) {
    if (!stream || !stream->stream) {
        return nullptr;
    }
    return stream->stream->getMemoryBase();
}

skc_stream_t* skc_file_stream_make(const char* path) {
    if (!path) {
        return nullptr;
    }
    return skc_stream_wrap(SkFILEStream::Make(path));
}

skc_stream_t* skc_memory_stream_make(const skc_data_t* data) {
    if (!data || !data->data) {
        return nullptr;
    }
    return skc_stream_wrap(SkMemoryStream::Make(data->data));
}

skc_stream_t* skc_memory_stream_make_direct(const void* data, size_t length) {
    if (!data && length > 0) {
        return nullptr;
    }
    return skc_stream_wrap(SkMemoryStream::MakeDirect(data, length));
}

skc_stream_t* skc_memory_stream_make_copy(const void* data, size_t length) {
    if (!data && length > 0) {
        return nullptr;
    }
    return skc_stream_wrap(SkMemoryStream::MakeCopy(data, length));
}

void skc_wstream_destroy(skc_wstream_t* stream) { delete stream; }

bool skc_wstream_write(skc_wstream_t* stream, const void* buffer, size_t size) {
    if (!stream || !stream->stream) {
        return false;
    }
    return stream->stream->write(buffer, size);
}

void skc_wstream_flush(skc_wstream_t* stream) {
    if (!stream || !stream->stream) {
        return;
    }
    stream->stream->flush();
}

size_t skc_wstream_bytes_written(const skc_wstream_t* stream) {
    if (!stream || !stream->stream) {
        return 0;
    }
    return stream->stream->bytesWritten();
}

skc_wstream_t* skc_null_wstream_make(void) {
    return skc_wstream_wrap(std::make_unique<SkNullWStream>());
}

skc_wstream_t* skc_file_wstream_make(const char* path) {
    if (!path) {
        return nullptr;
    }
    auto stream = std::make_unique<SkFILEWStream>(path);
    if (!stream->isValid()) {
        return nullptr;
    }
    return skc_wstream_wrap(std::move(stream));
}

skc_wstream_t* skc_dynamic_memory_wstream_make(void) {
    return skc_wstream_wrap(std::make_unique<SkDynamicMemoryWStream>());
}

skc_data_t* skc_dynamic_memory_wstream_detach_as_data(skc_wstream_t* stream) {
    if (!stream || !stream->stream) {
        return nullptr;
    }
    // Assumes stream was created as SkDynamicMemoryWStream.
    auto* dynamic_stream = static_cast<SkDynamicMemoryWStream*>(stream->stream.get());
    return skc_data_wrap(dynamic_stream->detachAsData());
}

skc_stream_t* skc_dynamic_memory_wstream_detach_as_stream(skc_wstream_t* stream) {
    if (!stream || !stream->stream) {
        return nullptr;
    }
    // Assumes stream was created as SkDynamicMemoryWStream.
    auto* dynamic_stream = static_cast<SkDynamicMemoryWStream*>(stream->stream.get());
    return skc_stream_wrap(dynamic_stream->detachAsStream());
}

skc_serial_procs_t skc_serial_procs_make_default(void) {
    skc_serial_procs_t procs{};
    return procs;
}

skc_deserial_procs_t skc_deserial_procs_make_default(void) {
    skc_deserial_procs_t procs{};
    procs.allow_sksl = true;
    return procs;
}

int32_t skc_pixmap_width(const skc_image_info_t* info, const void* pixels, size_t row_bytes) {
    if (!info) {
        return 0;
    }
    return skc_make_pixmap(info, pixels, row_bytes).width();
}

int32_t skc_pixmap_height(const skc_image_info_t* info, const void* pixels, size_t row_bytes) {
    if (!info) {
        return 0;
    }
    return skc_make_pixmap(info, pixels, row_bytes).height();
}

int32_t skc_pixmap_row_bytes_as_pixels(const skc_image_info_t* info,
                                       const void* pixels,
                                       size_t row_bytes) {
    if (!info) {
        return 0;
    }
    return skc_make_pixmap(info, pixels, row_bytes).rowBytesAsPixels();
}

size_t skc_pixmap_compute_byte_size(const skc_image_info_t* info,
                                    const void* pixels,
                                    size_t row_bytes) {
    if (!info) {
        return 0;
    }
    return skc_make_pixmap(info, pixels, row_bytes).computeByteSize();
}

bool skc_pixmap_compute_is_opaque(const skc_image_info_t* info,
                                  const void* pixels,
                                  size_t row_bytes) {
    if (!info || !pixels) {
        return false;
    }
    return skc_make_pixmap(info, pixels, row_bytes).computeIsOpaque();
}

skc_data_table_t* skc_data_table_create_empty(void) {
    return skc_data_table_wrap(SkDataTable::MakeEmpty());
}

skc_data_table_t* skc_data_table_create_copy_array(const void* array,
                                                   size_t elem_size,
                                                   int32_t count) {
    if (!array || elem_size == 0 || count < 0) {
        return nullptr;
    }
    return skc_data_table_wrap(SkDataTable::MakeCopyArray(array, elem_size, count));
}

skc_data_table_t* skc_data_table_ref(const skc_data_table_t* table) {
    return (table && table->table) ? skc_data_table_wrap(table->table) : nullptr;
}

void skc_data_table_unref(skc_data_table_t* table) { delete table; }

bool skc_data_table_is_empty(const skc_data_table_t* table) {
    if (!table || !table->table) {
        return true;
    }
    return table->table->isEmpty();
}

int32_t skc_data_table_count(const skc_data_table_t* table) {
    if (!table || !table->table) {
        return 0;
    }
    return table->table->count();
}

size_t skc_data_table_at_size(const skc_data_table_t* table, int32_t index) {
    if (!table || !table->table || index < 0 || index >= table->table->count()) {
        return 0;
    }
    return table->table->atSize(index);
}

const void* skc_data_table_at(const skc_data_table_t* table, int32_t index, size_t* out_size) {
    if (out_size) {
        *out_size = 0;
    }
    if (!table || !table->table || index < 0 || index >= table->table->count()) {
        return nullptr;
    }
    return table->table->at(index, out_size);
}

const char* skc_data_table_at_str(const skc_data_table_t* table, int32_t index) {
    if (!table || !table->table || index < 0 || index >= table->table->count()) {
        return nullptr;
    }
    return table->table->atStr(index);
}

skc_paint_t* skc_paint_create(void) { return new (std::nothrow) skc_paint_t; }

void skc_paint_destroy(skc_paint_t* paint) { delete paint; }

void skc_paint_reset(skc_paint_t* paint) {
    if (!paint) {
        return;
    }
    paint->paint.reset();
}

bool skc_paint_is_antialias(const skc_paint_t* paint) {
    if (!paint) {
        return false;
    }
    return paint->paint.isAntiAlias();
}

void skc_paint_set_color(skc_paint_t* paint, skc_color_t color) {
    if (!paint) {
        return;
    }
    paint->paint.setColor(static_cast<SkColor>(color));
}

void skc_paint_set_anti_alias(skc_paint_t* paint, bool anti_alias) {
    if (!paint) {
        return;
    }
    paint->paint.setAntiAlias(anti_alias);
}

void skc_paint_set_alpha(skc_paint_t* paint, uint8_t alpha) {
    if (!paint) {
        return;
    }
    paint->paint.setAlpha(alpha);
}

uint8_t skc_paint_get_alpha(const skc_paint_t* paint) {
    if (!paint) {
        return 0;
    }
    return paint->paint.getAlpha();
}

void skc_paint_set_style(skc_paint_t* paint, int32_t style) {
    if (!paint) {
        return;
    }
    paint->paint.setStyle(static_cast<SkPaint::Style>(style));
}

int32_t skc_paint_get_style(const skc_paint_t* paint) {
    if (!paint) {
        return 0;
    }
    return static_cast<int32_t>(paint->paint.getStyle());
}

void skc_paint_set_stroke_width(skc_paint_t* paint, float width) {
    if (!paint) {
        return;
    }
    paint->paint.setStrokeWidth(width);
}

float skc_paint_get_stroke_width(const skc_paint_t* paint) {
    if (!paint) {
        return 0.0f;
    }
    return paint->paint.getStrokeWidth();
}

void skc_paint_set_stroke_miter(skc_paint_t* paint, float miter) {
    if (!paint) {
        return;
    }
    paint->paint.setStrokeMiter(miter);
}

float skc_paint_get_stroke_miter(const skc_paint_t* paint) {
    if (!paint) {
        return 0.0f;
    }
    return paint->paint.getStrokeMiter();
}

void skc_paint_set_stroke_cap(skc_paint_t* paint, int32_t cap) {
    if (!paint) {
        return;
    }
    paint->paint.setStrokeCap(static_cast<SkPaint::Cap>(cap));
}

int32_t skc_paint_get_stroke_cap(const skc_paint_t* paint) {
    if (!paint) {
        return 0;
    }
    return static_cast<int32_t>(paint->paint.getStrokeCap());
}

void skc_paint_set_stroke_join(skc_paint_t* paint, int32_t join) {
    if (!paint) {
        return;
    }
    paint->paint.setStrokeJoin(static_cast<SkPaint::Join>(join));
}

int32_t skc_paint_get_stroke_join(const skc_paint_t* paint) {
    if (!paint) {
        return 0;
    }
    return static_cast<int32_t>(paint->paint.getStrokeJoin());
}

void skc_paint_set_blend_mode(skc_paint_t* paint, int32_t blend_mode) {
    if (!paint) {
        return;
    }
    paint->paint.setBlendMode(static_cast<SkBlendMode>(blend_mode));
}

bool skc_paint_equal(const skc_paint_t* a, const skc_paint_t* b) {
    if (!a || !b) {
        return false;
    }
    return a->paint == b->paint;
}

skc_path_t* skc_path_create_empty(void) { return new (std::nothrow) skc_path_t; }

void skc_path_destroy(skc_path_t* path) { delete path; }

void skc_path_reset(skc_path_t* path) {
    if (!path) {
        return;
    }
    path->path.reset();
}

bool skc_path_is_empty(const skc_path_t* path) {
    if (!path) {
        return true;
    }
    return path->path.isEmpty();
}

bool skc_path_equal(const skc_path_t* a, const skc_path_t* b) {
    if (!a || !b) {
        return false;
    }
    return a->path == b->path;
}

skc_path_t* skc_path_make_rect(float x, float y, float width, float height) {
    skc_path_t* out = new (std::nothrow) skc_path_t;
    if (!out) {
        return nullptr;
    }
    out->path = SkPath::Rect(SkRect::MakeXYWH(x, y, width, height));
    return out;
}

skc_path_t* skc_path_make_oval(float x, float y, float width, float height) {
    skc_path_t* out = new (std::nothrow) skc_path_t;
    if (!out) {
        return nullptr;
    }
    out->path = SkPath::Oval(SkRect::MakeXYWH(x, y, width, height));
    return out;
}

skc_path_t* skc_path_make_circle(float cx, float cy, float radius) {
    skc_path_t* out = new (std::nothrow) skc_path_t;
    if (!out) {
        return nullptr;
    }
    out->path = SkPath::Circle(cx, cy, radius);
    return out;
}

skc_path_t* skc_path_make_line(float x0, float y0, float x1, float y1) {
    skc_path_t* out = new (std::nothrow) skc_path_t;
    if (!out) {
        return nullptr;
    }
    out->path = SkPath::Line(SkPoint::Make(x0, y0), SkPoint::Make(x1, y1));
    return out;
}

skc_path_iter_t* skc_path_iter_create(const skc_path_t* path) {
    if (!path) {
        return nullptr;
    }
    return new (std::nothrow) skc_path_iter_t(path->path);
}

void skc_path_iter_destroy(skc_path_iter_t* iter) { delete iter; }

bool skc_path_iter_next(skc_path_iter_t* iter,
                        int32_t* out_verb,
                        skc_point_t out_points[4],
                        int32_t* out_point_count,
                        float* out_conic_weight) {
    if (out_point_count) {
        *out_point_count = 0;
    }
    if (!iter) {
        return false;
    }
    std::optional<SkPathIter::Rec> rec = iter->iter.next();
    if (!rec) {
        return false;
    }
    if (out_verb) {
        *out_verb = static_cast<int32_t>(rec->fVerb);
    }
    if (out_conic_weight) {
        *out_conic_weight = rec->fConicWeight;
    }
    int32_t count = 0;
    switch (rec->fVerb) {
        case SkPathVerb::kMove:
            count = 1;
            break;
        case SkPathVerb::kLine:
            count = 2;
            break;
        case SkPathVerb::kQuad:
            count = 3;
            break;
        case SkPathVerb::kConic:
            count = 3;
            break;
        case SkPathVerb::kCubic:
            count = 4;
            break;
        case SkPathVerb::kClose:
            count = 2;
            break;
    }
    const int32_t span_count = static_cast<int32_t>(rec->fPoints.size());
    if (span_count < count) {
        count = span_count;
    }
    if (out_points) {
        for (int32_t i = 0; i < count; ++i) {
            out_points[i].x = rec->fPoints[static_cast<size_t>(i)].x();
            out_points[i].y = rec->fPoints[static_cast<size_t>(i)].y();
        }
    }
    if (out_point_count) {
        *out_point_count = count;
    }
    return true;
}

skc_path_legacy_iter_t* skc_path_legacy_iter_create(const skc_path_t* path, bool force_close) {
    if (!path) {
        return nullptr;
    }
    return new (std::nothrow) skc_path_legacy_iter_t(path->path, force_close);
}

void skc_path_legacy_iter_destroy(skc_path_legacy_iter_t* iter) { delete iter; }

void skc_path_legacy_iter_set_path(skc_path_legacy_iter_t* iter,
                                   const skc_path_t* path,
                                   bool force_close) {
    if (!iter || !path) {
        return;
    }
    iter->iter.setPath(path->path, force_close);
}

bool skc_path_legacy_iter_next(skc_path_legacy_iter_t* iter,
                               int32_t* out_verb,
                               skc_point_t out_points[4],
                               int32_t* out_point_count) {
    if (out_point_count) {
        *out_point_count = 0;
    }
    if (!iter) {
        return false;
    }
    SkPoint pts[4];
    const SkPath::Verb verb = iter->iter.next(pts);
    if (verb == SkPath::kDone_Verb) {
        return false;
    }
    if (out_verb) {
        *out_verb = static_cast<int32_t>(verb);
    }
    int32_t count = 0;
    switch (verb) {
        case SkPath::kMove_Verb:
            count = 1;
            break;
        case SkPath::kLine_Verb:
            count = 2;
            break;
        case SkPath::kQuad_Verb:
            count = 3;
            break;
        case SkPath::kConic_Verb:
            count = 3;
            break;
        case SkPath::kCubic_Verb:
            count = 4;
            break;
        case SkPath::kClose_Verb:
            count = 2;
            break;
        case SkPath::kDone_Verb:
            count = 0;
            break;
    }
    if (out_points) {
        for (int32_t i = 0; i < count; ++i) {
            out_points[i].x = pts[i].x();
            out_points[i].y = pts[i].y();
        }
    }
    if (out_point_count) {
        *out_point_count = count;
    }
    return true;
}

float skc_path_legacy_iter_conic_weight(const skc_path_legacy_iter_t* iter) {
    if (!iter) {
        return 0.0f;
    }
    return iter->iter.conicWeight();
}

bool skc_path_legacy_iter_is_close_line(const skc_path_legacy_iter_t* iter) {
    return iter && iter->iter.isCloseLine();
}

bool skc_path_legacy_iter_is_closed_contour(const skc_path_legacy_iter_t* iter) {
    return iter && iter->iter.isClosedContour();
}

skc_path_raw_iter_t* skc_path_raw_iter_create(const skc_path_t* path) {
    if (!path) {
        return nullptr;
    }
    return new (std::nothrow) skc_path_raw_iter_t(path->path);
}

void skc_path_raw_iter_destroy(skc_path_raw_iter_t* iter) { delete iter; }

void skc_path_raw_iter_set_path(skc_path_raw_iter_t* iter, const skc_path_t* path) {
    if (!iter || !path) {
        return;
    }
    iter->iter.setPath(path->path);
}

bool skc_path_raw_iter_next(skc_path_raw_iter_t* iter,
                            int32_t* out_verb,
                            skc_point_t out_points[4],
                            int32_t* out_point_count) {
    if (out_point_count) {
        *out_point_count = 0;
    }
    if (!iter) {
        return false;
    }
    SkPoint pts[4];
    const SkPath::Verb verb = iter->iter.next(pts);
    if (verb == SkPath::kDone_Verb) {
        return false;
    }
    if (out_verb) {
        *out_verb = static_cast<int32_t>(verb);
    }
    int32_t count = 0;
    switch (verb) {
        case SkPath::kMove_Verb:
            count = 1;
            break;
        case SkPath::kLine_Verb:
            count = 2;
            break;
        case SkPath::kQuad_Verb:
            count = 3;
            break;
        case SkPath::kConic_Verb:
            count = 3;
            break;
        case SkPath::kCubic_Verb:
            count = 4;
            break;
        case SkPath::kClose_Verb:
            count = 2;
            break;
        case SkPath::kDone_Verb:
            count = 0;
            break;
    }
    if (out_points) {
        for (int32_t i = 0; i < count; ++i) {
            out_points[i].x = pts[i].x();
            out_points[i].y = pts[i].y();
        }
    }
    if (out_point_count) {
        *out_point_count = count;
    }
    return true;
}

int32_t skc_path_raw_iter_peek(const skc_path_raw_iter_t* iter) {
    return iter ? static_cast<int32_t>(iter->iter.peek())
                : static_cast<int32_t>(SkPath::kDone_Verb);
}

float skc_path_raw_iter_conic_weight(const skc_path_raw_iter_t* iter) {
    if (!iter) {
        return 0.0f;
    }
    return iter->iter.conicWeight();
}

skc_region_t* skc_region_create(void) { return new (std::nothrow) skc_region_t; }

skc_region_t* skc_region_create_with_rect(const skc_irect_t* rect) {
    if (!rect) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_region_t;
    if (!out) {
        return nullptr;
    }
    out->region = SkRegion(skc_to_sk_irect(*rect));
    return out;
}

skc_region_t* skc_region_copy(const skc_region_t* region) {
    if (!region) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_region_t;
    if (!out) {
        return nullptr;
    }
    out->region = region->region;
    return out;
}

void skc_region_destroy(skc_region_t* region) { delete region; }

bool skc_region_set_empty(skc_region_t* region) {
    return region ? region->region.setEmpty() : false;
}

bool skc_region_set_rect(skc_region_t* region, const skc_irect_t* rect) {
    if (!region || !rect) {
        return false;
    }
    return region->region.setRect(skc_to_sk_irect(*rect));
}

bool skc_region_set_region(skc_region_t* region, const skc_region_t* src) {
    if (!region || !src) {
        return false;
    }
    return region->region.setRegion(src->region);
}

bool skc_region_is_empty(const skc_region_t* region) {
    return region ? region->region.isEmpty() : true;
}

bool skc_region_is_rect(const skc_region_t* region) {
    return region ? region->region.isRect() : false;
}

bool skc_region_is_complex(const skc_region_t* region) {
    return region ? region->region.isComplex() : false;
}

skc_irect_t skc_region_get_bounds(const skc_region_t* region) {
    return region ? skc_from_sk_irect(region->region.getBounds()) : skc_irect_make_ltrb(0, 0, 0, 0);
}

int32_t skc_region_compute_complexity(const skc_region_t* region) {
    return region ? region->region.computeRegionComplexity() : 0;
}

bool skc_region_contains_point(const skc_region_t* region, int32_t x, int32_t y) {
    return region ? region->region.contains(x, y) : false;
}

bool skc_region_contains_rect(const skc_region_t* region, const skc_irect_t* rect) {
    if (!region || !rect) {
        return false;
    }
    return region->region.contains(skc_to_sk_irect(*rect));
}

bool skc_region_contains_region(const skc_region_t* region, const skc_region_t* other) {
    if (!region || !other) {
        return false;
    }
    return region->region.contains(other->region);
}

bool skc_region_intersects_rect(const skc_region_t* region, const skc_irect_t* rect) {
    if (!region || !rect) {
        return false;
    }
    return region->region.intersects(skc_to_sk_irect(*rect));
}

bool skc_region_intersects_region(const skc_region_t* region, const skc_region_t* other) {
    if (!region || !other) {
        return false;
    }
    return region->region.intersects(other->region);
}

void skc_region_translate(const skc_region_t* region,
                          int32_t dx,
                          int32_t dy,
                          skc_region_t* out_region) {
    if (!region || !out_region) {
        return;
    }
    region->region.translate(dx, dy, &out_region->region);
}

bool skc_region_op_rect(skc_region_t* region, const skc_irect_t* rect, int32_t op) {
    if (!region || !rect) {
        return false;
    }
    return region->region.op(skc_to_sk_irect(*rect), static_cast<SkRegion::Op>(op));
}

bool skc_region_op_region(skc_region_t* region, const skc_region_t* other, int32_t op) {
    if (!region || !other) {
        return false;
    }
    return region->region.op(other->region, static_cast<SkRegion::Op>(op));
}

skc_region_iterator_t* skc_region_iterator_create(const skc_region_t* region) {
    if (!region) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_region_iterator_t;
    if (!out) {
        return nullptr;
    }
    out->iter.reset(region->region);
    return out;
}

void skc_region_iterator_destroy(skc_region_iterator_t* it) { delete it; }

bool skc_region_iterator_rewind(skc_region_iterator_t* it) {
    return it ? it->iter.rewind() : false;
}

bool skc_region_iterator_done(const skc_region_iterator_t* it) {
    return it ? it->iter.done() : true;
}

void skc_region_iterator_next(skc_region_iterator_t* it) {
    if (!it) {
        return;
    }
    it->iter.next();
}

skc_irect_t skc_region_iterator_rect(const skc_region_iterator_t* it) {
    return it ? skc_from_sk_irect(it->iter.rect()) : skc_irect_make_ltrb(0, 0, 0, 0);
}

skc_region_cliperator_t* skc_region_cliperator_create(const skc_region_t* region,
                                                      const skc_irect_t* clip) {
    if (!region || !clip) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_region_cliperator_t;
    if (!out) {
        return nullptr;
    }
    out->iter = std::make_unique<SkRegion::Cliperator>(region->region, skc_to_sk_irect(*clip));
    return out;
}

void skc_region_cliperator_destroy(skc_region_cliperator_t* it) { delete it; }

bool skc_region_cliperator_done(skc_region_cliperator_t* it) {
    return !it || !it->iter || it->iter->done();
}

void skc_region_cliperator_next(skc_region_cliperator_t* it) {
    if (!it || !it->iter) {
        return;
    }
    it->iter->next();
}

skc_irect_t skc_region_cliperator_rect(const skc_region_cliperator_t* it) {
    if (!it || !it->iter) {
        return skc_irect_make_ltrb(0, 0, 0, 0);
    }
    return skc_from_sk_irect(it->iter->rect());
}

skc_region_spanerator_t* skc_region_spanerator_create(const skc_region_t* region,
                                                      int32_t y,
                                                      int32_t left,
                                                      int32_t right) {
    if (!region) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_region_spanerator_t;
    if (!out) {
        return nullptr;
    }
    out->iter = std::make_unique<SkRegion::Spanerator>(region->region, y, left, right);
    return out;
}

void skc_region_spanerator_destroy(skc_region_spanerator_t* it) { delete it; }

bool skc_region_spanerator_next(skc_region_spanerator_t* it,
                                int32_t* out_left,
                                int32_t* out_right) {
    if (!it || !it->iter) {
        return false;
    }
    return it->iter->next(out_left, out_right);
}

static skc_vertices_t* skc_vertices_wrap(sk_sp<SkVertices> vertices) {
    if (!vertices) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_vertices_t;
    if (!out) {
        return nullptr;
    }
    out->vertices = std::move(vertices);
    return out;
}

skc_vertices_t* skc_vertices_make_copy(int32_t mode,
                                       int32_t vertex_count,
                                       const skc_point_t* positions,
                                       const skc_point_t* texs,
                                       const skc_color_t* colors,
                                       int32_t index_count,
                                       const uint16_t* indices) {
    if (vertex_count <= 0 || !positions || index_count < 0) {
        return nullptr;
    }
    const SkPoint* sk_positions = reinterpret_cast<const SkPoint*>(positions);
    const SkPoint* sk_texs = reinterpret_cast<const SkPoint*>(texs);
    const SkColor* sk_colors = reinterpret_cast<const SkColor*>(colors);
    return skc_vertices_wrap(SkVertices::MakeCopy(static_cast<SkVertices::VertexMode>(mode),
                                                  vertex_count,
                                                  sk_positions,
                                                  sk_texs,
                                                  sk_colors,
                                                  index_count,
                                                  indices));
}

skc_vertices_t* skc_vertices_ref(const skc_vertices_t* vertices) {
    return (vertices && vertices->vertices) ? skc_vertices_wrap(vertices->vertices) : nullptr;
}

void skc_vertices_unref(skc_vertices_t* vertices) { delete vertices; }

uint32_t skc_vertices_unique_id(const skc_vertices_t* vertices) {
    return (vertices && vertices->vertices) ? vertices->vertices->uniqueID() : 0;
}

void skc_vertices_get_bounds(const skc_vertices_t* vertices, skc_rect_t* out_bounds) {
    if (!vertices || !vertices->vertices || !out_bounds) {
        return;
    }
    *out_bounds = skc_from_sk_rect(vertices->vertices->bounds());
}

size_t skc_vertices_approximate_size(const skc_vertices_t* vertices) {
    return (vertices && vertices->vertices) ? vertices->vertices->approximateSize() : 0;
}

skc_vertices_builder_t* skc_vertices_builder_create(int32_t mode,
                                                    int32_t vertex_count,
                                                    int32_t index_count,
                                                    uint32_t flags) {
    if (vertex_count <= 0 || index_count < 0) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_vertices_builder_t;
    if (!out) {
        return nullptr;
    }
    out->builder = std::make_unique<SkVertices::Builder>(
            static_cast<SkVertices::VertexMode>(mode), vertex_count, index_count, flags);
    return out;
}

void skc_vertices_builder_destroy(skc_vertices_builder_t* builder) { delete builder; }

bool skc_vertices_builder_is_valid(const skc_vertices_builder_t* builder) {
    return builder && builder->builder && builder->builder->isValid();
}

skc_point_t* skc_vertices_builder_positions(skc_vertices_builder_t* builder) {
    if (!builder || !builder->builder) {
        return nullptr;
    }
    return reinterpret_cast<skc_point_t*>(builder->builder->positions());
}

uint16_t* skc_vertices_builder_indices(skc_vertices_builder_t* builder) {
    if (!builder || !builder->builder) {
        return nullptr;
    }
    return builder->builder->indices();
}

skc_point_t* skc_vertices_builder_tex_coords(skc_vertices_builder_t* builder) {
    if (!builder || !builder->builder) {
        return nullptr;
    }
    return reinterpret_cast<skc_point_t*>(builder->builder->texCoords());
}

skc_color_t* skc_vertices_builder_colors(skc_vertices_builder_t* builder) {
    if (!builder || !builder->builder) {
        return nullptr;
    }
    return reinterpret_cast<skc_color_t*>(builder->builder->colors());
}

skc_vertices_t* skc_vertices_builder_detach(skc_vertices_builder_t* builder) {
    if (!builder || !builder->builder) {
        return nullptr;
    }
    return skc_vertices_wrap(builder->builder->detach());
}

static skc_mesh_index_buffer_t* skc_mesh_index_buffer_wrap(sk_sp<SkMesh::IndexBuffer> buffer) {
    if (!buffer) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_mesh_index_buffer_t;
    if (!out) {
        return nullptr;
    }
    out->buffer = std::move(buffer);
    return out;
}

static skc_mesh_vertex_buffer_t* skc_mesh_vertex_buffer_wrap(sk_sp<SkMesh::VertexBuffer> buffer) {
    if (!buffer) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_mesh_vertex_buffer_t;
    if (!out) {
        return nullptr;
    }
    out->buffer = std::move(buffer);
    return out;
}

skc_mesh_specification_t* skc_mesh_specification_ref(const skc_mesh_specification_t* spec) {
    if (!spec || !spec->spec) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_mesh_specification_t;
    if (!out) {
        return nullptr;
    }
    out->spec = spec->spec;
    return out;
}

void skc_mesh_specification_unref(skc_mesh_specification_t* spec) { delete spec; }

skc_mesh_t* skc_mesh_create_empty(void) { return new (std::nothrow) skc_mesh_t; }

void skc_mesh_destroy(skc_mesh_t* mesh) { delete mesh; }

bool skc_mesh_is_valid(const skc_mesh_t* mesh) { return mesh && mesh->mesh.isValid(); }

skc_mesh_index_buffer_t* skc_mesh_make_index_buffer(const void* data, size_t size) {
    return skc_mesh_index_buffer_wrap(SkMeshes::MakeIndexBuffer(data, size));
}

skc_mesh_index_buffer_t* skc_mesh_copy_index_buffer(const skc_mesh_index_buffer_t* buffer) {
    if (!buffer || !buffer->buffer) {
        return nullptr;
    }
    return skc_mesh_index_buffer_wrap(SkMeshes::CopyIndexBuffer(buffer->buffer));
}

skc_mesh_index_buffer_t* skc_mesh_make_index_buffer_ganesh(const skc_gr_direct_context_t* context,
                                                           const void* data,
                                                           size_t size) {
    GrDirectContext* ctx = (context && context->context) ? context->context.get() : nullptr;
    return skc_mesh_index_buffer_wrap(SkMeshes::MakeIndexBuffer(ctx, data, size));
}

skc_mesh_index_buffer_t* skc_mesh_copy_index_buffer_ganesh(const skc_gr_direct_context_t* context,
                                                           const skc_mesh_index_buffer_t* buffer) {
    if (!buffer || !buffer->buffer) {
        return nullptr;
    }
    GrDirectContext* ctx = (context && context->context) ? context->context.get() : nullptr;
    return skc_mesh_index_buffer_wrap(SkMeshes::CopyIndexBuffer(ctx, buffer->buffer));
}

void skc_mesh_index_buffer_destroy(skc_mesh_index_buffer_t* buffer) { delete buffer; }

size_t skc_mesh_index_buffer_size(const skc_mesh_index_buffer_t* buffer) {
    return (buffer && buffer->buffer) ? buffer->buffer->size() : 0;
}

skc_mesh_vertex_buffer_t* skc_mesh_make_vertex_buffer(const void* data, size_t size) {
    return skc_mesh_vertex_buffer_wrap(SkMeshes::MakeVertexBuffer(data, size));
}

skc_mesh_vertex_buffer_t* skc_mesh_copy_vertex_buffer(const skc_mesh_vertex_buffer_t* buffer) {
    if (!buffer || !buffer->buffer) {
        return nullptr;
    }
    return skc_mesh_vertex_buffer_wrap(SkMeshes::CopyVertexBuffer(buffer->buffer));
}

skc_mesh_vertex_buffer_t* skc_mesh_make_vertex_buffer_ganesh(const skc_gr_direct_context_t* context,
                                                             const void* data,
                                                             size_t size) {
    GrDirectContext* ctx = (context && context->context) ? context->context.get() : nullptr;
    return skc_mesh_vertex_buffer_wrap(SkMeshes::MakeVertexBuffer(ctx, data, size));
}

skc_mesh_vertex_buffer_t* skc_mesh_copy_vertex_buffer_ganesh(
        const skc_gr_direct_context_t* context, const skc_mesh_vertex_buffer_t* buffer) {
    if (!buffer || !buffer->buffer) {
        return nullptr;
    }
    GrDirectContext* ctx = (context && context->context) ? context->context.get() : nullptr;
    return skc_mesh_vertex_buffer_wrap(SkMeshes::CopyVertexBuffer(ctx, buffer->buffer));
}

void skc_mesh_vertex_buffer_destroy(skc_mesh_vertex_buffer_t* buffer) { delete buffer; }

size_t skc_mesh_vertex_buffer_size(const skc_mesh_vertex_buffer_t* buffer) {
    return (buffer && buffer->buffer) ? buffer->buffer->size() : 0;
}

static skc_drawable_t* skc_drawable_wrap(sk_sp<SkDrawable> drawable) {
    if (!drawable) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_drawable_t;
    if (!out) {
        return nullptr;
    }
    out->drawable = std::move(drawable);
    return out;
}

skc_drawable_t* skc_drawable_deserialize(const void* data, size_t size) {
    if (!data || size == 0) {
        return nullptr;
    }
    return skc_drawable_wrap(SkDrawable::Deserialize(data, size, nullptr));
}

skc_drawable_t* skc_drawable_ref(const skc_drawable_t* drawable) {
    return (drawable && drawable->drawable) ? skc_drawable_wrap(drawable->drawable) : nullptr;
}

void skc_drawable_unref(skc_drawable_t* drawable) { delete drawable; }

void skc_drawable_draw(skc_drawable_t* drawable, skc_canvas_t* canvas, const skc_matrix_t* matrix) {
    if (!drawable || !drawable->drawable || !canvas || !canvas->canvas) {
        return;
    }
    if (matrix) {
        const SkMatrix sk_matrix = skc_to_sk_matrix(*matrix);
        drawable->drawable->draw(canvas->canvas, &sk_matrix);
    } else {
        drawable->drawable->draw(canvas->canvas, nullptr);
    }
}

void skc_drawable_draw_xy(skc_drawable_t* drawable, skc_canvas_t* canvas, float x, float y) {
    if (!drawable || !drawable->drawable || !canvas || !canvas->canvas) {
        return;
    }
    drawable->drawable->draw(canvas->canvas, x, y);
}

skc_picture_t* skc_drawable_make_picture_snapshot(skc_drawable_t* drawable) {
    if (!drawable || !drawable->drawable) {
        return nullptr;
    }
    return skc_picture_wrap(drawable->drawable->makePictureSnapshot());
}

uint32_t skc_drawable_get_generation_id(skc_drawable_t* drawable) {
    return (drawable && drawable->drawable) ? drawable->drawable->getGenerationID() : 0;
}

void skc_drawable_get_bounds(skc_drawable_t* drawable, skc_rect_t* out_bounds) {
    if (!drawable || !drawable->drawable || !out_bounds) {
        return;
    }
    *out_bounds = skc_from_sk_rect(drawable->drawable->getBounds());
}

size_t skc_drawable_approximate_bytes_used(skc_drawable_t* drawable) {
    return (drawable && drawable->drawable) ? drawable->drawable->approximateBytesUsed() : 0;
}

void skc_drawable_notify_drawing_changed(skc_drawable_t* drawable) {
    if (!drawable || !drawable->drawable) {
        return;
    }
    drawable->drawable->notifyDrawingChanged();
}

skc_path_builder_t* skc_path_builder_create(void) { return new (std::nothrow) skc_path_builder_t; }

void skc_path_builder_destroy(skc_path_builder_t* builder) { delete builder; }

void skc_path_builder_reset(skc_path_builder_t* builder) {
    if (!builder) {
        return;
    }
    builder->builder.reset();
}

void skc_path_builder_move_to(skc_path_builder_t* builder, float x, float y) {
    if (!builder) {
        return;
    }
    builder->builder.moveTo(x, y);
}

void skc_path_builder_line_to(skc_path_builder_t* builder, float x, float y) {
    if (!builder) {
        return;
    }
    builder->builder.lineTo(x, y);
}

void skc_path_builder_quad_to(skc_path_builder_t* builder, float x1, float y1, float x2, float y2) {
    if (!builder) {
        return;
    }
    builder->builder.quadTo(x1, y1, x2, y2);
}

void skc_path_builder_cubic_to(
        skc_path_builder_t* builder, float x1, float y1, float x2, float y2, float x3, float y3) {
    if (!builder) {
        return;
    }
    builder->builder.cubicTo(x1, y1, x2, y2, x3, y3);
}

void skc_path_builder_close(skc_path_builder_t* builder) {
    if (!builder) {
        return;
    }
    builder->builder.close();
}

void skc_path_builder_add_rect(
        skc_path_builder_t* builder, float x, float y, float width, float height) {
    if (!builder) {
        return;
    }
    builder->builder.addRect(SkRect::MakeXYWH(x, y, width, height));
}

void skc_path_builder_add_oval(
        skc_path_builder_t* builder, float x, float y, float width, float height) {
    if (!builder) {
        return;
    }
    builder->builder.addOval(SkRect::MakeXYWH(x, y, width, height));
}

void skc_path_builder_add_circle(skc_path_builder_t* builder, float cx, float cy, float radius) {
    if (!builder) {
        return;
    }
    builder->builder.addCircle(cx, cy, radius);
}

skc_path_t* skc_path_builder_snapshot(const skc_path_builder_t* builder) {
    if (!builder) {
        return nullptr;
    }
    skc_path_t* out = new (std::nothrow) skc_path_t;
    if (!out) {
        return nullptr;
    }
    out->path = builder->builder.snapshot();
    return out;
}

skc_path_t* skc_path_builder_detach(skc_path_builder_t* builder) {
    if (!builder) {
        return nullptr;
    }
    skc_path_t* out = new (std::nothrow) skc_path_t;
    if (!out) {
        return nullptr;
    }
    out->path = builder->builder.detach();
    return out;
}

skc_surface_t* skc_surface_make_null(int32_t width, int32_t height) {
    sk_sp<SkSurface> surface = SkSurfaces::Null(width, height);
    if (!surface) {
        return nullptr;
    }
    skc_surface_t* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
}

skc_surface_t* skc_surface_make_raster(const skc_image_info_t* info, size_t row_bytes) {
    if (!info) {
        return nullptr;
    }
    const SkImageInfo sk_info = skc_to_sk_image_info(*info);
    sk_sp<SkSurface> surface = SkSurfaces::Raster(sk_info, row_bytes, nullptr);
    if (!surface) {
        return nullptr;
    }
    skc_surface_t* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
}

skc_surface_t* skc_surface_make_raster_n32_premul(int32_t width, int32_t height) {
    const SkImageInfo sk_info = SkImageInfo::MakeN32Premul(width, height);
    sk_sp<SkSurface> surface = SkSurfaces::Raster(sk_info, 0, nullptr);
    if (!surface) {
        return nullptr;
    }
    skc_surface_t* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
}

skc_surface_t* skc_surface_wrap_pixels(const skc_image_info_t* info,
                                       void* pixels,
                                       size_t row_bytes) {
    if (!info || !pixels) {
        return nullptr;
    }
    sk_sp<SkSurface> surface =
            SkSurfaces::WrapPixels(skc_to_sk_image_info(*info), pixels, row_bytes, nullptr);
    if (!surface) {
        return nullptr;
    }
    skc_surface_t* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
}

skc_surface_t* skc_surface_wrap_pixels_with_release(const skc_image_info_t* info,
                                                    void* pixels,
                                                    size_t row_bytes,
                                                    skc_surface_pixels_release_proc release_proc,
                                                    void* context) {
    if (!info || !pixels) {
        return nullptr;
    }
    skc_wrap_pixels_context_t* rel = new (std::nothrow) skc_wrap_pixels_context_t;
    if (!rel) {
        return nullptr;
    }
    rel->proc = release_proc;
    rel->user_context = context;

    sk_sp<SkSurface> surface = SkSurfaces::WrapPixels(
            skc_to_sk_image_info(*info), pixels, row_bytes, skc_wrap_pixels_release, rel, nullptr);
    if (!surface) {
        delete rel;
        return nullptr;
    }
    skc_surface_t* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
}

skc_surface_t* skc_surface_ref(const skc_surface_t* surface) {
    sk_sp<SkSurface> ref = skc_make_surface_ref(surface);
    if (!ref) {
        return nullptr;
    }
    skc_surface_t* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(ref);
    return out;
}

void skc_surface_unref(skc_surface_t* surface) { delete surface; }

int32_t skc_surface_width(const skc_surface_t* surface) {
    if (!surface || !surface->surface) {
        return 0;
    }
    return surface->surface->width();
}

int32_t skc_surface_height(const skc_surface_t* surface) {
    if (!surface || !surface->surface) {
        return 0;
    }
    return surface->surface->height();
}

skc_canvas_t* skc_surface_get_canvas(const skc_surface_t* surface) {
    sk_sp<SkSurface> owner = skc_make_surface_ref(surface);
    if (!owner) {
        return nullptr;
    }
    SkCanvas* canvas = owner->getCanvas();
    if (!canvas) {
        return nullptr;
    }
    skc_canvas_t* out = new (std::nothrow) skc_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->canvas = canvas;
    out->owner = std::move(owner);
    return out;
}

skc_image_t* skc_surface_make_image_snapshot(const skc_surface_t* surface) {
    if (!surface || !surface->surface) {
        return nullptr;
    }
    sk_sp<SkImage> image = surface->surface->makeImageSnapshot();
    if (!image) {
        return nullptr;
    }
    skc_image_t* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_surface_make_image_snapshot_bounds(const skc_surface_t* surface,
                                                    const skc_irect_t* bounds) {
    if (!surface || !surface->surface || !bounds) {
        return nullptr;
    }
    sk_sp<SkImage> image = surface->surface->makeImageSnapshot(skc_to_sk_irect(*bounds));
    if (!image) {
        return nullptr;
    }
    skc_image_t* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_cpu_context_t* skc_cpu_context_make_default(void) {
    return skc_cpu_context_wrap(skcpu::Context::Make());
}

void skc_cpu_context_destroy(skc_cpu_context_t* context) { delete context; }

skc_cpu_recorder_t* skc_cpu_context_make_recorder(const skc_cpu_context_t* context) {
    if (!context || !context->context) {
        return nullptr;
    }
    return skc_cpu_recorder_wrap(context->context->makeRecorder());
}

void skc_cpu_recorder_destroy(skc_cpu_recorder_t* recorder) { delete recorder; }

skc_surface_t* skc_cpu_recorder_make_bitmap_surface(skc_cpu_recorder_t* recorder,
                                                    const skc_image_info_t* info,
                                                    size_t row_bytes,
                                                    const skc_surface_props_t* props) {
    if (!recorder || !recorder->recorder || !info) {
        return nullptr;
    }
    SkSurfaceProps sk_props;
    const SkSurfaceProps* props_ptr = nullptr;
    if (props) {
        sk_props = skc_to_sk_surface_props(*props);
        props_ptr = &sk_props;
    }
    sk_sp<SkSurface> surface = recorder->recorder->makeBitmapSurface(
            skc_to_sk_image_info(*info), row_bytes, props_ptr);
    if (!surface) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
}

void skc_canvas_destroy(skc_canvas_t* canvas) { delete canvas; }

skc_canvas_t* skc_canvas_make_null(void) {
    std::unique_ptr<SkCanvas> owned = SkMakeNullCanvas();
    if (!owned) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->canvas = owned.get();
    out->owned_canvas = std::move(owned);
    return out;
}

skc_data_t* skc_canvas_detach_data(skc_canvas_t* canvas) {
    if (!canvas || !canvas->stream_owner) {
        return nullptr;
    }
    return skc_data_wrap(canvas->stream_owner->detachAsData());
}

int32_t skc_canvas_save(skc_canvas_t* canvas) {
    if (!canvas || !canvas->canvas) {
        return 0;
    }
    return canvas->canvas->save();
}

void skc_canvas_restore(skc_canvas_t* canvas) {
    if (!canvas || !canvas->canvas) {
        return;
    }
    canvas->canvas->restore();
}

void skc_canvas_restore_to_count(skc_canvas_t* canvas, int32_t save_count) {
    if (!canvas || !canvas->canvas) {
        return;
    }
    canvas->canvas->restoreToCount(save_count);
}

void skc_canvas_clear(skc_canvas_t* canvas, skc_color_t color) {
    if (!canvas || !canvas->canvas) {
        return;
    }
    canvas->canvas->clear(static_cast<SkColor>(color));
}

void skc_canvas_translate(skc_canvas_t* canvas, float dx, float dy) {
    if (!canvas || !canvas->canvas) {
        return;
    }
    canvas->canvas->translate(dx, dy);
}

void skc_canvas_scale(skc_canvas_t* canvas, float sx, float sy) {
    if (!canvas || !canvas->canvas) {
        return;
    }
    canvas->canvas->scale(sx, sy);
}

void skc_canvas_rotate(skc_canvas_t* canvas, float degrees) {
    if (!canvas || !canvas->canvas) {
        return;
    }
    canvas->canvas->rotate(degrees);
}

void skc_canvas_concat_matrix(skc_canvas_t* canvas, const skc_matrix_t* matrix) {
    if (!canvas || !canvas->canvas || !matrix) {
        return;
    }
    canvas->canvas->concat(skc_to_sk_matrix(*matrix));
}

void skc_canvas_set_matrix(skc_canvas_t* canvas, const skc_matrix_t* matrix) {
    if (!canvas || !canvas->canvas || !matrix) {
        return;
    }
    canvas->canvas->setMatrix(skc_to_sk_matrix(*matrix));
}

void skc_canvas_reset_matrix(skc_canvas_t* canvas) {
    if (!canvas || !canvas->canvas) {
        return;
    }
    canvas->canvas->resetMatrix();
}

skc_matrix_t skc_canvas_get_total_matrix(const skc_canvas_t* canvas) {
    if (!canvas || !canvas->canvas) {
        return skc_matrix_make_identity();
    }
    return skc_from_sk_matrix(canvas->canvas->getTotalMatrix());
}

void skc_canvas_clip_rect(skc_canvas_t* canvas,
                          const skc_rect_t* rect,
                          int32_t clip_op,
                          bool do_anti_alias) {
    if (!canvas || !canvas->canvas || !rect) {
        return;
    }
    canvas->canvas->clipRect(skc_to_sk_rect(*rect), static_cast<SkClipOp>(clip_op), do_anti_alias);
}

void skc_canvas_draw_rect(skc_canvas_t* canvas, const skc_rect_t* rect, const skc_paint_t* paint) {
    if (!canvas || !canvas->canvas || !rect || !paint) {
        return;
    }
    canvas->canvas->drawRect(skc_to_sk_rect(*rect), paint->paint);
}

void skc_canvas_draw_path(skc_canvas_t* canvas, const skc_path_t* path, const skc_paint_t* paint) {
    if (!canvas || !canvas->canvas || !path || !paint) {
        return;
    }
    canvas->canvas->drawPath(path->path, paint->paint);
}

void skc_canvas_draw_image(skc_canvas_t* canvas,
                           const skc_image_t* image,
                           float left,
                           float top,
                           const skc_paint_t* paint) {
    if (!canvas || !canvas->canvas || !image || !image->image) {
        return;
    }
    const SkPaint* sk_paint = paint ? &paint->paint : nullptr;
    canvas->canvas->drawImage(image->image.get(), left, top, SkSamplingOptions(), sk_paint);
}

void skc_canvas_draw_image_rect(skc_canvas_t* canvas,
                                const skc_image_t* image,
                                const skc_rect_t* src,
                                const skc_rect_t* dst,
                                const skc_paint_t* paint) {
    if (!canvas || !canvas->canvas || !image || !image->image || !dst) {
        return;
    }
    const SkPaint* sk_paint = paint ? &paint->paint : nullptr;
    if (src) {
        canvas->canvas->drawImageRect(image->image.get(),
                                      skc_to_sk_rect(*src),
                                      skc_to_sk_rect(*dst),
                                      SkSamplingOptions(),
                                      sk_paint,
                                      SkCanvas::kStrict_SrcRectConstraint);
        return;
    }
    canvas->canvas->drawImageRect(
            image->image.get(), skc_to_sk_rect(*dst), SkSamplingOptions(), sk_paint);
}

void skc_canvas_draw_edge_aa_image_set(skc_canvas_t* canvas,
                                       const skc_canvas_image_set_entry_t* entries,
                                       int32_t count,
                                       const skc_point_t* dst_clips,
                                       const skc_matrix_t* pre_view_matrices,
                                       const skc_sampling_options_t* sampling,
                                       const skc_paint_t* paint,
                                       int32_t src_rect_constraint) {
    if (!canvas || !canvas->canvas || !entries || count <= 0) {
        return;
    }
    std::vector<SkCanvas::ImageSetEntry> sk_entries;
    sk_entries.reserve(static_cast<size_t>(count));
    for (int32_t i = 0; i < count; ++i) {
        const skc_canvas_image_set_entry_t& in = entries[i];
        sk_entries.emplace_back(in.image ? in.image->image : nullptr,
                                skc_to_sk_rect(in.src_rect),
                                skc_to_sk_rect(in.dst_rect),
                                in.matrix_index,
                                in.alpha,
                                in.aa_flags,
                                in.has_clip);
    }
    std::vector<SkPoint> sk_clips;
    if (dst_clips) {
        int32_t clip_quads = 0;
        for (int32_t i = 0; i < count; ++i) {
            if (entries[i].has_clip) {
                ++clip_quads;
            }
        }
        sk_clips.reserve(static_cast<size_t>(clip_quads * 4));
        for (int32_t i = 0; i < clip_quads * 4; ++i) {
            sk_clips.push_back(SkPoint::Make(dst_clips[i].x, dst_clips[i].y));
        }
    }
    std::vector<SkMatrix> sk_pre_view_matrices;
    const SkMatrix* pre_view_ptr = nullptr;
    int32_t max_matrix_index = -1;
    for (int32_t i = 0; i < count; ++i) {
        if (entries[i].matrix_index > max_matrix_index) {
            max_matrix_index = entries[i].matrix_index;
        }
    }
    if (pre_view_matrices && max_matrix_index >= 0) {
        sk_pre_view_matrices.reserve(static_cast<size_t>(max_matrix_index + 1));
        for (int32_t i = 0; i <= max_matrix_index; ++i) {
            sk_pre_view_matrices.push_back(skc_to_sk_matrix(pre_view_matrices[i]));
        }
        pre_view_ptr = sk_pre_view_matrices.data();
    }
    canvas->canvas->experimental_DrawEdgeAAImageSet(
            sk_entries.data(),
            count,
            sk_clips.empty() ? nullptr : sk_clips.data(),
            pre_view_ptr,
            sampling ? skc_to_sk_sampling(*sampling) : SkSamplingOptions(),
            paint ? &paint->paint : nullptr,
            static_cast<SkCanvas::SrcRectConstraint>(src_rect_constraint));
}

skc_canvas_t* skc_canvas_make_overdraw(skc_canvas_t* canvas) {
    if (!canvas || !canvas->canvas) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->owned_canvas = std::make_unique<SkOverdrawCanvas>(canvas->canvas);
    if (!out->owned_canvas) {
        delete out;
        return nullptr;
    }
    out->canvas = out->owned_canvas.get();
    return out;
}

void skc_tiled_draw_image_rect(skc_canvas_t* canvas,
                               const skc_image_t* image,
                               const skc_rect_t* src,
                               const skc_rect_t* dst,
                               const skc_paint_t* paint,
                               int32_t src_rect_constraint) {
    if (!canvas || !canvas->canvas || !image || !image->image || !src || !dst) {
        return;
    }
    const SkPaint* sk_paint = paint ? &paint->paint : nullptr;
    SkTiledImageUtils::DrawImageRect(canvas->canvas,
                                     image->image.get(),
                                     skc_to_sk_rect(*src),
                                     skc_to_sk_rect(*dst),
                                     SkSamplingOptions(),
                                     sk_paint,
                                     static_cast<SkCanvas::SrcRectConstraint>(src_rect_constraint));
}

void skc_get_image_key_values(const skc_image_t* image,
                              uint32_t key_values[SKC_NUM_IMAGE_KEY_VALUES]) {
    if (!image || !image->image || !key_values) {
        return;
    }
    SkTiledImageUtils::GetImageKeyValues(image->image.get(), key_values);
}

skc_path_t* skc_pathops_op(const skc_path_t* one, const skc_path_t* two, int32_t op) {
    if (!one || !two) {
        return nullptr;
    }
    auto result = Op(one->path, two->path, static_cast<SkPathOp>(op));
    if (!result) {
        return nullptr;
    }
    skc_path_t* out = new (std::nothrow) skc_path_t;
    if (!out) {
        return nullptr;
    }
    out->path = std::move(*result);
    return out;
}

skc_path_t* skc_pathops_simplify(const skc_path_t* path) {
    if (!path) {
        return nullptr;
    }
    auto result = Simplify(path->path);
    if (!result) {
        return nullptr;
    }
    skc_path_t* out = new (std::nothrow) skc_path_t;
    if (!out) {
        return nullptr;
    }
    out->path = std::move(*result);
    return out;
}

skc_path_t* skc_pathops_as_winding(const skc_path_t* path) {
    if (!path) {
        return nullptr;
    }
    auto result = AsWinding(path->path);
    if (!result) {
        return nullptr;
    }
    skc_path_t* out = new (std::nothrow) skc_path_t;
    if (!out) {
        return nullptr;
    }
    out->path = std::move(*result);
    return out;
}

skc_op_builder_t* skc_op_builder_create(void) { return new (std::nothrow) skc_op_builder_t; }

void skc_op_builder_destroy(skc_op_builder_t* builder) { delete builder; }

void skc_op_builder_add(skc_op_builder_t* builder, const skc_path_t* path, int32_t op) {
    if (!builder || !path) {
        return;
    }
    builder->builder.add(path->path, static_cast<SkPathOp>(op));
}

skc_path_t* skc_op_builder_resolve(skc_op_builder_t* builder) {
    if (!builder) {
        return nullptr;
    }
    auto result = builder->builder.resolve();
    if (!result) {
        return nullptr;
    }
    skc_path_t* out = new (std::nothrow) skc_path_t;
    if (!out) {
        return nullptr;
    }
    out->path = std::move(*result);
    return out;
}

skc_bitmap_t* skc_bitmap_create(void) { return new (std::nothrow) skc_bitmap_t; }

skc_bitmap_t* skc_bitmap_create_copy(const skc_bitmap_t* src) {
    if (!src) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_bitmap_t;
    if (!out) {
        return nullptr;
    }
    out->bitmap = src->bitmap;
    return out;
}

void skc_bitmap_destroy(skc_bitmap_t* bitmap) { delete bitmap; }

bool skc_bitmap_set_info(skc_bitmap_t* bitmap, const skc_image_info_t* info, size_t row_bytes) {
    if (!bitmap || !info) {
        return false;
    }
    return bitmap->bitmap.setInfo(skc_to_sk_image_info(*info), row_bytes);
}

bool skc_bitmap_try_alloc_pixels(skc_bitmap_t* bitmap,
                                 const skc_image_info_t* info,
                                 size_t row_bytes) {
    if (!bitmap || !info) {
        return false;
    }
    return bitmap->bitmap.tryAllocPixels(skc_to_sk_image_info(*info), row_bytes);
}

void skc_bitmap_alloc_n32_pixels(skc_bitmap_t* bitmap,
                                 int32_t width,
                                 int32_t height,
                                 bool is_opaque) {
    if (!bitmap) {
        return;
    }
    bitmap->bitmap.allocN32Pixels(width, height, is_opaque);
}

int32_t skc_bitmap_width(const skc_bitmap_t* bitmap) {
    if (!bitmap) {
        return 0;
    }
    return bitmap->bitmap.width();
}

int32_t skc_bitmap_height(const skc_bitmap_t* bitmap) {
    if (!bitmap) {
        return 0;
    }
    return bitmap->bitmap.height();
}

size_t skc_bitmap_row_bytes(const skc_bitmap_t* bitmap) {
    if (!bitmap) {
        return 0;
    }
    return bitmap->bitmap.rowBytes();
}

void* skc_bitmap_get_pixels(skc_bitmap_t* bitmap) {
    if (!bitmap) {
        return nullptr;
    }
    return bitmap->bitmap.getPixels();
}

const void* skc_bitmap_get_pixels_const(const skc_bitmap_t* bitmap) {
    if (!bitmap) {
        return nullptr;
    }
    return bitmap->bitmap.getPixels();
}

void skc_bitmap_erase_color(skc_bitmap_t* bitmap, skc_color_t color) {
    if (!bitmap) {
        return;
    }
    bitmap->bitmap.eraseColor(color);
}

bool skc_bitmap_is_immutable(const skc_bitmap_t* bitmap) {
    if (!bitmap) {
        return false;
    }
    return bitmap->bitmap.isImmutable();
}

void skc_bitmap_set_immutable(skc_bitmap_t* bitmap) {
    if (!bitmap) {
        return;
    }
    bitmap->bitmap.setImmutable();
}

bool skc_bitmap_heap_allocator_alloc_pixel_ref(skc_bitmap_t* bitmap) {
    if (!bitmap) {
        return false;
    }
    SkBitmap::HeapAllocator allocator;
    return allocator.allocPixelRef(&bitmap->bitmap);
}

skc_image_t* skc_image_make_deferred_from_encoded(const skc_data_t* encoded_data) {
    if (!encoded_data || !encoded_data->data) {
        return nullptr;
    }
    sk_sp<SkImage> image = SkImages::DeferredFromEncodedData(encoded_data->data);
    if (!image) {
        return nullptr;
    }
    skc_image_t* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_make_deferred_from_generator(skc_image_generator_t* image_generator) {
    if (!image_generator || !image_generator->image_generator) {
        return nullptr;
    }
    sk_sp<SkImage> image =
            SkImages::DeferredFromGenerator(std::move(image_generator->image_generator));
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_make_deferred_from_picture(const skc_picture_t* picture,
                                                  int32_t width,
                                                  int32_t height,
                                                  const skc_matrix_t* matrix,
                                                  const skc_paint_t* paint,
                                                  int32_t bit_depth) {
    if (!picture || !picture->picture) {
        return nullptr;
    }
    SkMatrix local_matrix;
    const SkMatrix* matrix_ptr = nullptr;
    if (matrix) {
        local_matrix = skc_to_sk_matrix(*matrix);
        matrix_ptr = &local_matrix;
    }
    const SkPaint* paint_ptr = paint ? &paint->paint : nullptr;
    sk_sp<SkImage> image = SkImages::DeferredFromPicture(picture->picture,
                                                         SkISize::Make(width, height),
                                                         matrix_ptr,
                                                         paint_ptr,
                                                         static_cast<SkImages::BitDepth>(bit_depth),
                                                         nullptr);
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_make_deferred_from_picture_with_props(const skc_picture_t* picture,
                                                             int32_t width,
                                                             int32_t height,
                                                             const skc_matrix_t* matrix,
                                                             const skc_paint_t* paint,
                                                             int32_t bit_depth,
                                                             const skc_surface_props_t* props) {
    if (!picture || !picture->picture || !props) {
        return nullptr;
    }
    SkMatrix local_matrix;
    const SkMatrix* matrix_ptr = nullptr;
    if (matrix) {
        local_matrix = skc_to_sk_matrix(*matrix);
        matrix_ptr = &local_matrix;
    }
    const SkPaint* paint_ptr = paint ? &paint->paint : nullptr;
    sk_sp<SkImage> image = SkImages::DeferredFromPicture(picture->picture,
                                                         SkISize::Make(width, height),
                                                         matrix_ptr,
                                                         paint_ptr,
                                                         static_cast<SkImages::BitDepth>(bit_depth),
                                                         nullptr,
                                                         skc_to_sk_surface_props(*props));
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_make_raster_from_bitmap(const skc_bitmap_t* bitmap) {
    if (!bitmap) {
        return nullptr;
    }
    sk_sp<SkImage> image = SkImages::RasterFromBitmap(bitmap->bitmap);
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_make_raster_from_compressed_texture_data(const skc_data_t* data,
                                                                int32_t width,
                                                                int32_t height,
                                                                int32_t compression_type) {
    if (!data || !data->data) {
        return nullptr;
    }
    sk_sp<SkImage> image = SkImages::RasterFromCompressedTextureData(
            data->data, width, height, static_cast<SkTextureCompressionType>(compression_type));
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_make_raster_from_pixmap_copy(const skc_image_info_t* info,
                                                    const void* pixels,
                                                    size_t row_bytes) {
    if (!info || !pixels) {
        return nullptr;
    }
    sk_sp<SkImage> image = SkImages::RasterFromPixmapCopy(skc_make_pixmap(info, pixels, row_bytes));
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_make_raster_from_pixmap(const skc_image_info_t* info,
                                               const void* pixels,
                                               size_t row_bytes,
                                               skc_image_raster_release_proc release_proc,
                                               void* context) {
    if (!info || !pixels) {
        return nullptr;
    }
    skc_image_raster_context_t* rel = nullptr;
    if (release_proc) {
        rel = new (std::nothrow) skc_image_raster_context_t;
        if (!rel) {
            return nullptr;
        }
        rel->proc = release_proc;
        rel->user_context = context;
    }
    sk_sp<SkImage> image =
            SkImages::RasterFromPixmap(skc_make_pixmap(info, pixels, row_bytes),
                                       release_proc ? skc_image_raster_release : nullptr,
                                       rel);
    if (!image) {
        delete rel;
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_make_raster_from_data(const skc_image_info_t* info,
                                             const skc_data_t* pixels,
                                             size_t row_bytes) {
    if (!info || !pixels || !pixels->data) {
        return nullptr;
    }
    sk_sp<SkImage> image =
            SkImages::RasterFromData(skc_to_sk_image_info(*info), pixels->data, row_bytes);
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_make_with_filter(const skc_image_t* src,
                                        const skc_image_filter_t* filter,
                                        const skc_irect_t* subset,
                                        const skc_irect_t* clip_bounds,
                                        skc_irect_t* out_subset,
                                        skc_ipoint_t* out_offset) {
    if (!src || !src->image || !filter || !filter->filter || !subset || !clip_bounds) {
        return nullptr;
    }
    SkIRect sk_out_subset;
    SkIPoint sk_offset;
    sk_sp<SkImage> image = SkImages::MakeWithFilter(src->image,
                                                    filter->filter.get(),
                                                    skc_to_sk_irect(*subset),
                                                    skc_to_sk_irect(*clip_bounds),
                                                    &sk_out_subset,
                                                    &sk_offset);
    if (!image) {
        return nullptr;
    }
    if (out_subset) {
        *out_subset = skc_from_sk_irect(sk_out_subset);
    }
    if (out_offset) {
        *out_offset = skc_from_sk_ipoint(sk_offset);
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_ref(const skc_image_t* image) {
    if (!image || !image->image) {
        return nullptr;
    }
    skc_image_t* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = image->image;
    return out;
}

void skc_image_unref(skc_image_t* image) { delete image; }

int32_t skc_image_width(const skc_image_t* image) {
    if (!image || !image->image) {
        return 0;
    }
    return image->image->width();
}

int32_t skc_image_height(const skc_image_t* image) {
    if (!image || !image->image) {
        return 0;
    }
    return image->image->height();
}

bool skc_image_read_pixels(const skc_image_t* image,
                           const skc_image_info_t* dst_info,
                           void* dst_pixels,
                           size_t dst_row_bytes,
                           int32_t src_x,
                           int32_t src_y) {
    if (!image || !image->image || !dst_info || !dst_pixels) {
        return false;
    }
    return image->image->readPixels(
            skc_to_sk_image_info(*dst_info), dst_pixels, dst_row_bytes, src_x, src_y);
}

skc_image_generator_t* skc_image_generator_make_from_encoded(const skc_data_t* encoded_data,
                                                             bool has_alpha_type,
                                                             int32_t alpha_type) {
    if (!encoded_data || !encoded_data->data) {
        return nullptr;
    }
    std::optional<SkAlphaType> at = std::nullopt;
    if (has_alpha_type) {
        at = static_cast<SkAlphaType>(alpha_type);
    }
    return skc_image_generator_wrap(SkImageGenerators::MakeFromEncoded(encoded_data->data, at));
}

skc_image_generator_t* skc_image_generator_make_from_encoded_wic(const skc_data_t* encoded_data) {
    if (!encoded_data || !encoded_data->data) {
        return nullptr;
    }
#if defined(SK_BUILD_FOR_WIN)
    return skc_image_generator_wrap(SkImageGeneratorWIC::MakeFromEncodedWIC(encoded_data->data));
#else
    return nullptr;
#endif
}

skc_image_generator_t* skc_image_generator_make_from_encoded_cg(const skc_data_t* encoded_data) {
    if (!encoded_data || !encoded_data->data) {
        return nullptr;
    }
#if defined(SK_BUILD_FOR_MAC) || defined(SK_BUILD_FOR_IOS)
    return skc_image_generator_wrap(SkImageGeneratorCG::MakeFromEncodedCG(encoded_data->data));
#else
    return nullptr;
#endif
}

skc_image_generator_t* skc_image_generator_make_from_encoded_ndk(const skc_data_t* encoded_data) {
    if (!encoded_data || !encoded_data->data) {
        return nullptr;
    }
#if defined(SK_ENABLE_NDK_IMAGES)
    return skc_image_generator_wrap(SkImageGeneratorNDK::MakeFromEncodedNDK(encoded_data->data));
#else
    return nullptr;
#endif
}

void skc_image_generator_destroy(skc_image_generator_t* image_generator) { delete image_generator; }

uint32_t skc_image_generator_unique_id(const skc_image_generator_t* image_generator) {
    if (!image_generator || !image_generator->image_generator) {
        return 0;
    }
    return image_generator->image_generator->uniqueID();
}

bool skc_image_generator_get_info(const skc_image_generator_t* image_generator,
                                  skc_image_info_t* out_info) {
    if (!image_generator || !image_generator->image_generator || !out_info) {
        return false;
    }
    *out_info = skc_from_sk_image_info(image_generator->image_generator->getInfo());
    return true;
}

skc_data_t* skc_image_generator_ref_encoded_data(const skc_image_generator_t* image_generator) {
    if (!image_generator || !image_generator->image_generator) {
        return nullptr;
    }
    sk_sp<const SkData> data = image_generator->image_generator->refEncodedData();
    if (!data) {
        return nullptr;
    }
    return skc_data_create_copy(data->data(), data->size());
}

bool skc_surface_read_pixels(const skc_surface_t* surface,
                             const skc_image_info_t* dst_info,
                             void* dst_pixels,
                             size_t dst_row_bytes,
                             int32_t src_x,
                             int32_t src_y) {
    if (!surface || !surface->surface || !dst_info || !dst_pixels) {
        return false;
    }
    return surface->surface->readPixels(
            skc_to_sk_image_info(*dst_info), dst_pixels, dst_row_bytes, src_x, src_y);
}

int32_t skc_parse_count(const char* str) {
    if (!str) {
        return 0;
    }
    return SkParse::Count(str);
}

int32_t skc_parse_count_sep(const char* str, char separator) {
    if (!str) {
        return 0;
    }
    return SkParse::Count(str, separator);
}

static bool skc_parse_commit_next(const char* next, const char** out_next) {
    if (out_next) {
        *out_next = next;
    }
    return next != nullptr;
}

bool skc_parse_find_color(const char* str, skc_color_t* value, const char** out_next) {
    if (!str || !value) {
        return false;
    }
    SkColor color = 0;
    const char* next = SkParse::FindColor(str, &color);
    *value = static_cast<skc_color_t>(color);
    return skc_parse_commit_next(next, out_next);
}

bool skc_parse_find_hex(const char* str, uint32_t* value, const char** out_next) {
    if (!str || !value) {
        return false;
    }
    return skc_parse_commit_next(SkParse::FindHex(str, value), out_next);
}

bool skc_parse_find_named_color(const char* str,
                                size_t len,
                                skc_color_t* value,
                                const char** out_next) {
    if (!str || !value) {
        return false;
    }
    SkColor color = 0;
    const char* next = SkParse::FindNamedColor(str, len, &color);
    *value = static_cast<skc_color_t>(color);
    return skc_parse_commit_next(next, out_next);
}

bool skc_parse_find_s32(const char* str, int32_t* value) {
    if (!str || !value) {
        return false;
    }
    return SkParse::FindS32(str, value) != nullptr;
}

bool skc_parse_find_scalar(const char* str, float* value) {
    if (!str || !value) {
        return false;
    }
    return SkParse::FindScalar(str, value) != nullptr;
}

bool skc_parse_find_scalars(const char* str, float* values, int32_t count, const char** out_next) {
    if (!str || !values || count < 0) {
        return false;
    }
    return skc_parse_commit_next(SkParse::FindScalars(str, values, count), out_next);
}

bool skc_parse_find_bool(const char* str, bool* value) {
    if (!str || !value) {
        return false;
    }
    return SkParse::FindBool(str, value);
}

int32_t skc_parse_find_list(const char* str, const char* list) {
    if (!str || !list) {
        return -1;
    }
    return SkParse::FindList(str, list);
}

skc_path_t* skc_parse_path_from_svg(const char* svg_path) {
    if (!svg_path) {
        return nullptr;
    }
    std::optional<SkPath> path = SkParsePath::FromSVGString(svg_path);
    if (!path) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_path_t;
    if (!out) {
        return nullptr;
    }
    out->path = std::move(*path);
    return out;
}

skc_canvas_state_t* skc_canvas_state_capture(skc_canvas_t* canvas) {
    if (!canvas || !canvas->canvas) {
        return nullptr;
    }
    SkCanvasState* state = SkCanvasStateUtils::CaptureCanvasState(canvas->canvas);
    if (!state) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_canvas_state_t;
    if (!out) {
        SkCanvasStateUtils::ReleaseCanvasState(state);
        return nullptr;
    }
    out->state = state;
    return out;
}

skc_canvas_t* skc_canvas_make_from_state(const skc_canvas_state_t* state) {
    if (!state || !state->state) {
        return nullptr;
    }
    std::unique_ptr<SkCanvas> owned = SkCanvasStateUtils::MakeFromCanvasState(state->state);
    if (!owned) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->canvas = owned.get();
    out->owned_canvas = std::move(owned);
    return out;
}

void skc_canvas_state_release(skc_canvas_state_t* state) {
    if (!state) {
        return;
    }
    if (state->state) {
        SkCanvasStateUtils::ReleaseCanvasState(state->state);
    }
    delete state;
}

void* skc_event_tracer_get_instance(void) {
    return static_cast<void*>(SkEventTracer::GetInstance());
}

skc_nodraw_canvas_t* skc_nodraw_canvas_create(int32_t width, int32_t height) {
    auto* out = new (std::nothrow) skc_nodraw_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->canvas = std::make_unique<SkNoDrawCanvas>(width, height);
    return out;
}

void skc_nodraw_canvas_destroy(skc_nodraw_canvas_t* canvas) { delete canvas; }

void skc_nodraw_canvas_reset(skc_nodraw_canvas_t* canvas, int32_t width, int32_t height) {
    if (!canvas || !canvas->canvas) {
        return;
    }
    canvas->canvas->resetCanvas(width, height);
}

skc_canvas_t* skc_nodraw_canvas_wrap_canvas(skc_nodraw_canvas_t* canvas) {
    if (!canvas || !canvas->canvas) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->canvas = canvas->canvas.get();
    return out;
}

skc_nway_canvas_t* skc_nway_canvas_create(int32_t width, int32_t height) {
    auto* out = new (std::nothrow) skc_nway_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->canvas = std::make_unique<SkNWayCanvas>(width, height);
    return out;
}

void skc_nway_canvas_destroy(skc_nway_canvas_t* canvas) { delete canvas; }

void skc_nway_canvas_add_canvas(skc_nway_canvas_t* nway, skc_canvas_t* canvas) {
    if (!nway || !nway->canvas || !canvas || !canvas->canvas) {
        return;
    }
    nway->canvas->addCanvas(canvas->canvas);
}

void skc_nway_canvas_remove_canvas(skc_nway_canvas_t* nway, skc_canvas_t* canvas) {
    if (!nway || !nway->canvas || !canvas || !canvas->canvas) {
        return;
    }
    nway->canvas->removeCanvas(canvas->canvas);
}

void skc_nway_canvas_remove_all(skc_nway_canvas_t* nway) {
    if (!nway || !nway->canvas) {
        return;
    }
    nway->canvas->removeAll();
}

skc_canvas_t* skc_nway_canvas_wrap_canvas(skc_nway_canvas_t* canvas) {
    if (!canvas || !canvas->canvas) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->canvas = canvas->canvas.get();
    return out;
}

skc_paint_filter_canvas_t* skc_paint_filter_canvas_create(skc_canvas_t* target,
                                                          skc_paint_filter_proc filter_proc,
                                                          void* user_context) {
    if (!target || !target->canvas || !filter_proc) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_paint_filter_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->canvas =
            std::make_unique<skc_c_paint_filter_canvas>(target->canvas, filter_proc, user_context);
    if (!out->canvas) {
        delete out;
        return nullptr;
    }
    return out;
}

void skc_paint_filter_canvas_destroy(skc_paint_filter_canvas_t* canvas) { delete canvas; }

skc_canvas_t* skc_paint_filter_canvas_wrap_canvas(skc_paint_filter_canvas_t* canvas) {
    if (!canvas || !canvas->canvas) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->canvas = canvas->canvas.get();
    return out;
}

skc_trace_memory_dump_t* skc_trace_memory_dump_create(
        skc_trace_dump_numeric_proc dump_numeric_proc,
        skc_trace_dump_string_proc dump_string_proc,
        skc_trace_set_memory_backing_proc set_memory_backing_proc,
        skc_trace_get_requested_details_proc get_requested_details_proc,
        void* user_context) {
    if (!dump_numeric_proc || !set_memory_backing_proc || !get_requested_details_proc) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_trace_memory_dump_t;
    if (!out) {
        return nullptr;
    }
    out->dump = std::make_unique<skc_c_trace_memory_dump>(dump_numeric_proc,
                                                          dump_string_proc,
                                                          set_memory_backing_proc,
                                                          get_requested_details_proc,
                                                          user_context);
    return out;
}

void skc_trace_memory_dump_destroy(skc_trace_memory_dump_t* dump) { delete dump; }

void skc_trace_memory_dump_dump_numeric_value(skc_trace_memory_dump_t* dump,
                                              const char* dump_name,
                                              const char* value_name,
                                              const char* units,
                                              uint64_t value) {
    if (!dump || !dump->dump) {
        return;
    }
    dump->dump->dumpNumericValue(dump_name, value_name, units, value);
}

void skc_trace_memory_dump_dump_string_value(skc_trace_memory_dump_t* dump,
                                             const char* dump_name,
                                             const char* value_name,
                                             const char* value) {
    if (!dump || !dump->dump) {
        return;
    }
    dump->dump->dumpStringValue(dump_name, value_name, value);
}

void skc_trace_memory_dump_set_memory_backing(skc_trace_memory_dump_t* dump,
                                              const char* dump_name,
                                              const char* backing_type,
                                              const char* backing_object_id) {
    if (!dump || !dump->dump) {
        return;
    }
    dump->dump->setMemoryBacking(dump_name, backing_type, backing_object_id);
}

int32_t skc_trace_memory_dump_get_requested_details(const skc_trace_memory_dump_t* dump) {
    if (!dump || !dump->dump) {
        return 0;
    }
    return static_cast<int32_t>(dump->dump->getRequestedDetails());
}

static skgpu::ShaderErrorHandler* skc_shader_error_handler_ptr(
        skc_shader_error_handler_t* handler) {
    if (!handler) {
        return nullptr;
    }
    return handler->owned ? handler->owned.get() : handler->borrowed;
}

skc_shader_error_handler_t* skc_shader_error_handler_get_default(void) {
    auto* out = new (std::nothrow) skc_shader_error_handler_t;
    if (!out) {
        return nullptr;
    }
    out->borrowed = skgpu::DefaultShaderErrorHandler();
    return out;
}

skc_shader_error_handler_t* skc_shader_error_handler_create(
        skc_shader_compile_error_proc compile_error_proc, void* user_context) {
    if (!compile_error_proc) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_shader_error_handler_t;
    if (!out) {
        return nullptr;
    }
    out->owned = std::make_unique<skc_c_shader_error_handler>(compile_error_proc, user_context);
    return out;
}

void skc_shader_error_handler_destroy(skc_shader_error_handler_t* handler) { delete handler; }

void skc_shader_error_handler_compile_error(skc_shader_error_handler_t* handler,
                                            const char* shader,
                                            const char* errors,
                                            bool shader_was_cached) {
    skgpu::ShaderErrorHandler* h = skc_shader_error_handler_ptr(handler);
    if (!h) {
        return;
    }
    h->compileError(shader, errors, shader_was_cached);
}

skc_mutable_texture_state_t* skc_mutable_texture_state_create(void) {
    return new (std::nothrow) skc_mutable_texture_state_t;
}

skc_mutable_texture_state_t* skc_mutable_texture_state_copy(
        const skc_mutable_texture_state_t* state) {
    if (!state) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_mutable_texture_state_t;
    if (!out) {
        return nullptr;
    }
    out->state = state->state;
    return out;
}

void skc_mutable_texture_state_destroy(skc_mutable_texture_state_t* state) { delete state; }

void skc_mutable_texture_state_set(skc_mutable_texture_state_t* dst,
                                   const skc_mutable_texture_state_t* src) {
    if (!dst || !src) {
        return;
    }
    dst->state.set(src->state);
}

int32_t skc_mutable_texture_state_backend(const skc_mutable_texture_state_t* state) {
    if (!state) {
        return 0;
    }
    return static_cast<int32_t>(state->state.backend());
}

bool skc_mutable_texture_state_is_valid(const skc_mutable_texture_state_t* state) {
    return state && state->state.isValid();
}

void skc_mutable_texture_state_make_vk(skc_mutable_texture_state_t* state,
                                       int32_t image_layout,
                                       uint32_t queue_family_index) {
    if (!state) {
        return;
    }
    state->state = skgpu::MutableTextureStates::MakeVulkan(static_cast<VkImageLayout>(image_layout),
                                                           queue_family_index);
}

int32_t skc_mutable_texture_state_get_vk_image_layout(const skc_mutable_texture_state_t* state) {
    if (!state) {
        return 0;
    }
    return static_cast<int32_t>(skgpu::MutableTextureStates::GetVkImageLayout(state->state));
}

uint32_t skc_mutable_texture_state_get_vk_queue_family_index(
        const skc_mutable_texture_state_t* state) {
    if (!state) {
        return 0;
    }
    return skgpu::MutableTextureStates::GetVkQueueFamilyIndex(state->state);
}

skc_vk_extensions_t* skc_vk_extensions_create(void) {
    return new (std::nothrow) skc_vk_extensions_t;
}

void skc_vk_extensions_destroy(skc_vk_extensions_t* extensions) { delete extensions; }

void skc_vk_extensions_init(skc_vk_extensions_t* extensions,
                            skc_vk_get_proc_fn get_proc,
                            void* user_context,
                            uint64_t instance_handle,
                            uint64_t physical_device_handle,
                            uint32_t instance_extension_count,
                            const char* const* instance_extensions,
                            uint32_t device_extension_count,
                            const char* const* device_extensions) {
    if (!extensions) {
        return;
    }
    extensions->get_proc = get_proc;
    extensions->user_context = user_context;
    skgpu::VulkanGetProc gp;
    if (get_proc) {
        gp = [extensions](const char* name, VkInstance instance, VkDevice device) {
            return reinterpret_cast<PFN_vkVoidFunction>(extensions->get_proc(
                    name,
                    static_cast<uint64_t>(reinterpret_cast<uintptr_t>(instance)),
                    static_cast<uint64_t>(reinterpret_cast<uintptr_t>(device)),
                    extensions->user_context));
        };
    }
    extensions->extensions.init(
            gp,
            reinterpret_cast<VkInstance>(static_cast<uintptr_t>(instance_handle)),
            reinterpret_cast<VkPhysicalDevice>(static_cast<uintptr_t>(physical_device_handle)),
            instance_extension_count,
            instance_extensions,
            device_extension_count,
            device_extensions);
}

bool skc_vk_extensions_has_extension(const skc_vk_extensions_t* extensions,
                                     const char* extension_name,
                                     uint32_t min_version) {
    if (!extensions || !extension_name) {
        return false;
    }
    return extensions->extensions.hasExtension(extension_name, min_version);
}

skc_vk_preferred_features_t* skc_vk_preferred_features_create(void) {
    return new (std::nothrow) skc_vk_preferred_features_t;
}

void skc_vk_preferred_features_destroy(skc_vk_preferred_features_t* features) { delete features; }

void skc_vk_preferred_features_init(skc_vk_preferred_features_t* features,
                                    uint32_t app_api_version) {
    if (!features) {
        return;
    }
    features->features.init(app_api_version);
}

skc_gr_backend_semaphore_t* skc_gr_backend_semaphore_create(void) {
    return new (std::nothrow) skc_gr_backend_semaphore_t;
}

skc_gr_backend_semaphore_t* skc_gr_backend_semaphore_copy(
        const skc_gr_backend_semaphore_t* semaphore) {
    if (!semaphore) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_gr_backend_semaphore_t;
    if (!out) {
        return nullptr;
    }
    out->semaphore = semaphore->semaphore;
    return out;
}

void skc_gr_backend_semaphore_destroy(skc_gr_backend_semaphore_t* semaphore) { delete semaphore; }

int32_t skc_gr_backend_semaphore_backend(const skc_gr_backend_semaphore_t* semaphore) {
    if (!semaphore) {
        return 0;
    }
    return static_cast<int32_t>(semaphore->semaphore.backend());
}

bool skc_gr_backend_semaphore_is_initialized(const skc_gr_backend_semaphore_t* semaphore) {
    return semaphore && semaphore->semaphore.isInitialized();
}

void skc_gr_backend_semaphore_make_mtl(skc_gr_backend_semaphore_t* semaphore,
                                       const void* event_handle,
                                       uint64_t value) {
    if (!semaphore) {
        return;
    }
    semaphore->semaphore =
            GrBackendSemaphores::MakeMtl(reinterpret_cast<GrMTLHandle>(event_handle), value);
}

const void* skc_gr_backend_semaphore_get_mtl_handle(const skc_gr_backend_semaphore_t* semaphore) {
    if (!semaphore) {
        return nullptr;
    }
    return reinterpret_cast<const void*>(GrBackendSemaphores::GetMtlHandle(semaphore->semaphore));
}

uint64_t skc_gr_backend_semaphore_get_mtl_value(const skc_gr_backend_semaphore_t* semaphore) {
    if (!semaphore) {
        return 0;
    }
    return GrBackendSemaphores::GetMtlValue(semaphore->semaphore);
}

void skc_gr_backend_semaphore_make_d3d(skc_gr_backend_semaphore_t* semaphore,
                                       const void* fence_handle,
                                       uint64_t value) {
    if (!semaphore) {
        return;
    }
#ifdef _WIN32
    GrD3DFenceInfo info;
    info.fFence =
            gr_cp<ID3D12Fence>(reinterpret_cast<ID3D12Fence*>(const_cast<void*>(fence_handle)));
    info.fValue = value;
    semaphore->semaphore = GrBackendSemaphores::MakeD3D(info);
#else
    (void)fence_handle;
    (void)value;
#endif
}

const void* skc_gr_backend_semaphore_get_d3d_fence_handle(
        const skc_gr_backend_semaphore_t* semaphore) {
    if (!semaphore) {
        return nullptr;
    }
#ifdef _WIN32
    GrD3DFenceInfo info = GrBackendSemaphores::GetD3DFenceInfo(semaphore->semaphore);
    return info.fFence.get();
#else
    return nullptr;
#endif
}

uint64_t skc_gr_backend_semaphore_get_d3d_fence_value(const skc_gr_backend_semaphore_t* semaphore) {
    if (!semaphore) {
        return 0;
    }
#ifdef _WIN32
    GrD3DFenceInfo info = GrBackendSemaphores::GetD3DFenceInfo(semaphore->semaphore);
    return info.fValue;
#else
    return 0;
#endif
}

void skc_gr_backend_semaphore_make_vk(skc_gr_backend_semaphore_t* semaphore,
                                      uint64_t semaphore_handle) {
    if (!semaphore) {
        return;
    }
    semaphore->semaphore = GrBackendSemaphores::MakeVk(
            reinterpret_cast<VkSemaphore>(static_cast<uintptr_t>(semaphore_handle)));
}

uint64_t skc_gr_backend_semaphore_get_vk_semaphore(const skc_gr_backend_semaphore_t* semaphore) {
    if (!semaphore) {
        return 0;
    }
    return static_cast<uint64_t>(
            reinterpret_cast<uintptr_t>(GrBackendSemaphores::GetVkSemaphore(semaphore->semaphore)));
}

skc_graphite_backend_semaphore_t* skc_graphite_backend_semaphore_create(void) {
    return new (std::nothrow) skc_graphite_backend_semaphore_t;
}

skc_graphite_backend_semaphore_t* skc_graphite_backend_semaphore_copy(
        const skc_graphite_backend_semaphore_t* semaphore) {
    if (!semaphore) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_backend_semaphore_t;
    if (!out) {
        return nullptr;
    }
    out->semaphore = semaphore->semaphore;
    return out;
}

void skc_graphite_backend_semaphore_destroy(skc_graphite_backend_semaphore_t* semaphore) {
    delete semaphore;
}

int32_t skc_graphite_backend_semaphore_backend(const skc_graphite_backend_semaphore_t* semaphore) {
    if (!semaphore) {
        return 0;
    }
    return static_cast<int32_t>(semaphore->semaphore.backend());
}

bool skc_graphite_backend_semaphore_is_valid(const skc_graphite_backend_semaphore_t* semaphore) {
    return semaphore && semaphore->semaphore.isValid();
}

void skc_graphite_backend_semaphore_make_vk(skc_graphite_backend_semaphore_t* semaphore,
                                            uint64_t vk_semaphore) {
    if (!semaphore) {
        return;
    }
    semaphore->semaphore = skgpu::graphite::BackendSemaphores::MakeVulkan(
            reinterpret_cast<VkSemaphore>(static_cast<uintptr_t>(vk_semaphore)));
}

uint64_t skc_graphite_backend_semaphore_get_vk_semaphore(
        const skc_graphite_backend_semaphore_t* semaphore) {
    if (!semaphore) {
        return 0;
    }
    return static_cast<uint64_t>(reinterpret_cast<uintptr_t>(
            skgpu::graphite::BackendSemaphores::GetVkSemaphore(semaphore->semaphore)));
}

void skc_graphite_backend_semaphore_make_mtl(skc_graphite_backend_semaphore_t* semaphore,
                                             const void* event_handle,
                                             uint64_t value) {
    if (!semaphore || !event_handle) {
        return;
    }
#ifdef __APPLE__
    semaphore->semaphore = skgpu::graphite::BackendSemaphores::MakeMetal(
            static_cast<CFTypeRef>(const_cast<void*>(event_handle)), value);
#else
    (void)value;
#endif
}

const void* skc_graphite_backend_semaphore_get_mtl_handle(
        const skc_graphite_backend_semaphore_t* semaphore) {
    if (!semaphore) {
        return nullptr;
    }
#ifdef __APPLE__
    return skgpu::graphite::BackendSemaphores::GetMtlEvent(semaphore->semaphore);
#else
    return nullptr;
#endif
}

uint64_t skc_graphite_backend_semaphore_get_mtl_value(
        const skc_graphite_backend_semaphore_t* semaphore) {
    if (!semaphore) {
        return 0;
    }
#ifdef __APPLE__
    return skgpu::graphite::BackendSemaphores::GetMtlValue(semaphore->semaphore);
#else
    return 0;
#endif
}

skc_graphite_context_options_t* skc_graphite_context_options_create(void) {
    return new (std::nothrow) skc_graphite_context_options_t;
}

skc_graphite_context_options_t* skc_graphite_context_options_copy(
        const skc_graphite_context_options_t* options) {
    if (!options) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_context_options_t;
    if (!out) {
        return nullptr;
    }
    out->options = options->options;
    return out;
}

void skc_graphite_context_options_destroy(skc_graphite_context_options_t* options) {
    delete options;
}

bool skc_graphite_context_options_get_disable_driver_correctness_workarounds(
        const skc_graphite_context_options_t* options) {
    return options ? options->options.fDisableDriverCorrectnessWorkarounds : false;
}

void skc_graphite_context_options_set_disable_driver_correctness_workarounds(
        skc_graphite_context_options_t* options, bool value) {
    if (!options) {
        return;
    }
    options->options.fDisableDriverCorrectnessWorkarounds = value;
}

size_t skc_graphite_context_options_get_gpu_budget_bytes(
        const skc_graphite_context_options_t* options) {
    return options ? options->options.fGpuBudgetInBytes : 0;
}

void skc_graphite_context_options_set_gpu_budget_bytes(skc_graphite_context_options_t* options,
                                                       size_t bytes) {
    if (!options) {
        return;
    }
    options->options.fGpuBudgetInBytes = bytes;
}

int32_t skc_graphite_context_options_get_internal_multisample_count(
        const skc_graphite_context_options_t* options) {
    return options ? static_cast<int32_t>(options->options.fInternalMultisampleCount) : 0;
}

void skc_graphite_context_options_set_internal_multisample_count(
        skc_graphite_context_options_t* options, int32_t sample_count) {
    if (!options) {
        return;
    }
    options->options.fInternalMultisampleCount =
            static_cast<skgpu::graphite::SampleCount>(sample_count);
}

bool skc_graphite_context_options_get_require_ordered_recordings(
        const skc_graphite_context_options_t* options) {
    return options ? options->options.fRequireOrderedRecordings : false;
}

void skc_graphite_context_options_set_require_ordered_recordings(
        skc_graphite_context_options_t* options, bool value) {
    if (!options) {
        return;
    }
    options->options.fRequireOrderedRecordings = value;
}

bool skc_graphite_context_has_unfinished_gpu_work(const void* context) {
    if (!context) {
        return false;
    }
    auto* c = static_cast<const skgpu::graphite::Context*>(context);
    return c->hasUnfinishedGpuWork();
}

void skc_graphite_context_check_async_work_completion(void* context) {
    if (!context) {
        return;
    }
    auto* c = static_cast<skgpu::graphite::Context*>(context);
    c->checkAsyncWorkCompletion();
}

void skc_graphite_context_free_gpu_resources(void* context) {
    if (!context) {
        return;
    }
    auto* c = static_cast<skgpu::graphite::Context*>(context);
    c->freeGpuResources();
}

void skc_graphite_context_perform_deferred_cleanup_ms(void* context, int64_t ms_not_used) {
    if (!context || ms_not_used < 0) {
        return;
    }
    auto* c = static_cast<skgpu::graphite::Context*>(context);
    c->performDeferredCleanup(std::chrono::milliseconds(ms_not_used));
}

size_t skc_graphite_context_current_budgeted_bytes(const void* context) {
    if (!context) {
        return 0;
    }
    auto* c = static_cast<const skgpu::graphite::Context*>(context);
    return c->currentBudgetedBytes();
}

size_t skc_graphite_context_current_purgeable_bytes(const void* context) {
    if (!context) {
        return 0;
    }
    auto* c = static_cast<const skgpu::graphite::Context*>(context);
    return c->currentPurgeableBytes();
}

size_t skc_graphite_context_max_budgeted_bytes(const void* context) {
    if (!context) {
        return 0;
    }
    auto* c = static_cast<const skgpu::graphite::Context*>(context);
    return c->maxBudgetedBytes();
}

void skc_graphite_context_set_max_budgeted_bytes(void* context, size_t bytes) {
    if (!context) {
        return;
    }
    auto* c = static_cast<skgpu::graphite::Context*>(context);
    c->setMaxBudgetedBytes(bytes);
}

bool skc_graphite_context_is_device_lost(const void* context) {
    if (!context) {
        return false;
    }
    auto* c = static_cast<const skgpu::graphite::Context*>(context);
    return c->isDeviceLost();
}

int32_t skc_graphite_context_max_texture_size(const void* context) {
    if (!context) {
        return 0;
    }
    auto* c = static_cast<const skgpu::graphite::Context*>(context);
    return c->maxTextureSize();
}

bool skc_graphite_context_supports_protected_content(const void* context) {
    if (!context) {
        return false;
    }
    auto* c = static_cast<const skgpu::graphite::Context*>(context);
    return c->supportsProtectedContent();
}

skc_graphite_recorder_options_t* skc_graphite_recorder_options_create(void) {
    return new (std::nothrow) skc_graphite_recorder_options_t;
}

skc_graphite_recorder_options_t* skc_graphite_recorder_options_copy(
        const skc_graphite_recorder_options_t* options) {
    if (!options) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_recorder_options_t;
    if (!out) {
        return nullptr;
    }
    out->options.fImageProvider = options->options.fImageProvider;
    out->options.fGpuBudgetInBytes = options->options.fGpuBudgetInBytes;
    out->options.fRequireOrderedRecordings = options->options.fRequireOrderedRecordings;
    out->options.fRecorderOptionsPriv = options->options.fRecorderOptionsPriv;
    return out;
}

void skc_graphite_recorder_options_destroy(skc_graphite_recorder_options_t* options) {
    delete options;
}

size_t skc_graphite_recorder_options_get_gpu_budget_bytes(
        const skc_graphite_recorder_options_t* options) {
    return options ? options->options.fGpuBudgetInBytes : 0;
}

void skc_graphite_recorder_options_set_gpu_budget_bytes(skc_graphite_recorder_options_t* options,
                                                        size_t bytes) {
    if (!options) {
        return;
    }
    options->options.fGpuBudgetInBytes = bytes;
}

bool skc_graphite_recorder_options_has_require_ordered_recordings(
        const skc_graphite_recorder_options_t* options) {
    return options && options->options.fRequireOrderedRecordings.has_value();
}

bool skc_graphite_recorder_options_get_require_ordered_recordings(
        const skc_graphite_recorder_options_t* options) {
    return options && options->options.fRequireOrderedRecordings.value_or(false);
}

void skc_graphite_recorder_options_set_require_ordered_recordings(
        skc_graphite_recorder_options_t* options, bool value) {
    if (!options) {
        return;
    }
    options->options.fRequireOrderedRecordings = value;
}

void skc_graphite_recorder_options_clear_require_ordered_recordings(
        skc_graphite_recorder_options_t* options) {
    if (!options) {
        return;
    }
    options->options.fRequireOrderedRecordings = std::nullopt;
}

void skc_graphite_recorder_options_set_image_provider(
        skc_graphite_recorder_options_t* options, const skc_graphite_image_provider_t* provider) {
    if (!options) {
        return;
    }
    options->options.fImageProvider = provider ? provider->provider : nullptr;
}

skc_graphite_image_provider_t* skc_graphite_recorder_options_get_image_provider(
        const skc_graphite_recorder_options_t* options) {
    if (!options || !options->options.fImageProvider) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_image_provider_t;
    if (!out) {
        return nullptr;
    }
    out->provider = options->options.fImageProvider;
    return out;
}

skc_graphite_image_provider_t* skc_graphite_image_provider_create(
        skc_graphite_image_provider_find_or_create_proc find_or_create_proc, void* user_context) {
    if (!find_or_create_proc) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_image_provider_t;
    if (!out) {
        return nullptr;
    }
    out->provider = sk_make_sp<skc_c_graphite_image_provider>(find_or_create_proc, user_context);
    return out;
}

skc_graphite_image_provider_t* skc_graphite_image_provider_ref(
        const skc_graphite_image_provider_t* provider) {
    if (!provider || !provider->provider) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_image_provider_t;
    if (!out) {
        return nullptr;
    }
    out->provider = provider->provider;
    return out;
}

void skc_graphite_image_provider_destroy(skc_graphite_image_provider_t* provider) {
    delete provider;
}

int32_t skc_graphite_recorder_max_texture_size(const void* recorder) {
    if (!recorder) {
        return 0;
    }
    auto* r = static_cast<const skgpu::graphite::Recorder*>(recorder);
    return r->maxTextureSize();
}

void skc_graphite_recorder_free_gpu_resources(void* recorder) {
    if (!recorder) {
        return;
    }
    auto* r = static_cast<skgpu::graphite::Recorder*>(recorder);
    r->freeGpuResources();
}

void skc_graphite_recorder_perform_deferred_cleanup_ms(void* recorder, int64_t ms_not_used) {
    if (!recorder || ms_not_used < 0) {
        return;
    }
    auto* r = static_cast<skgpu::graphite::Recorder*>(recorder);
    r->performDeferredCleanup(std::chrono::milliseconds(ms_not_used));
}

size_t skc_graphite_recorder_current_budgeted_bytes(const void* recorder) {
    if (!recorder) {
        return 0;
    }
    auto* r = static_cast<const skgpu::graphite::Recorder*>(recorder);
    return r->currentBudgetedBytes();
}

size_t skc_graphite_recorder_current_purgeable_bytes(const void* recorder) {
    if (!recorder) {
        return 0;
    }
    auto* r = static_cast<const skgpu::graphite::Recorder*>(recorder);
    return r->currentPurgeableBytes();
}

size_t skc_graphite_recorder_max_budgeted_bytes(const void* recorder) {
    if (!recorder) {
        return 0;
    }
    auto* r = static_cast<const skgpu::graphite::Recorder*>(recorder);
    return r->maxBudgetedBytes();
}

void skc_graphite_recorder_set_max_budgeted_bytes(void* recorder, size_t bytes) {
    if (!recorder) {
        return;
    }
    auto* r = static_cast<skgpu::graphite::Recorder*>(recorder);
    r->setMaxBudgetedBytes(bytes);
}

skc_graphite_precompile_mask_filter_t* skc_graphite_precompile_mask_filter_blur(void) {
    auto* out = new (std::nothrow) skc_graphite_precompile_mask_filter_t;
    if (!out) {
        return nullptr;
    }
    out->filter = skgpu::graphite::PrecompileMaskFilters::Blur();
    if (!out->filter) {
        delete out;
        return nullptr;
    }
    return out;
}

skc_graphite_precompile_mask_filter_t* skc_graphite_precompile_mask_filter_ref(
        const skc_graphite_precompile_mask_filter_t* filter) {
    if (!filter || !filter->filter) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_precompile_mask_filter_t;
    if (!out) {
        return nullptr;
    }
    out->filter = filter->filter;
    return out;
}

void skc_graphite_precompile_mask_filter_unref(skc_graphite_precompile_mask_filter_t* filter) {
    delete filter;
}

int32_t skc_graphite_precompile_mask_filter_base_type(
        const skc_graphite_precompile_mask_filter_t* filter) {
    if (!filter || !filter->filter) {
        return -1;
    }
    return static_cast<int32_t>(filter->filter->type());
}

static skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_wrap(
        sk_sp<skgpu::graphite::PrecompileColorFilter> filter) {
    if (!filter) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_precompile_color_filter_t;
    if (!out) {
        return nullptr;
    }
    out->filter = std::move(filter);
    return out;
}

static bool skc_collect_precompile_color_filters(
        const skc_graphite_precompile_color_filter_t* const* in_filters,
        int32_t count,
        std::vector<sk_sp<skgpu::graphite::PrecompileColorFilter>>* out_filters) {
    if (!out_filters || !in_filters || count < 0) {
        return false;
    }
    out_filters->clear();
    out_filters->reserve(static_cast<size_t>(count));
    for (int32_t i = 0; i < count; ++i) {
        if (!in_filters[i] || !in_filters[i]->filter) {
            return false;
        }
        out_filters->push_back(in_filters[i]->filter);
    }
    return true;
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_ref(
        const skc_graphite_precompile_color_filter_t* filter) {
    if (!filter || !filter->filter) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_precompile_color_filter_t;
    if (!out) {
        return nullptr;
    }
    out->filter = filter->filter;
    return out;
}

void skc_graphite_precompile_color_filter_unref(skc_graphite_precompile_color_filter_t* filter) {
    delete filter;
}

int32_t skc_graphite_precompile_color_filter_base_type(
        const skc_graphite_precompile_color_filter_t* filter) {
    if (!filter || !filter->filter) {
        return -1;
    }
    return static_cast<int32_t>(filter->filter->type());
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_make_composed(
        const skc_graphite_precompile_color_filter_t* outer,
        const skc_graphite_precompile_color_filter_t* inner) {
    if (!outer || !outer->filter || !inner || !inner->filter) {
        return nullptr;
    }
    return skc_graphite_precompile_color_filter_wrap(outer->filter->makeComposed(inner->filter));
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_compose(
        const skc_graphite_precompile_color_filter_t* const* outers,
        int32_t outer_count,
        const skc_graphite_precompile_color_filter_t* const* inners,
        int32_t inner_count) {
    std::vector<sk_sp<skgpu::graphite::PrecompileColorFilter>> outer_filters;
    std::vector<sk_sp<skgpu::graphite::PrecompileColorFilter>> inner_filters;
    if (!skc_collect_precompile_color_filters(outers, outer_count, &outer_filters) ||
        !skc_collect_precompile_color_filters(inners, inner_count, &inner_filters)) {
        return nullptr;
    }
    return skc_graphite_precompile_color_filter_wrap(
            skgpu::graphite::PrecompileColorFilters::Compose(
                    SkSpan<const sk_sp<skgpu::graphite::PrecompileColorFilter>>(
                            outer_filters.data(), outer_filters.size()),
                    SkSpan<const sk_sp<skgpu::graphite::PrecompileColorFilter>>(
                            inner_filters.data(), inner_filters.size())));
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_blend_modes(
        const int32_t* blend_modes, int32_t count) {
    if (!blend_modes || count <= 0) {
        return nullptr;
    }
    std::vector<SkBlendMode> modes;
    modes.reserve(static_cast<size_t>(count));
    for (int32_t i = 0; i < count; ++i) {
        modes.push_back(static_cast<SkBlendMode>(blend_modes[i]));
    }
    return skc_graphite_precompile_color_filter_wrap(skgpu::graphite::PrecompileColorFilters::Blend(
            SkSpan<const SkBlendMode>(modes.data(), modes.size())));
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_blend(void) {
    return skc_graphite_precompile_color_filter_wrap(
            skgpu::graphite::PrecompileColorFilters::Blend());
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_matrix(void) {
    return skc_graphite_precompile_color_filter_wrap(
            skgpu::graphite::PrecompileColorFilters::Matrix());
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_hsla_matrix(void) {
    return skc_graphite_precompile_color_filter_wrap(
            skgpu::graphite::PrecompileColorFilters::HSLAMatrix());
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_linear_to_srgb_gamma(
        void) {
    return skc_graphite_precompile_color_filter_wrap(
            skgpu::graphite::PrecompileColorFilters::LinearToSRGBGamma());
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_srgb_to_linear_gamma(
        void) {
    return skc_graphite_precompile_color_filter_wrap(
            skgpu::graphite::PrecompileColorFilters::SRGBToLinearGamma());
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_lerp(
        const skc_graphite_precompile_color_filter_t* const* dst_options,
        int32_t dst_count,
        const skc_graphite_precompile_color_filter_t* const* src_options,
        int32_t src_count) {
    std::vector<sk_sp<skgpu::graphite::PrecompileColorFilter>> dst_filters;
    std::vector<sk_sp<skgpu::graphite::PrecompileColorFilter>> src_filters;
    if (!skc_collect_precompile_color_filters(dst_options, dst_count, &dst_filters) ||
        !skc_collect_precompile_color_filters(src_options, src_count, &src_filters)) {
        return nullptr;
    }
    return skc_graphite_precompile_color_filter_wrap(skgpu::graphite::PrecompileColorFilters::Lerp(
            SkSpan<const sk_sp<skgpu::graphite::PrecompileColorFilter>>(dst_filters.data(),
                                                                        dst_filters.size()),
            SkSpan<const sk_sp<skgpu::graphite::PrecompileColorFilter>>(src_filters.data(),
                                                                        src_filters.size())));
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_table(void) {
    return skc_graphite_precompile_color_filter_wrap(
            skgpu::graphite::PrecompileColorFilters::Table());
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_lighting(void) {
    return skc_graphite_precompile_color_filter_wrap(
            skgpu::graphite::PrecompileColorFilters::Lighting());
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_high_contrast(void) {
    return skc_graphite_precompile_color_filter_wrap(
            skgpu::graphite::PrecompileColorFilters::HighContrast());
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_luma(void) {
    return skc_graphite_precompile_color_filter_wrap(
            skgpu::graphite::PrecompileColorFilters::Luma());
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_color_filter_overdraw(void) {
    return skc_graphite_precompile_color_filter_wrap(
            skgpu::graphite::PrecompileColorFilters::Overdraw());
}

static skc_graphite_precompile_blender_t* skc_graphite_precompile_blender_wrap(
        sk_sp<skgpu::graphite::PrecompileBlender> blender) {
    if (!blender) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_precompile_blender_t;
    if (!out) {
        return nullptr;
    }
    out->blender = std::move(blender);
    return out;
}

static skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_wrap(
        sk_sp<skgpu::graphite::PrecompileShader> shader) {
    if (!shader) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_precompile_shader_t;
    if (!out) {
        return nullptr;
    }
    out->shader = std::move(shader);
    return out;
}

static skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_wrap(
        sk_sp<skgpu::graphite::PrecompileImageFilter> image_filter) {
    if (!image_filter) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_precompile_image_filter_t;
    if (!out) {
        return nullptr;
    }
    out->image_filter = std::move(image_filter);
    return out;
}

static bool skc_collect_precompile_shaders(
        const skc_graphite_precompile_shader_t* const* in_shaders,
        int32_t count,
        std::vector<sk_sp<skgpu::graphite::PrecompileShader>>* out_shaders) {
    if (!out_shaders || (!in_shaders && count > 0) || count < 0) {
        return false;
    }
    out_shaders->clear();
    out_shaders->reserve(static_cast<size_t>(count));
    for (int32_t i = 0; i < count; ++i) {
        if (!in_shaders[i] || !in_shaders[i]->shader) {
            return false;
        }
        out_shaders->push_back(in_shaders[i]->shader);
    }
    return true;
}

static bool skc_collect_precompile_blenders(
        const skc_graphite_precompile_blender_t* const* in_blenders,
        int32_t count,
        std::vector<sk_sp<skgpu::graphite::PrecompileBlender>>* out_blenders) {
    if (!out_blenders || (!in_blenders && count > 0) || count < 0) {
        return false;
    }
    out_blenders->clear();
    out_blenders->reserve(static_cast<size_t>(count));
    for (int32_t i = 0; i < count; ++i) {
        if (!in_blenders[i] || !in_blenders[i]->blender) {
            return false;
        }
        out_blenders->push_back(in_blenders[i]->blender);
    }
    return true;
}

static bool skc_collect_color_spaces(const skc_color_space_t* const* in_color_spaces,
                                     int32_t count,
                                     std::vector<sk_sp<SkColorSpace>>* out_color_spaces) {
    if (!out_color_spaces || (!in_color_spaces && count > 0) || count < 0) {
        return false;
    }
    out_color_spaces->clear();
    out_color_spaces->reserve(static_cast<size_t>(count));
    for (int32_t i = 0; i < count; ++i) {
        out_color_spaces->push_back((in_color_spaces[i] && in_color_spaces[i]->color_space)
                                            ? in_color_spaces[i]->color_space
                                            : nullptr);
    }
    return true;
}

static bool skc_collect_precompile_image_filters(
        const skc_graphite_precompile_image_filter_t* const* in_filters,
        int32_t count,
        std::vector<sk_sp<skgpu::graphite::PrecompileImageFilter>>* out_filters) {
    if (!out_filters || (!in_filters && count > 0) || count < 0) {
        return false;
    }
    out_filters->clear();
    out_filters->reserve(static_cast<size_t>(count));
    for (int32_t i = 0; i < count; ++i) {
        if (!in_filters[i] || !in_filters[i]->image_filter) {
            return false;
        }
        out_filters->push_back(in_filters[i]->image_filter);
    }
    return true;
}

static bool skc_collect_precompile_mask_filters(
        const skc_graphite_precompile_mask_filter_t* const* in_filters,
        int32_t count,
        std::vector<sk_sp<skgpu::graphite::PrecompileMaskFilter>>* out_filters) {
    if (!out_filters || (!in_filters && count > 0) || count < 0) {
        return false;
    }
    out_filters->clear();
    out_filters->reserve(static_cast<size_t>(count));
    for (int32_t i = 0; i < count; ++i) {
        if (!in_filters[i] || !in_filters[i]->filter) {
            return false;
        }
        out_filters->push_back(in_filters[i]->filter);
    }
    return true;
}

static bool skc_collect_color_infos(const skc_image_info_t* image_infos,
                                    const skc_color_space_t* const* color_spaces,
                                    int32_t count,
                                    std::vector<SkColorInfo>* out_infos) {
    if (!out_infos || (!image_infos && count > 0) || (!color_spaces && count > 0) || count < 0) {
        return false;
    }
    out_infos->clear();
    out_infos->reserve(static_cast<size_t>(count));
    for (int32_t i = 0; i < count; ++i) {
        const sk_sp<SkColorSpace> cs = (color_spaces[i] && color_spaces[i]->color_space)
                                               ? color_spaces[i]->color_space
                                               : nullptr;
        out_infos->push_back(SkColorInfo(static_cast<SkColorType>(image_infos[i].color_type),
                                         static_cast<SkAlphaType>(image_infos[i].alpha_type),
                                         cs));
    }
    return true;
}

static bool skc_collect_tile_modes(const int32_t* tile_modes,
                                   int32_t count,
                                   std::vector<SkTileMode>* out_tile_modes) {
    if (!out_tile_modes || (!tile_modes && count > 0) || count < 0) {
        return false;
    }
    out_tile_modes->clear();
    out_tile_modes->reserve(static_cast<size_t>(count));
    for (int32_t i = 0; i < count; ++i) {
        out_tile_modes->push_back(static_cast<SkTileMode>(tile_modes[i]));
    }
    return true;
}

skc_graphite_precompile_blender_t* skc_graphite_precompile_blender_ref(
        const skc_graphite_precompile_blender_t* blender) {
    if (!blender || !blender->blender) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_precompile_blender_t;
    if (!out) {
        return nullptr;
    }
    out->blender = blender->blender;
    return out;
}

void skc_graphite_precompile_blender_unref(skc_graphite_precompile_blender_t* blender) {
    delete blender;
}

int32_t skc_graphite_precompile_blender_base_type(
        const skc_graphite_precompile_blender_t* blender) {
    if (!blender || !blender->blender) {
        return -1;
    }
    return static_cast<int32_t>(blender->blender->type());
}

skc_graphite_precompile_blender_t* skc_graphite_precompile_blender_arithmetic(void) {
    return skc_graphite_precompile_blender_wrap(skgpu::graphite::PrecompileBlenders::Arithmetic());
}

skc_graphite_precompile_blender_t* skc_graphite_precompile_blender_mode(int32_t blend_mode) {
    return skc_graphite_precompile_blender_wrap(
            skgpu::graphite::PrecompileBlenders::Mode(static_cast<SkBlendMode>(blend_mode)));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_ref(
        const skc_graphite_precompile_shader_t* shader) {
    if (!shader || !shader->shader) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_precompile_shader_t;
    if (!out) {
        return nullptr;
    }
    out->shader = shader->shader;
    return out;
}

void skc_graphite_precompile_shader_unref(skc_graphite_precompile_shader_t* shader) {
    delete shader;
}

int32_t skc_graphite_precompile_shader_base_type(const skc_graphite_precompile_shader_t* shader) {
    if (!shader || !shader->shader) {
        return -1;
    }
    return static_cast<int32_t>(shader->shader->type());
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_empty(void) {
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::Empty());
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_color(void) {
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::Color());
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_color_with_color_space(
        const skc_color_space_t* color_space) {
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::Color(
            color_space ? color_space->color_space : nullptr));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_blend_modes(
        const int32_t* blend_modes,
        int32_t blend_mode_count,
        const skc_graphite_precompile_shader_t* const* dsts,
        int32_t dst_count,
        const skc_graphite_precompile_shader_t* const* srcs,
        int32_t src_count) {
    if (!blend_modes || blend_mode_count <= 0) {
        return nullptr;
    }
    std::vector<SkBlendMode> modes;
    std::vector<sk_sp<skgpu::graphite::PrecompileShader>> dst_shaders;
    std::vector<sk_sp<skgpu::graphite::PrecompileShader>> src_shaders;
    modes.reserve(static_cast<size_t>(blend_mode_count));
    for (int32_t i = 0; i < blend_mode_count; ++i) {
        modes.push_back(static_cast<SkBlendMode>(blend_modes[i]));
    }
    if (!skc_collect_precompile_shaders(dsts, dst_count, &dst_shaders) ||
        !skc_collect_precompile_shaders(srcs, src_count, &src_shaders)) {
        return nullptr;
    }
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::Blend(
            SkSpan<const SkBlendMode>(modes.data(), modes.size()),
            SkSpan<const sk_sp<skgpu::graphite::PrecompileShader>>(dst_shaders.data(),
                                                                   dst_shaders.size()),
            SkSpan<const sk_sp<skgpu::graphite::PrecompileShader>>(src_shaders.data(),
                                                                   src_shaders.size())));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_blend_blenders(
        const skc_graphite_precompile_blender_t* const* blenders,
        int32_t blender_count,
        const skc_graphite_precompile_shader_t* const* dsts,
        int32_t dst_count,
        const skc_graphite_precompile_shader_t* const* srcs,
        int32_t src_count) {
    std::vector<sk_sp<skgpu::graphite::PrecompileBlender>> blender_options;
    std::vector<sk_sp<skgpu::graphite::PrecompileShader>> dst_shaders;
    std::vector<sk_sp<skgpu::graphite::PrecompileShader>> src_shaders;
    if (!skc_collect_precompile_blenders(blenders, blender_count, &blender_options) ||
        !skc_collect_precompile_shaders(dsts, dst_count, &dst_shaders) ||
        !skc_collect_precompile_shaders(srcs, src_count, &src_shaders)) {
        return nullptr;
    }
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::Blend(
            SkSpan<const sk_sp<skgpu::graphite::PrecompileBlender>>(blender_options.data(),
                                                                    blender_options.size()),
            SkSpan<const sk_sp<skgpu::graphite::PrecompileShader>>(dst_shaders.data(),
                                                                   dst_shaders.size()),
            SkSpan<const sk_sp<skgpu::graphite::PrecompileShader>>(src_shaders.data(),
                                                                   src_shaders.size())));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_coord_clamp(
        const skc_graphite_precompile_shader_t* const* shaders, int32_t shader_count) {
    std::vector<sk_sp<skgpu::graphite::PrecompileShader>> shader_options;
    if (!skc_collect_precompile_shaders(shaders, shader_count, &shader_options)) {
        return nullptr;
    }
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::CoordClamp(
            SkSpan<const sk_sp<skgpu::graphite::PrecompileShader>>(shader_options.data(),
                                                                   shader_options.size())));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_image(
        uint16_t shader_flags,
        const skc_image_info_t* image_infos,
        const skc_color_space_t* const* color_spaces,
        int32_t color_info_count,
        const int32_t* tile_modes,
        int32_t tile_mode_count) {
    std::vector<SkColorInfo> infos;
    std::vector<SkTileMode> tiles;
    if (!skc_collect_color_infos(image_infos, color_spaces, color_info_count, &infos) ||
        !skc_collect_tile_modes(tile_modes, tile_mode_count, &tiles)) {
        return nullptr;
    }
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::Image(
            static_cast<skgpu::graphite::PrecompileShaders::ImageShaderFlags>(shader_flags),
            SkSpan<const SkColorInfo>(infos.data(), infos.size()),
            SkSpan<const SkTileMode>(tiles.data(), tiles.size())));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_image_deprecated(
        const skc_image_info_t* image_infos,
        const skc_color_space_t* const* color_spaces,
        int32_t color_info_count,
        const int32_t* tile_modes,
        int32_t tile_mode_count) {
    std::vector<SkColorInfo> infos;
    std::vector<SkTileMode> tiles;
    if (!skc_collect_color_infos(image_infos, color_spaces, color_info_count, &infos) ||
        !skc_collect_tile_modes(tile_modes, tile_mode_count, &tiles)) {
        return nullptr;
    }
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::Image(
            SkSpan<const SkColorInfo>(infos.data(), infos.size()),
            SkSpan<const SkTileMode>(tiles.data(), tiles.size())));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_raw_image(
        uint16_t shader_flags,
        const skc_image_info_t* image_infos,
        const skc_color_space_t* const* color_spaces,
        int32_t color_info_count,
        const int32_t* tile_modes,
        int32_t tile_mode_count) {
    std::vector<SkColorInfo> infos;
    std::vector<SkTileMode> tiles;
    if (!skc_collect_color_infos(image_infos, color_spaces, color_info_count, &infos) ||
        !skc_collect_tile_modes(tile_modes, tile_mode_count, &tiles)) {
        return nullptr;
    }
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::RawImage(
            static_cast<skgpu::graphite::PrecompileShaders::ImageShaderFlags>(shader_flags),
            SkSpan<const SkColorInfo>(infos.data(), infos.size()),
            SkSpan<const SkTileMode>(tiles.data(), tiles.size())));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_yuv_image(
        uint16_t shader_flags,
        const skc_image_info_t* image_infos,
        const skc_color_space_t* const* color_spaces,
        int32_t color_info_count) {
    std::vector<SkColorInfo> infos;
    if (!skc_collect_color_infos(image_infos, color_spaces, color_info_count, &infos)) {
        return nullptr;
    }
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::YUVImage(
            static_cast<skgpu::graphite::PrecompileShaders::YUVImageShaderFlags>(shader_flags),
            SkSpan<const SkColorInfo>(infos.data(), infos.size())));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_vulkan_ycbcr_image(
        const void* vk_ycbcr_conversion_info,
        uint16_t shader_flags,
        const skc_image_info_t* image_infos,
        const skc_color_space_t* const* color_spaces,
        int32_t color_info_count,
        const int32_t* tile_modes,
        int32_t tile_mode_count) {
    if (!vk_ycbcr_conversion_info) {
        return nullptr;
    }
    std::vector<SkColorInfo> infos;
    std::vector<SkTileMode> tiles;
    if (!skc_collect_color_infos(image_infos, color_spaces, color_info_count, &infos) ||
        !skc_collect_tile_modes(tile_modes, tile_mode_count, &tiles)) {
        return nullptr;
    }
    const auto* ycbcr =
            static_cast<const skgpu::VulkanYcbcrConversionInfo*>(vk_ycbcr_conversion_info);
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::VulkanYCbCrImage(
            *ycbcr,
            static_cast<skgpu::graphite::PrecompileShaders::ImageShaderFlags>(shader_flags),
            SkSpan<const SkColorInfo>(infos.data(), infos.size()),
            SkSpan<const SkTileMode>(tiles.data(), tiles.size())));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_make_fractal_noise(void) {
    return skc_graphite_precompile_shader_wrap(
            skgpu::graphite::PrecompileShaders::MakeFractalNoise());
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_make_turbulence(void) {
    return skc_graphite_precompile_shader_wrap(
            skgpu::graphite::PrecompileShaders::MakeTurbulence());
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_linear_gradient(
        uint16_t gradient_flags) {
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::LinearGradient(
            static_cast<skgpu::graphite::PrecompileShaders::GradientShaderFlags>(gradient_flags)));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_radial_gradient(
        uint16_t gradient_flags) {
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::RadialGradient(
            static_cast<skgpu::graphite::PrecompileShaders::GradientShaderFlags>(gradient_flags)));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_two_point_conical_gradient(
        uint16_t gradient_flags) {
    return skc_graphite_precompile_shader_wrap(
            skgpu::graphite::PrecompileShaders::TwoPointConicalGradient(
                    static_cast<skgpu::graphite::PrecompileShaders::GradientShaderFlags>(
                            gradient_flags)));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_sweep_gradient(
        uint16_t gradient_flags) {
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::SweepGradient(
            static_cast<skgpu::graphite::PrecompileShaders::GradientShaderFlags>(gradient_flags)));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_picture(void) {
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::Picture());
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_local_matrix(
        const skc_graphite_precompile_shader_t* const* shaders,
        int32_t shader_count,
        bool is_perspective) {
    std::vector<sk_sp<skgpu::graphite::PrecompileShader>> shader_options;
    if (!skc_collect_precompile_shaders(shaders, shader_count, &shader_options)) {
        return nullptr;
    }
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::LocalMatrix(
            SkSpan<const sk_sp<skgpu::graphite::PrecompileShader>>(shader_options.data(),
                                                                   shader_options.size()),
            is_perspective));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_color_filter(
        const skc_graphite_precompile_shader_t* const* shaders,
        int32_t shader_count,
        const skc_graphite_precompile_color_filter_t* const* color_filters,
        int32_t color_filter_count) {
    std::vector<sk_sp<skgpu::graphite::PrecompileShader>> shader_options;
    std::vector<sk_sp<skgpu::graphite::PrecompileColorFilter>> filter_options;
    if (!skc_collect_precompile_shaders(shaders, shader_count, &shader_options) ||
        !skc_collect_precompile_color_filters(color_filters, color_filter_count, &filter_options)) {
        return nullptr;
    }
    return skc_graphite_precompile_shader_wrap(skgpu::graphite::PrecompileShaders::ColorFilter(
            SkSpan<const sk_sp<skgpu::graphite::PrecompileShader>>(shader_options.data(),
                                                                   shader_options.size()),
            SkSpan<const sk_sp<skgpu::graphite::PrecompileColorFilter>>(filter_options.data(),
                                                                        filter_options.size())));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_working_color_space(
        const skc_graphite_precompile_shader_t* const* shaders,
        int32_t shader_count,
        const skc_color_space_t* const* input_spaces,
        int32_t input_space_count,
        const skc_color_space_t* const* output_spaces,
        int32_t output_space_count) {
    std::vector<sk_sp<skgpu::graphite::PrecompileShader>> shader_options;
    std::vector<sk_sp<SkColorSpace>> input_options;
    std::vector<sk_sp<SkColorSpace>> output_options;
    if (!skc_collect_precompile_shaders(shaders, shader_count, &shader_options) ||
        !skc_collect_color_spaces(input_spaces, input_space_count, &input_options) ||
        !skc_collect_color_spaces(output_spaces, output_space_count, &output_options)) {
        return nullptr;
    }
    return skc_graphite_precompile_shader_wrap(
            skgpu::graphite::PrecompileShaders::WorkingColorSpace(
                    SkSpan<const sk_sp<skgpu::graphite::PrecompileShader>>(shader_options.data(),
                                                                           shader_options.size()),
                    SkSpan<const sk_sp<SkColorSpace>>(input_options.data(), input_options.size()),
                    SkSpan<const sk_sp<SkColorSpace>>(output_options.data(),
                                                      output_options.size())));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_shader_working_color_space_explicit(
        const skc_graphite_precompile_shader_t* const* shaders,
        int32_t shader_count,
        const skc_graphite_color_space_pair_t* pairs,
        int32_t pair_count) {
    if ((!pairs && pair_count > 0) || pair_count < 0) {
        return nullptr;
    }
    std::vector<sk_sp<skgpu::graphite::PrecompileShader>> shader_options;
    if (!skc_collect_precompile_shaders(shaders, shader_count, &shader_options)) {
        return nullptr;
    }
    std::vector<std::pair<sk_sp<SkColorSpace>, sk_sp<SkColorSpace>>> color_pairs;
    color_pairs.reserve(static_cast<size_t>(pair_count));
    for (int32_t i = 0; i < pair_count; ++i) {
        color_pairs.push_back(std::make_pair(
                (pairs[i].input && pairs[i].input->color_space) ? pairs[i].input->color_space
                                                                : nullptr,
                (pairs[i].output && pairs[i].output->color_space) ? pairs[i].output->color_space
                                                                  : nullptr));
    }
    return skc_graphite_precompile_shader_wrap(
            skgpu::graphite::PrecompileShaders::WorkingColorSpaceExplicit(
                    SkSpan<const sk_sp<skgpu::graphite::PrecompileShader>>(shader_options.data(),
                                                                           shader_options.size()),
                    SkSpan<const std::pair<sk_sp<SkColorSpace>, sk_sp<SkColorSpace>>>(
                            color_pairs.data(), color_pairs.size())));
}

skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_ref(
        const skc_graphite_precompile_image_filter_t* image_filter) {
    if (!image_filter || !image_filter->image_filter) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_precompile_image_filter_t;
    if (!out) {
        return nullptr;
    }
    out->image_filter = image_filter->image_filter;
    return out;
}

void skc_graphite_precompile_image_filter_unref(
        skc_graphite_precompile_image_filter_t* image_filter) {
    delete image_filter;
}

int32_t skc_graphite_precompile_image_filter_base_type(
        const skc_graphite_precompile_image_filter_t* image_filter) {
    if (!image_filter || !image_filter->image_filter) {
        return -1;
    }
    return static_cast<int32_t>(image_filter->image_filter->type());
}

skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_arithmetic(
        const skc_graphite_precompile_image_filter_t* background,
        const skc_graphite_precompile_image_filter_t* foreground) {
    if (!background || !background->image_filter || !foreground || !foreground->image_filter) {
        return nullptr;
    }
    return skc_graphite_precompile_image_filter_wrap(
            skgpu::graphite::PrecompileImageFilters::Arithmetic(background->image_filter,
                                                                foreground->image_filter));
}

skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_blend_mode(
        int32_t blend_mode,
        const skc_graphite_precompile_image_filter_t* background,
        const skc_graphite_precompile_image_filter_t* foreground) {
    if (!background || !background->image_filter || !foreground || !foreground->image_filter) {
        return nullptr;
    }
    return skc_graphite_precompile_image_filter_wrap(
            skgpu::graphite::PrecompileImageFilters::Blend(static_cast<SkBlendMode>(blend_mode),
                                                           background->image_filter,
                                                           foreground->image_filter));
}

skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_blend_blender(
        const skc_graphite_precompile_blender_t* blender,
        const skc_graphite_precompile_image_filter_t* background,
        const skc_graphite_precompile_image_filter_t* foreground) {
    if (!blender || !blender->blender || !background || !background->image_filter || !foreground ||
        !foreground->image_filter) {
        return nullptr;
    }
    return skc_graphite_precompile_image_filter_wrap(skgpu::graphite::PrecompileImageFilters::Blend(
            blender->blender, background->image_filter, foreground->image_filter));
}

skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_blur(
        const skc_graphite_precompile_image_filter_t* input) {
    if (!input || !input->image_filter) {
        return nullptr;
    }
    return skc_graphite_precompile_image_filter_wrap(
            skgpu::graphite::PrecompileImageFilters::Blur(input->image_filter));
}

skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_color_filter(
        const skc_graphite_precompile_color_filter_t* color_filter,
        const skc_graphite_precompile_image_filter_t* input) {
    if (!color_filter || !color_filter->filter || !input || !input->image_filter) {
        return nullptr;
    }
    return skc_graphite_precompile_image_filter_wrap(
            skgpu::graphite::PrecompileImageFilters::ColorFilter(color_filter->filter,
                                                                 input->image_filter));
}

skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_displacement_map(
        const skc_graphite_precompile_image_filter_t* input) {
    if (!input || !input->image_filter) {
        return nullptr;
    }
    return skc_graphite_precompile_image_filter_wrap(
            skgpu::graphite::PrecompileImageFilters::DisplacementMap(input->image_filter));
}

skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_lighting(
        const skc_graphite_precompile_image_filter_t* input) {
    if (!input || !input->image_filter) {
        return nullptr;
    }
    return skc_graphite_precompile_image_filter_wrap(
            skgpu::graphite::PrecompileImageFilters::Lighting(input->image_filter));
}

skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_matrix_convolution(
        const skc_graphite_precompile_image_filter_t* input) {
    if (!input || !input->image_filter) {
        return nullptr;
    }
    return skc_graphite_precompile_image_filter_wrap(
            skgpu::graphite::PrecompileImageFilters::MatrixConvolution(input->image_filter));
}

skc_graphite_precompile_image_filter_t* skc_graphite_precompile_image_filter_morphology(
        const skc_graphite_precompile_image_filter_t* input) {
    if (!input || !input->image_filter) {
        return nullptr;
    }
    return skc_graphite_precompile_image_filter_wrap(
            skgpu::graphite::PrecompileImageFilters::Morphology(input->image_filter));
}

skc_graphite_precompile_shader_t* skc_graphite_precompile_runtime_effect_make_shader(
        const skc_runtime_effect_t* effect) {
    if (!effect || !effect->effect) {
        return nullptr;
    }
    return skc_graphite_precompile_shader_wrap(
            skgpu::graphite::PrecompileRuntimeEffects::MakePrecompileShader(effect->effect));
}

skc_graphite_precompile_color_filter_t* skc_graphite_precompile_runtime_effect_make_color_filter(
        const skc_runtime_effect_t* effect) {
    if (!effect || !effect->effect) {
        return nullptr;
    }
    return skc_graphite_precompile_color_filter_wrap(
            skgpu::graphite::PrecompileRuntimeEffects::MakePrecompileColorFilter(effect->effect));
}

skc_graphite_precompile_blender_t* skc_graphite_precompile_runtime_effect_make_blender(
        const skc_runtime_effect_t* effect) {
    if (!effect || !effect->effect) {
        return nullptr;
    }
    return skc_graphite_precompile_blender_wrap(
            skgpu::graphite::PrecompileRuntimeEffects::MakePrecompileBlender(effect->effect));
}

skc_graphite_precompile_context_t* skc_graphite_context_make_precompile_context(void* context) {
    if (!context) {
        return nullptr;
    }
    auto* c = static_cast<skgpu::graphite::Context*>(context);
    std::unique_ptr<skgpu::graphite::PrecompileContext> precompile_context =
            c->makePrecompileContext();
    if (!precompile_context) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_precompile_context_t;
    if (!out) {
        return nullptr;
    }
    out->context = std::move(precompile_context);
    return out;
}

void skc_graphite_precompile_context_destroy(skc_graphite_precompile_context_t* context) {
    delete context;
}

void skc_graphite_precompile_context_purge_pipelines_not_used_ms(
        skc_graphite_precompile_context_t* context, int64_t ms_not_used) {
    if (!context || !context->context || ms_not_used < 0) {
        return;
    }
    context->context->purgePipelinesNotUsedInMs(std::chrono::milliseconds(ms_not_used));
}

void skc_graphite_precompile_context_report_pipeline_stats(
        skc_graphite_precompile_context_t* context, int32_t stat_option) {
    if (!context || !context->context) {
        return;
    }
    context->context->reportPipelineStats(
            static_cast<skgpu::graphite::PrecompileContext::StatOptions>(stat_option));
}

bool skc_graphite_precompile_context_precompile_serialized_key(
        skc_graphite_precompile_context_t* context, const skc_data_t* serialized_pipeline_key) {
    if (!context || !context->context || !serialized_pipeline_key ||
        !serialized_pipeline_key->data) {
        return false;
    }
    return context->context->precompile(serialized_pipeline_key->data);
}

void* skc_graphite_context_make_vulkan_with_options(const void* vk_backend_context,
                                                    const skc_graphite_context_options_t* options) {
    if (!vk_backend_context) {
        return nullptr;
    }
    const auto* backend = static_cast<const skgpu::VulkanBackendContext*>(vk_backend_context);
    const skgpu::graphite::ContextOptions context_options =
            options ? options->options : skgpu::graphite::ContextOptions();
    std::unique_ptr<skgpu::graphite::Context> context =
            skgpu::graphite::ContextFactory::MakeVulkan(*backend, context_options);
    return context.release();
}

void* skc_graphite_context_make_vulkan(const void* vk_backend_context) {
    return skc_graphite_context_make_vulkan_with_options(vk_backend_context, nullptr);
}

void* skc_graphite_context_make_metal_with_options(
        const skc_gr_mtl_backend_context_t* mtl_backend_context,
        const skc_graphite_context_options_t* options) {
    if (!mtl_backend_context || !mtl_backend_context->device_handle ||
        !mtl_backend_context->queue_handle) {
        return nullptr;
    }
#ifdef __APPLE__
    skgpu::graphite::MtlBackendContext backend{};
    backend.fDevice.retain(
            static_cast<CFTypeRef>(const_cast<void*>(mtl_backend_context->device_handle)));
    backend.fQueue.retain(
            static_cast<CFTypeRef>(const_cast<void*>(mtl_backend_context->queue_handle)));
    const skgpu::graphite::ContextOptions context_options =
            options ? options->options : skgpu::graphite::ContextOptions();
    std::unique_ptr<skgpu::graphite::Context> context =
            skgpu::graphite::ContextFactory::MakeMetal(backend, context_options);
    return context.release();
#else
    (void)options;
    return nullptr;
#endif
}

void* skc_graphite_context_make_metal(const skc_gr_mtl_backend_context_t* mtl_backend_context) {
    return skc_graphite_context_make_metal_with_options(mtl_backend_context, nullptr);
}

void skc_graphite_context_destroy(void* context) {
    delete static_cast<skgpu::graphite::Context*>(context);
}

void* skc_graphite_context_make_dawn_with_options(
        const skc_graphite_dawn_backend_context_t* dawn_backend_context,
        const skc_graphite_context_options_t* options) {
    if (!dawn_backend_context) {
        return nullptr;
    }
#if SKC_HAS_DAWN
    skgpu::graphite::DawnBackendContext backend{};
    backend.fInstance = wgpu::Instance(reinterpret_cast<WGPUInstance>(
            const_cast<void*>(dawn_backend_context->instance_handle)));
    backend.fDevice = wgpu::Device(
            reinterpret_cast<WGPUDevice>(const_cast<void*>(dawn_backend_context->device_handle)));
    backend.fQueue = wgpu::Queue(
            reinterpret_cast<WGPUQueue>(const_cast<void*>(dawn_backend_context->queue_handle)));
    const skgpu::graphite::ContextOptions context_options =
            options ? options->options : skgpu::graphite::ContextOptions();
    std::unique_ptr<skgpu::graphite::Context> context =
            skgpu::graphite::ContextFactory::MakeDawn(backend, context_options);
    return context.release();
#else
    (void)options;
    return nullptr;
#endif
}

void* skc_graphite_context_make_dawn(
        const skc_graphite_dawn_backend_context_t* dawn_backend_context) {
    return skc_graphite_context_make_dawn_with_options(dawn_backend_context, nullptr);
}

skc_graphite_persistent_pipeline_storage_t* skc_graphite_persistent_pipeline_storage_create(
        skc_graphite_persistent_pipeline_storage_load_proc load_proc,
        skc_graphite_persistent_pipeline_storage_store_proc store_proc,
        void* user_context) {
    if (!load_proc || !store_proc) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_persistent_pipeline_storage_t;
    if (!out) {
        return nullptr;
    }
    out->storage = std::make_unique<skc_c_graphite_persistent_pipeline_storage>(
            load_proc, store_proc, user_context);
    return out;
}

void skc_graphite_persistent_pipeline_storage_destroy(
        skc_graphite_persistent_pipeline_storage_t* storage) {
    delete storage;
}

skc_graphite_recording_t* skc_graphite_recorder_snap(void* recorder) {
    if (!recorder) {
        return nullptr;
    }
    auto* r = static_cast<skgpu::graphite::Recorder*>(recorder);
    std::unique_ptr<skgpu::graphite::Recording> recording = r->snap();
    if (!recording) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_recording_t;
    if (!out) {
        return nullptr;
    }
    out->recording = std::move(recording);
    return out;
}

void skc_graphite_recording_destroy(skc_graphite_recording_t* recording) { delete recording; }

skc_graphite_paint_options_t* skc_graphite_paint_options_create(void) {
    return new (std::nothrow) skc_graphite_paint_options_t;
}

skc_graphite_paint_options_t* skc_graphite_paint_options_copy(
        const skc_graphite_paint_options_t* options) {
    if (!options) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_paint_options_t;
    if (!out) {
        return nullptr;
    }
    out->options = options->options;
    return out;
}

void skc_graphite_paint_options_destroy(skc_graphite_paint_options_t* options) { delete options; }

void skc_graphite_paint_options_set_shaders(skc_graphite_paint_options_t* options,
                                            const skc_graphite_precompile_shader_t* const* shaders,
                                            int32_t shader_count) {
    if (!options) {
        return;
    }
    std::vector<sk_sp<skgpu::graphite::PrecompileShader>> shader_options;
    if (!skc_collect_precompile_shaders(shaders, shader_count, &shader_options)) {
        return;
    }
    options->options.setShaders(SkSpan<const sk_sp<skgpu::graphite::PrecompileShader>>(
            shader_options.data(), shader_options.size()));
}

void skc_graphite_paint_options_set_image_filters(
        skc_graphite_paint_options_t* options,
        const skc_graphite_precompile_image_filter_t* const* image_filters,
        int32_t image_filter_count) {
    if (!options) {
        return;
    }
    std::vector<sk_sp<skgpu::graphite::PrecompileImageFilter>> filter_options;
    if (!skc_collect_precompile_image_filters(image_filters, image_filter_count, &filter_options)) {
        return;
    }
    options->options.setImageFilters(SkSpan<const sk_sp<skgpu::graphite::PrecompileImageFilter>>(
            filter_options.data(), filter_options.size()));
}

void skc_graphite_paint_options_set_mask_filters(
        skc_graphite_paint_options_t* options,
        const skc_graphite_precompile_mask_filter_t* const* mask_filters,
        int32_t mask_filter_count) {
    if (!options) {
        return;
    }
    std::vector<sk_sp<skgpu::graphite::PrecompileMaskFilter>> filter_options;
    if (!skc_collect_precompile_mask_filters(mask_filters, mask_filter_count, &filter_options)) {
        return;
    }
    options->options.setMaskFilters(SkSpan<const sk_sp<skgpu::graphite::PrecompileMaskFilter>>(
            filter_options.data(), filter_options.size()));
}

void skc_graphite_paint_options_set_color_filters(
        skc_graphite_paint_options_t* options,
        const skc_graphite_precompile_color_filter_t* const* color_filters,
        int32_t color_filter_count) {
    if (!options) {
        return;
    }
    std::vector<sk_sp<skgpu::graphite::PrecompileColorFilter>> filter_options;
    if (!skc_collect_precompile_color_filters(color_filters, color_filter_count, &filter_options)) {
        return;
    }
    options->options.setColorFilters(SkSpan<const sk_sp<skgpu::graphite::PrecompileColorFilter>>(
            filter_options.data(), filter_options.size()));
}

void skc_graphite_paint_options_set_blend_modes(skc_graphite_paint_options_t* options,
                                                const int32_t* blend_modes,
                                                int32_t blend_mode_count) {
    if (!options || (!blend_modes && blend_mode_count > 0) || blend_mode_count < 0) {
        return;
    }
    std::vector<SkBlendMode> modes;
    modes.reserve(static_cast<size_t>(blend_mode_count));
    for (int32_t i = 0; i < blend_mode_count; ++i) {
        modes.push_back(static_cast<SkBlendMode>(blend_modes[i]));
    }
    options->options.setBlendModes(SkSpan<const SkBlendMode>(modes.data(), modes.size()));
}

void skc_graphite_paint_options_set_blenders(
        skc_graphite_paint_options_t* options,
        const skc_graphite_precompile_blender_t* const* blenders,
        int32_t blender_count) {
    if (!options) {
        return;
    }
    std::vector<sk_sp<skgpu::graphite::PrecompileBlender>> blender_options;
    if (!skc_collect_precompile_blenders(blenders, blender_count, &blender_options)) {
        return;
    }
    options->options.setBlenders(SkSpan<const sk_sp<skgpu::graphite::PrecompileBlender>>(
            blender_options.data(), blender_options.size()));
}

void skc_graphite_paint_options_set_dither(skc_graphite_paint_options_t* options, bool dither) {
    if (!options) {
        return;
    }
    options->options.setDither(dither);
}

void skc_graphite_paint_options_set_paint_color_opaque(skc_graphite_paint_options_t* options,
                                                       bool paint_color_opaque) {
    if (!options) {
        return;
    }
    options->options.setPaintColorIsOpaque(paint_color_opaque);
}

void skc_graphite_render_pass_properties_init_default(
        skc_graphite_render_pass_properties_t* props) {
    if (!props) {
        return;
    }
    props->depth_stencil_flags = static_cast<int32_t>(skgpu::graphite::DepthStencilFlags::kNone);
    props->dst_color_type = static_cast<int32_t>(kRGBA_8888_SkColorType);
    props->dst_color_space = nullptr;
    props->requires_msaa = false;
}

void skc_graphite_precompile(skc_graphite_precompile_context_t* precompile_context,
                             const skc_graphite_paint_options_t* paint_options,
                             uint16_t draw_type_flags,
                             const skc_graphite_render_pass_properties_t* render_pass_properties,
                             int32_t render_pass_property_count) {
    if (!precompile_context || !precompile_context->context || !paint_options ||
        (!render_pass_properties && render_pass_property_count > 0) ||
        render_pass_property_count < 0) {
        return;
    }
    std::vector<skgpu::graphite::RenderPassProperties> pass_props;
    pass_props.reserve(static_cast<size_t>(render_pass_property_count));
    for (int32_t i = 0; i < render_pass_property_count; ++i) {
        skgpu::graphite::RenderPassProperties props{};
        props.fDSFlags = static_cast<skgpu::graphite::DepthStencilFlags>(
                render_pass_properties[i].depth_stencil_flags);
        props.fDstCT = static_cast<SkColorType>(render_pass_properties[i].dst_color_type);
        props.fDstCS = (render_pass_properties[i].dst_color_space &&
                        render_pass_properties[i].dst_color_space->color_space)
                               ? render_pass_properties[i].dst_color_space->color_space
                               : nullptr;
        props.fRequiresMSAA = render_pass_properties[i].requires_msaa;
        pass_props.push_back(std::move(props));
    }
    skgpu::graphite::Precompile(precompile_context->context.get(),
                                paint_options->options,
                                static_cast<skgpu::graphite::DrawTypeFlags>(draw_type_flags),
                                SkSpan<const skgpu::graphite::RenderPassProperties>(
                                        pass_props.data(), pass_props.size()));
}

skc_gr_context_options_t* skc_gr_context_options_create(void) {
    return new (std::nothrow) skc_gr_context_options_t;
}

skc_gr_context_options_t* skc_gr_context_options_copy(const skc_gr_context_options_t* options) {
    if (!options) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_gr_context_options_t;
    if (!out) {
        return nullptr;
    }
    out->options = options->options;
    return out;
}

void skc_gr_context_options_destroy(skc_gr_context_options_t* options) { delete options; }

size_t skc_gr_context_options_get_glyph_cache_texture_maximum_bytes(
        const skc_gr_context_options_t* options) {
    return options ? options->options.fGlyphCacheTextureMaximumBytes : 0;
}

void skc_gr_context_options_set_glyph_cache_texture_maximum_bytes(skc_gr_context_options_t* options,
                                                                  size_t bytes) {
    if (!options) {
        return;
    }
    options->options.fGlyphCacheTextureMaximumBytes = bytes;
}

int32_t skc_gr_context_options_get_internal_multisample_count(
        const skc_gr_context_options_t* options) {
    return options ? options->options.fInternalMultisampleCount : 0;
}

void skc_gr_context_options_set_internal_multisample_count(skc_gr_context_options_t* options,
                                                           int32_t count) {
    if (!options) {
        return;
    }
    options->options.fInternalMultisampleCount = count;
}

bool skc_gr_context_options_get_disable_driver_correctness_workarounds(
        const skc_gr_context_options_t* options) {
    return options ? options->options.fDisableDriverCorrectnessWorkarounds : false;
}

void skc_gr_context_options_set_disable_driver_correctness_workarounds(
        skc_gr_context_options_t* options, bool value) {
    if (!options) {
        return;
    }
    options->options.fDisableDriverCorrectnessWorkarounds = value;
}

void skc_gr_context_options_set_persistent_cache(skc_gr_context_options_t* options,
                                                 skc_gr_persistent_cache_t* cache) {
    if (!options) {
        return;
    }
    options->options.fPersistentCache = (cache && cache->cache) ? cache->cache.get() : nullptr;
}

skc_gr_persistent_cache_t* skc_gr_persistent_cache_create(
        skc_gr_persistent_cache_load_proc load_proc,
        skc_gr_persistent_cache_store_proc store_proc,
        skc_gr_persistent_cache_release_proc release_proc,
        void* user_context) {
    if (!load_proc || !store_proc) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_gr_persistent_cache_t;
    if (!out) {
        return nullptr;
    }
    out->cache = std::make_unique<skc_c_gr_persistent_cache>(
            load_proc, store_proc, release_proc, user_context);
    return out;
}

void skc_gr_persistent_cache_destroy(skc_gr_persistent_cache_t* cache) { delete cache; }

static skc_gr_gl_interface_t* skc_gr_gl_interface_wrap(sk_sp<const GrGLInterface> iface) {
    if (!iface) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_gr_gl_interface_t;
    if (!out) {
        return nullptr;
    }
    out->iface = std::move(iface);
    return out;
}

skc_gr_gl_interface_t* skc_gr_gl_interface_make_native(void) {
#if !defined(SK_DISABLE_LEGACY_GL_MAKE_NATIVE_INTERFACE)
    return skc_gr_gl_interface_wrap(GrGLMakeNativeInterface());
#else
    return nullptr;
#endif
}

skc_gr_gl_interface_t* skc_gr_gl_interface_ref(const skc_gr_gl_interface_t* iface) {
    return (iface && iface->iface) ? skc_gr_gl_interface_wrap(iface->iface) : nullptr;
}

void skc_gr_gl_interface_unref(skc_gr_gl_interface_t* iface) { delete iface; }

bool skc_gr_gl_interface_validate(const skc_gr_gl_interface_t* iface) {
    return iface && iface->iface && iface->iface->validate();
}

struct skc_gr_gl_get_proc_ctx_t {
    void* user_context = nullptr;
    skc_gr_gl_get_proc get_proc = nullptr;
};

static GrGLFuncPtr skc_gr_gl_get_proc_thunk(void* ctx, const char name[]) {
    auto* c = static_cast<skc_gr_gl_get_proc_ctx_t*>(ctx);
    if (!c || !c->get_proc) {
        return nullptr;
    }
    return reinterpret_cast<GrGLFuncPtr>(c->get_proc(c->user_context, name));
}

skc_gr_gl_interface_t* skc_gr_gl_make_assembled_interface(void* user_context,
                                                          skc_gr_gl_get_proc get_proc) {
    if (!get_proc) {
        return nullptr;
    }
    skc_gr_gl_get_proc_ctx_t ctx{user_context, get_proc};
    return skc_gr_gl_interface_wrap(GrGLMakeAssembledInterface(&ctx, skc_gr_gl_get_proc_thunk));
}

skc_gr_gl_interface_t* skc_gr_gl_make_assembled_gl_interface(void* user_context,
                                                             skc_gr_gl_get_proc get_proc) {
    if (!get_proc) {
        return nullptr;
    }
    skc_gr_gl_get_proc_ctx_t ctx{user_context, get_proc};
    return skc_gr_gl_interface_wrap(GrGLMakeAssembledGLInterface(&ctx, skc_gr_gl_get_proc_thunk));
}

skc_gr_gl_interface_t* skc_gr_gl_make_assembled_gles_interface(void* user_context,
                                                               skc_gr_gl_get_proc get_proc) {
    if (!get_proc) {
        return nullptr;
    }
    skc_gr_gl_get_proc_ctx_t ctx{user_context, get_proc};
    return skc_gr_gl_interface_wrap(GrGLMakeAssembledGLESInterface(&ctx, skc_gr_gl_get_proc_thunk));
}

skc_gr_gl_interface_t* skc_gr_gl_make_assembled_webgl_interface(void* user_context,
                                                                skc_gr_gl_get_proc get_proc) {
    if (!get_proc) {
        return nullptr;
    }
    skc_gr_gl_get_proc_ctx_t ctx{user_context, get_proc};
    return skc_gr_gl_interface_wrap(
            GrGLMakeAssembledWebGLInterface(&ctx, skc_gr_gl_get_proc_thunk));
}

skc_gr_gl_interface_t* skc_gr_gl_assemble_interface(void* user_context,
                                                    skc_gr_gl_get_proc get_proc) {
    if (!get_proc) {
        return nullptr;
    }
    skc_gr_gl_get_proc_ctx_t ctx{user_context, get_proc};
    const GrGLInterface* iface = GrGLAssembleInterface(&ctx, skc_gr_gl_get_proc_thunk);
    return iface ? skc_gr_gl_interface_wrap(sk_ref_sp(iface)) : nullptr;
}

skc_gr_gl_interface_t* skc_gr_gl_interface_make_egl(void) {
    return skc_gr_gl_interface_wrap(GrGLInterfaces::MakeEGL());
}

skc_gr_gl_interface_t* skc_gr_gl_interface_make_webgl(void) {
    return skc_gr_gl_interface_wrap(GrGLInterfaces::MakeWebGL());
}

skc_gr_gl_interface_t* skc_gr_gl_interface_make_epoxy_egl(void) {
    return skc_gr_gl_interface_wrap(GrGLInterfaces::MakeEpoxyEGL());
}

skc_gr_gl_interface_t* skc_gr_gl_interface_make_mac(void) {
    return skc_gr_gl_interface_wrap(GrGLInterfaces::MakeMac());
}

skc_gr_gl_interface_t* skc_gr_gl_interface_make_glx(void) {
    return skc_gr_gl_interface_wrap(GrGLInterfaces::MakeGLX());
}

skc_gr_gl_interface_t* skc_gr_gl_interface_make_win(void) {
#ifdef _WIN32
    return skc_gr_gl_interface_wrap(GrGLInterfaces::MakeWin());
#else
    return nullptr;
#endif
}

skc_gr_gl_interface_t* skc_gr_gl_interface_make_ios(void) {
#ifdef __APPLE__
    return skc_gr_gl_interface_wrap(GrGLInterfaces::MakeIOS());
#else
    return nullptr;
#endif
}

static skc_gr_direct_context_t* skc_gr_direct_context_wrap(sk_sp<GrDirectContext> context) {
    if (!context) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_gr_direct_context_t;
    if (!out) {
        return nullptr;
    }
    out->context = std::move(context);
    return out;
}

skc_gr_direct_context_t* skc_gr_direct_context_make_gl_with_interface_and_options(
        const skc_gr_gl_interface_t* iface, const skc_gr_context_options_t* options) {
    if (!iface || !iface->iface || !options) {
        return nullptr;
    }
    return skc_gr_direct_context_wrap(GrDirectContexts::MakeGL(iface->iface, options->options));
}

skc_gr_direct_context_t* skc_gr_direct_context_make_gl_with_interface(
        const skc_gr_gl_interface_t* iface) {
    if (!iface || !iface->iface) {
        return nullptr;
    }
    return skc_gr_direct_context_wrap(GrDirectContexts::MakeGL(iface->iface));
}

skc_gr_direct_context_t* skc_gr_direct_context_make_gl_with_options(
        const skc_gr_context_options_t* options) {
    if (!options) {
        return nullptr;
    }
#if !defined(SK_DISABLE_LEGACY_GL_MAKE_NATIVE_INTERFACE)
    return skc_gr_direct_context_wrap(GrDirectContexts::MakeGL(options->options));
#else
    return nullptr;
#endif
}

skc_gr_direct_context_t* skc_gr_direct_context_make_gl(void) {
#if !defined(SK_DISABLE_LEGACY_GL_MAKE_NATIVE_INTERFACE)
    return skc_gr_direct_context_wrap(GrDirectContexts::MakeGL());
#else
    return nullptr;
#endif
}

skc_gr_direct_context_t* skc_gr_direct_context_make_metal_with_options(
        const skc_gr_mtl_backend_context_t* mtl_backend_context,
        const skc_gr_context_options_t* options) {
    if (!mtl_backend_context || !options) {
        return nullptr;
    }
#ifdef __APPLE__
    GrMtlBackendContext ctx;
    ctx.fDevice = sk_ret_cfp(
            reinterpret_cast<CFTypeRef>(const_cast<void*>(mtl_backend_context->device_handle)));
    ctx.fQueue = sk_ret_cfp(
            reinterpret_cast<CFTypeRef>(const_cast<void*>(mtl_backend_context->queue_handle)));
    return skc_gr_direct_context_wrap(GrDirectContexts::MakeMetal(ctx, options->options));
#else
    return nullptr;
#endif
}

skc_gr_direct_context_t* skc_gr_direct_context_make_metal(
        const skc_gr_mtl_backend_context_t* mtl_backend_context) {
    if (!mtl_backend_context) {
        return nullptr;
    }
#ifdef __APPLE__
    GrMtlBackendContext ctx;
    ctx.fDevice = sk_ret_cfp(
            reinterpret_cast<CFTypeRef>(const_cast<void*>(mtl_backend_context->device_handle)));
    ctx.fQueue = sk_ret_cfp(
            reinterpret_cast<CFTypeRef>(const_cast<void*>(mtl_backend_context->queue_handle)));
    return skc_gr_direct_context_wrap(GrDirectContexts::MakeMetal(ctx));
#else
    return nullptr;
#endif
}

static skgpu::VulkanBackendContext skc_to_vk_backend_context(
        const skc_vk_backend_context_t& in_ctx) {
    skgpu::VulkanBackendContext out{};
    out.fInstance = reinterpret_cast<VkInstance>(static_cast<uintptr_t>(in_ctx.instance_handle));
    out.fPhysicalDevice =
            reinterpret_cast<VkPhysicalDevice>(static_cast<uintptr_t>(in_ctx.physical_device_handle));
    out.fDevice = reinterpret_cast<VkDevice>(static_cast<uintptr_t>(in_ctx.device_handle));
    out.fQueue = reinterpret_cast<VkQueue>(static_cast<uintptr_t>(in_ctx.queue_handle));
    out.fGraphicsQueueIndex = in_ctx.graphics_queue_index;
    out.fMaxAPIVersion = in_ctx.max_api_version;
    out.fVkExtensions = in_ctx.extensions ? &in_ctx.extensions->extensions : nullptr;
    out.fDeviceFeatures = static_cast<const VkPhysicalDeviceFeatures*>(in_ctx.device_features);
    out.fDeviceFeatures2 = static_cast<const VkPhysicalDeviceFeatures2*>(in_ctx.device_features2);
    if (in_ctx.get_proc) {
        auto get_proc = in_ctx.get_proc;
        auto user_context = in_ctx.user_context;
        out.fGetProc = [get_proc, user_context](const char* name, VkInstance instance, VkDevice device) {
            return reinterpret_cast<PFN_vkVoidFunction>(get_proc(
                    name,
                    static_cast<uint64_t>(reinterpret_cast<uintptr_t>(instance)),
                    static_cast<uint64_t>(reinterpret_cast<uintptr_t>(device)),
                    user_context));
        };
    }
    out.fProtectedContext = in_ctx.protected_context ? skgpu::Protected::kYes : skgpu::Protected::kNo;
    return out;
}

skc_gr_direct_context_t* skc_gr_direct_context_make_vulkan_with_options(
        const void* vk_backend_context, const skc_gr_context_options_t* options) {
    if (!vk_backend_context || !options) {
        return nullptr;
    }
    const auto* ctx = static_cast<const skgpu::VulkanBackendContext*>(vk_backend_context);
    return skc_gr_direct_context_wrap(GrDirectContexts::MakeVulkan(*ctx, options->options));
}

skc_gr_direct_context_t* skc_gr_direct_context_make_vulkan(const void* vk_backend_context) {
    if (!vk_backend_context) {
        return nullptr;
    }
    const auto* ctx = static_cast<const skgpu::VulkanBackendContext*>(vk_backend_context);
    return skc_gr_direct_context_wrap(GrDirectContexts::MakeVulkan(*ctx));
}

skc_gr_direct_context_t* skc_gr_direct_context_make_vulkan_from_context_with_options(
        const skc_vk_backend_context_t* vk_backend_context, const skc_gr_context_options_t* options) {
    if (!vk_backend_context || !options) {
        return nullptr;
    }
    auto ctx = skc_to_vk_backend_context(*vk_backend_context);
    return skc_gr_direct_context_wrap(GrDirectContexts::MakeVulkan(ctx, options->options));
}

skc_gr_direct_context_t* skc_gr_direct_context_make_vulkan_from_context(
        const skc_vk_backend_context_t* vk_backend_context) {
    if (!vk_backend_context) {
        return nullptr;
    }
    auto ctx = skc_to_vk_backend_context(*vk_backend_context);
    return skc_gr_direct_context_wrap(GrDirectContexts::MakeVulkan(ctx));
}

skc_vk_backend_context_t skc_vk_backend_context_make(uint64_t instance_handle,
                                                     uint64_t physical_device_handle,
                                                     uint64_t device_handle,
                                                     uint64_t queue_handle,
                                                     uint32_t graphics_queue_index,
                                                     uint32_t max_api_version,
                                                     const skc_vk_extensions_t* extensions,
                                                     const void* device_features,
                                                     const void* device_features2,
                                                     skc_vk_get_proc_fn get_proc,
                                                     void* user_context,
                                                     bool protected_context) {
    skc_vk_backend_context_t out{};
    out.instance_handle = instance_handle;
    out.physical_device_handle = physical_device_handle;
    out.device_handle = device_handle;
    out.queue_handle = queue_handle;
    out.graphics_queue_index = graphics_queue_index;
    out.max_api_version = max_api_version;
    out.extensions = extensions;
    out.device_features = device_features;
    out.device_features2 = device_features2;
    out.get_proc = get_proc;
    out.user_context = user_context;
    out.protected_context = protected_context;
    return out;
}

skc_gr_mtl_backend_context_t skc_gr_mtl_backend_context_make(const void* device_handle,
                                                             const void* queue_handle) {
    skc_gr_mtl_backend_context_t out{};
    out.device_handle = device_handle;
    out.queue_handle = queue_handle;
    return out;
}

skc_gr_d3d_backend_context_t skc_gr_d3d_backend_context_make(const void* adapter_handle,
                                                             const void* device_handle,
                                                             const void* queue_handle,
                                                             const void* memory_allocator_handle,
                                                             bool protected_context) {
    skc_gr_d3d_backend_context_t out{};
    out.adapter_handle = adapter_handle;
    out.device_handle = device_handle;
    out.queue_handle = queue_handle;
    out.memory_allocator_handle = memory_allocator_handle;
    out.protected_context = protected_context;
    return out;
}

void skc_gr_direct_context_destroy(skc_gr_direct_context_t* context) { delete context; }

void skc_gr_direct_context_abandon(skc_gr_direct_context_t* context) {
    if (!context || !context->context) {
        return;
    }
    context->context->abandonContext();
}

void skc_gr_direct_context_reset(skc_gr_direct_context_t* context, uint32_t state) {
    if (!context || !context->context) {
        return;
    }
    context->context->resetContext(state);
}

void skc_gr_direct_context_reset_gl_texture_bindings(skc_gr_direct_context_t* context) {
    if (!context || !context->context) {
        return;
    }
    context->context->resetGLTextureBindings();
}

bool skc_gr_direct_context_abandoned(const skc_gr_direct_context_t* context) {
    return context && context->context && context->context->abandoned();
}

bool skc_gr_direct_context_is_device_lost(skc_gr_direct_context_t* context) {
    return context && context->context && context->context->isDeviceLost();
}

bool skc_gr_direct_context_oomed(skc_gr_direct_context_t* context) {
    return context && context->context && context->context->oomed();
}

void skc_gr_direct_context_release_resources_and_abandon(skc_gr_direct_context_t* context) {
    if (!context || !context->context) {
        return;
    }
    context->context->releaseResourcesAndAbandonContext();
}

size_t skc_gr_direct_context_get_resource_cache_limit(const skc_gr_direct_context_t* context) {
    if (!context || !context->context) {
        return 0;
    }
    return context->context->getResourceCacheLimit();
}

void skc_gr_direct_context_set_resource_cache_limit(skc_gr_direct_context_t* context,
                                                    size_t max_resource_bytes) {
    if (!context || !context->context) {
        return;
    }
    context->context->setResourceCacheLimit(max_resource_bytes);
}

void skc_gr_direct_context_get_resource_cache_usage(const skc_gr_direct_context_t* context,
                                                    int32_t* out_resource_count,
                                                    size_t* out_resource_bytes) {
    if (!out_resource_count && !out_resource_bytes) {
        return;
    }
    if (!context || !context->context) {
        if (out_resource_count) {
            *out_resource_count = 0;
        }
        if (out_resource_bytes) {
            *out_resource_bytes = 0;
        }
        return;
    }
    int count = 0;
    size_t bytes = 0;
    context->context->getResourceCacheUsage(out_resource_count ? &count : nullptr,
                                            out_resource_bytes ? &bytes : nullptr);
    if (out_resource_count) {
        *out_resource_count = count;
    }
    if (out_resource_bytes) {
        *out_resource_bytes = bytes;
    }
}

void skc_gr_direct_context_free_gpu_resources(skc_gr_direct_context_t* context) {
    if (!context || !context->context) {
        return;
    }
    context->context->freeGpuResources();
}

void skc_gr_direct_context_perform_deferred_cleanup_ms(skc_gr_direct_context_t* context,
                                                       int64_t ms_not_used) {
    if (!context || !context->context || ms_not_used < 0) {
        return;
    }
    context->context->performDeferredCleanup(std::chrono::milliseconds(ms_not_used));
}

skc_surface_t* skc_surface_wrap_ca_metal_layer(const skc_gr_recording_context_t* context,
                                               const void* layer,
                                               int32_t origin,
                                               int32_t sample_count,
                                               int32_t color_type,
                                               const skc_color_space_t* color_space,
                                               const skc_surface_props_t* surface_props,
                                               const void** out_drawable) {
    if (!context || !context->context || !layer || !out_drawable) {
        return nullptr;
    }
#ifdef __APPLE__
    GrMTLHandle drawable = nullptr;
    SkSurfaceProps sk_props;
    const SkSurfaceProps* sk_props_ptr = nullptr;
    if (surface_props) {
        sk_props = skc_to_sk_surface_props(*surface_props);
        sk_props_ptr = &sk_props;
    }
    sk_sp<SkSurface> surface =
            SkSurfaces::WrapCAMetalLayer(context->context.get(),
                                         static_cast<GrMTLHandle>(layer),
                                         static_cast<GrSurfaceOrigin>(origin),
                                         sample_count,
                                         static_cast<SkColorType>(color_type),
                                         color_space ? color_space->color_space : nullptr,
                                         sk_props_ptr,
                                         &drawable);
    if (!surface) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    *out_drawable = drawable;
    return out;
#else
    (void)origin;
    (void)sample_count;
    (void)color_type;
    (void)color_space;
    (void)surface_props;
    return nullptr;
#endif
}

skc_surface_t* skc_surface_wrap_mtk_view(const skc_gr_recording_context_t* context,
                                         const void* mtk_view,
                                         int32_t origin,
                                         int32_t sample_count,
                                         int32_t color_type,
                                         const skc_color_space_t* color_space,
                                         const skc_surface_props_t* surface_props) {
    if (!context || !context->context || !mtk_view) {
        return nullptr;
    }
#ifdef __APPLE__
    SkSurfaceProps sk_props;
    const SkSurfaceProps* sk_props_ptr = nullptr;
    if (surface_props) {
        sk_props = skc_to_sk_surface_props(*surface_props);
        sk_props_ptr = &sk_props;
    }
    sk_sp<SkSurface> surface =
            SkSurfaces::WrapMTKView(context->context.get(),
                                    static_cast<GrMTLHandle>(mtk_view),
                                    static_cast<GrSurfaceOrigin>(origin),
                                    sample_count,
                                    static_cast<SkColorType>(color_type),
                                    color_space ? color_space->color_space : nullptr,
                                    sk_props_ptr);
    if (!surface) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
#else
    (void)origin;
    (void)sample_count;
    (void)color_type;
    (void)color_space;
    (void)surface_props;
    return nullptr;
#endif
}

struct skc_gr_texture_release_ctx_t {
    skc_gr_texture_release_proc proc = nullptr;
    void* user_context = nullptr;
};

static void skc_gr_texture_release_thunk(SkImages::ReleaseContext ctx) {
    auto* c = static_cast<skc_gr_texture_release_ctx_t*>(ctx);
    if (!c) {
        return;
    }
    if (c->proc) {
        c->proc(c->user_context);
    }
    delete c;
}

skc_image_t* skc_image_deferred_from_android_hardware_buffer(void* hardware_buffer,
                                                             int32_t alpha_type) {
#if defined(SK_BUILD_FOR_ANDROID)
    sk_sp<SkImage> image = SkImages::DeferredFromAHardwareBuffer(
            static_cast<AHardwareBuffer*>(hardware_buffer), static_cast<SkAlphaType>(alpha_type));
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
#else
    (void)hardware_buffer;
    (void)alpha_type;
    return nullptr;
#endif
}

skc_image_t* skc_image_deferred_from_android_hardware_buffer_with_colorspace(
        void* hardware_buffer,
        int32_t alpha_type,
        const skc_color_space_t* color_space,
        int32_t surface_origin) {
#if defined(SK_BUILD_FOR_ANDROID)
    sk_sp<SkImage> image =
            SkImages::DeferredFromAHardwareBuffer(static_cast<AHardwareBuffer*>(hardware_buffer),
                                                  static_cast<SkAlphaType>(alpha_type),
                                                  color_space ? color_space->color_space : nullptr,
                                                  static_cast<GrSurfaceOrigin>(surface_origin));
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
#else
    (void)hardware_buffer;
    (void)alpha_type;
    (void)color_space;
    (void)surface_origin;
    return nullptr;
#endif
}

skc_image_t* skc_image_texture_from_android_hardware_buffer_with_data(
        const skc_gr_direct_context_t* context,
        const skc_image_info_t* pixmap_info,
        const void* pixmap_pixels,
        size_t pixmap_row_bytes,
        void* hardware_buffer,
        int32_t surface_origin) {
#if defined(SK_BUILD_FOR_ANDROID)
    if (!context || !context->context || !pixmap_info || !pixmap_pixels) {
        return nullptr;
    }
    SkPixmap pixmap = skc_make_pixmap(pixmap_info, pixmap_pixels, pixmap_row_bytes);
    sk_sp<SkImage> image = SkImages::TextureFromAHardwareBufferWithData(
            context->context.get(),
            pixmap,
            static_cast<AHardwareBuffer*>(hardware_buffer),
            static_cast<GrSurfaceOrigin>(surface_origin));
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
#else
    (void)context;
    (void)pixmap_info;
    (void)pixmap_pixels;
    (void)pixmap_row_bytes;
    (void)hardware_buffer;
    (void)surface_origin;
    return nullptr;
#endif
}

skc_image_t* skc_image_pinnable_raster_from_bitmap(const skc_bitmap_t* bitmap) {
    if (!bitmap) {
        return nullptr;
    }
    sk_sp<SkImage> image = SkImages::PinnableRasterFromBitmap(bitmap->bitmap);
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_raster_from_bitmap_no_copy(const skc_bitmap_t* bitmap) {
    if (!bitmap) {
        return nullptr;
    }
    sk_sp<SkImage> image = SkImages::RasterFromBitmapNoCopy(bitmap->bitmap);
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_surface_t* skc_surface_wrap_android_hardware_buffer(const skc_gr_direct_context_t* context,
                                                        void* hardware_buffer,
                                                        int32_t origin,
                                                        const skc_color_space_t* color_space,
                                                        const skc_surface_props_t* surface_props,
                                                        bool from_window) {
#if defined(SK_BUILD_FOR_ANDROID)
    if (!context || !context->context || !hardware_buffer) {
        return nullptr;
    }
    SkSurfaceProps sk_props;
    const SkSurfaceProps* sk_props_ptr = nullptr;
    if (surface_props) {
        sk_props = skc_to_sk_surface_props(*surface_props);
        sk_props_ptr = &sk_props;
    }
    sk_sp<SkSurface> surface =
            SkSurfaces::WrapAndroidHardwareBuffer(context->context.get(),
                                                  static_cast<AHardwareBuffer*>(hardware_buffer),
                                                  static_cast<GrSurfaceOrigin>(origin),
                                                  color_space ? color_space->color_space : nullptr,
                                                  sk_props_ptr,
                                                  from_window);
    if (!surface) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
#else
    (void)context;
    (void)hardware_buffer;
    (void)origin;
    (void)color_space;
    (void)surface_props;
    (void)from_window;
    return nullptr;
#endif
}

skc_surface_t* skc_graphite_surface_wrap_android_hardware_buffer(
        void* recorder,
        void* hardware_buffer,
        const skc_color_space_t* color_space,
        const skc_surface_props_t* surface_props,
        skc_gr_texture_release_proc release_proc,
        void* user_context,
        bool from_window) {
#if defined(SK_BUILD_FOR_ANDROID)
    if (!recorder || !hardware_buffer) {
        return nullptr;
    }
    auto* graphite_recorder = static_cast<skgpu::graphite::Recorder*>(recorder);
    SkSurfaceProps sk_props;
    const SkSurfaceProps* sk_props_ptr = nullptr;
    if (surface_props) {
        sk_props = skc_to_sk_surface_props(*surface_props);
        sk_props_ptr = &sk_props;
    }
    skc_gr_texture_release_ctx_t* release_ctx = nullptr;
    if (release_proc) {
        release_ctx = new (std::nothrow) skc_gr_texture_release_ctx_t;
        if (!release_ctx) {
            return nullptr;
        }
        release_ctx->proc = release_proc;
        release_ctx->user_context = user_context;
    }
    sk_sp<SkSurface> surface = SkSurfaces::WrapAndroidHardwareBuffer(
            graphite_recorder,
            static_cast<AHardwareBuffer*>(hardware_buffer),
            color_space ? color_space->color_space : nullptr,
            sk_props_ptr,
            release_ctx ? skc_gr_texture_release_thunk : nullptr,
            release_ctx,
            from_window);
    if (!surface) {
        delete release_ctx;
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
#else
    (void)recorder;
    (void)hardware_buffer;
    (void)color_space;
    (void)surface_props;
    (void)release_proc;
    (void)user_context;
    (void)from_window;
    return nullptr;
#endif
}

skc_image_t* skc_image_adopt_texture_from(const skc_gr_recording_context_t* context,
                                          const skc_gr_backend_texture_t* backend_texture,
                                          int32_t texture_origin,
                                          int32_t color_type,
                                          int32_t alpha_type,
                                          const skc_color_space_t* color_space) {
    if (!context || !context->context || !backend_texture) {
        return nullptr;
    }
    sk_sp<SkImage> image =
            SkImages::AdoptTextureFrom(context->context.get(),
                                       backend_texture->texture,
                                       static_cast<GrSurfaceOrigin>(texture_origin),
                                       static_cast<SkColorType>(color_type),
                                       static_cast<SkAlphaType>(alpha_type),
                                       color_space ? color_space->color_space : nullptr);
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_borrow_texture_from(const skc_gr_recording_context_t* context,
                                           const skc_gr_backend_texture_t* backend_texture,
                                           int32_t texture_origin,
                                           int32_t color_type,
                                           int32_t alpha_type,
                                           const skc_color_space_t* color_space,
                                           skc_gr_texture_release_proc release_proc,
                                           void* user_context) {
    if (!context || !context->context || !backend_texture) {
        return nullptr;
    }
    skc_gr_texture_release_ctx_t* release_ctx = nullptr;
    if (release_proc) {
        release_ctx = new (std::nothrow) skc_gr_texture_release_ctx_t;
        if (!release_ctx) {
            return nullptr;
        }
        release_ctx->proc = release_proc;
        release_ctx->user_context = user_context;
    }
    sk_sp<SkImage> image =
            SkImages::BorrowTextureFrom(context->context.get(),
                                        backend_texture->texture,
                                        static_cast<GrSurfaceOrigin>(texture_origin),
                                        static_cast<SkColorType>(color_type),
                                        static_cast<SkAlphaType>(alpha_type),
                                        color_space ? color_space->color_space : nullptr,
                                        release_ctx ? skc_gr_texture_release_thunk : nullptr,
                                        release_ctx);
    if (!image) {
        delete release_ctx;
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_texture_from_image(const skc_gr_direct_context_t* context,
                                          const skc_image_t* image,
                                          bool mipmapped,
                                          bool budgeted) {
    if (!context || !context->context || !image || !image->image) {
        return nullptr;
    }
    sk_sp<SkImage> out_image =
            SkImages::TextureFromImage(context->context.get(),
                                       image->image.get(),
                                       mipmapped ? skgpu::Mipmapped::kYes : skgpu::Mipmapped::kNo,
                                       budgeted ? skgpu::Budgeted::kYes : skgpu::Budgeted::kNo);
    if (!out_image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(out_image);
    return out;
}

bool skc_image_get_backend_texture_from_image(const skc_image_t* image,
                                              skc_gr_backend_texture_t* out_texture,
                                              bool flush_pending_io,
                                              int32_t* out_origin) {
    if (!image || !image->image) {
        return false;
    }
    GrSurfaceOrigin origin = kTopLeft_GrSurfaceOrigin;
    GrSurfaceOrigin* origin_ptr = out_origin ? &origin : nullptr;
    GrBackendTexture texture;
    if (!SkImages::GetBackendTextureFromImage(image->image.get(),
                                              out_texture ? &texture : nullptr,
                                              flush_pending_io,
                                              origin_ptr)) {
        return false;
    }
    if (out_texture) {
        out_texture->texture = texture;
    }
    if (out_origin) {
        *out_origin = static_cast<int32_t>(origin);
    }
    return true;
}

bool skc_image_make_backend_texture_from_image(const skc_gr_direct_context_t* context,
                                               const skc_image_t* image,
                                               skc_gr_backend_texture_t* out_texture,
                                               skc_gr_backend_texture_release_t** out_release) {
    if (!context || !context->context || !image || !image->image || !out_texture) {
        return false;
    }
    GrBackendTexture backend_texture;
    SkImages::BackendTextureReleaseProc release_proc;
    bool ok = SkImages::MakeBackendTextureFromImage(
            context->context.get(), image->image, &backend_texture, &release_proc);
    if (!ok) {
        return false;
    }
    out_texture->texture = backend_texture;
    if (out_release) {
        *out_release = nullptr;
        auto* out = new (std::nothrow) skc_gr_backend_texture_release_t;
        if (!out) {
            if (release_proc) {
                release_proc(backend_texture);
            }
            return false;
        }
        out->proc = std::move(release_proc);
        *out_release = out;
    }
    return true;
}

void skc_gr_backend_texture_release_call_and_destroy(skc_gr_backend_texture_release_t* release,
                                                     const skc_gr_backend_texture_t* texture) {
    if (!release) {
        return;
    }
    if (release->proc && texture) {
        release->proc(texture->texture);
    }
    delete release;
}

void skc_gr_backend_texture_release_destroy(skc_gr_backend_texture_release_t* release) {
    delete release;
}

skc_image_t* skc_image_cross_context_texture_from_pixmap(const skc_gr_direct_context_t* context,
                                                         const skc_image_info_t* info,
                                                         const void* pixels,
                                                         size_t row_bytes,
                                                         bool build_mips,
                                                         bool limit_to_max_texture_size) {
    if (!context || !context->context || !info || !pixels) {
        return nullptr;
    }
    SkPixmap pixmap = skc_make_pixmap(info, pixels, row_bytes);
    sk_sp<SkImage> image = SkImages::CrossContextTextureFromPixmap(
            context->context.get(), pixmap, build_mips, limit_to_max_texture_size);
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_texture_from_compressed_texture(
        const skc_gr_recording_context_t* context,
        const skc_gr_backend_texture_t* backend_texture,
        int32_t origin,
        int32_t alpha_type,
        const skc_color_space_t* color_space,
        skc_gr_texture_release_proc release_proc,
        void* user_context) {
    if (!context || !context->context || !backend_texture) {
        return nullptr;
    }
    skc_gr_texture_release_ctx_t* release_ctx = nullptr;
    if (release_proc) {
        release_ctx = new (std::nothrow) skc_gr_texture_release_ctx_t;
        if (!release_ctx) {
            return nullptr;
        }
        release_ctx->proc = release_proc;
        release_ctx->user_context = user_context;
    }
    sk_sp<SkImage> image = SkImages::TextureFromCompressedTexture(
            context->context.get(),
            backend_texture->texture,
            static_cast<GrSurfaceOrigin>(origin),
            static_cast<SkAlphaType>(alpha_type),
            color_space ? color_space->color_space : nullptr,
            release_ctx ? skc_gr_texture_release_thunk : nullptr,
            release_ctx);
    if (!image) {
        delete release_ctx;
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_texture_from_compressed_texture_data(const skc_gr_direct_context_t* context,
                                                            const skc_data_t* data,
                                                            int32_t width,
                                                            int32_t height,
                                                            int32_t compression_type,
                                                            bool mipmapped,
                                                            bool is_protected) {
    if (!context || !context->context || !data || !data->data) {
        return nullptr;
    }
    sk_sp<SkImage> image = SkImages::TextureFromCompressedTextureData(
            context->context.get(),
            data->data,
            width,
            height,
            static_cast<SkTextureCompressionType>(compression_type),
            mipmapped ? skgpu::Mipmapped::kYes : skgpu::Mipmapped::kNo,
            is_protected ? GrProtected::kYes : GrProtected::kNo);
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_texture_from_yuva_pixmaps(const skc_gr_recording_context_t* context,
                                                 const skc_yuva_pixmaps_t* pixmaps,
                                                 bool build_mips,
                                                 bool limit_to_max_texture_size,
                                                 const skc_color_space_t* image_color_space) {
    if (!context || !context->context || !pixmaps || !pixmaps->pixmaps.isValid()) {
        return nullptr;
    }
    sk_sp<SkImage> image = SkImages::TextureFromYUVAPixmaps(
            context->context.get(),
            pixmaps->pixmaps,
            build_mips ? skgpu::Mipmapped::kYes : skgpu::Mipmapped::kNo,
            limit_to_max_texture_size,
            image_color_space ? image_color_space->color_space : nullptr);
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_texture_from_yuva_textures(
        const skc_gr_recording_context_t* context,
        const skc_gr_yuva_backend_textures_t* yuva_textures,
        const skc_color_space_t* image_color_space,
        skc_gr_texture_release_proc release_proc,
        void* user_context) {
    if (!context || !context->context || !yuva_textures) {
        return nullptr;
    }
    skc_gr_texture_release_ctx_t* release_ctx = nullptr;
    if (release_proc) {
        release_ctx = new (std::nothrow) skc_gr_texture_release_ctx_t;
        if (!release_ctx) {
            return nullptr;
        }
        release_ctx->proc = release_proc;
        release_ctx->user_context = user_context;
    }
    sk_sp<SkImage> image = SkImages::TextureFromYUVATextures(
            context->context.get(),
            yuva_textures->textures,
            image_color_space ? image_color_space->color_space : nullptr,
            release_ctx ? skc_gr_texture_release_thunk : nullptr,
            release_ctx);
    if (!image) {
        delete release_ctx;
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_image_subset_texture_from(const skc_gr_direct_context_t* context,
                                           const skc_image_t* image,
                                           const skc_irect_t* subset) {
    if (!context || !context->context || !image || !image->image || !subset) {
        return nullptr;
    }
    sk_sp<SkImage> out_image = SkImages::SubsetTextureFrom(
            context->context.get(), image->image.get(), skc_to_sk_irect(*subset));
    if (!out_image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(out_image);
    return out;
}

skc_image_t* skc_image_make_with_filter_ganesh(const skc_gr_recording_context_t* context,
                                               const skc_image_t* src,
                                               const skc_image_filter_t* filter,
                                               const skc_irect_t* subset,
                                               const skc_irect_t* clip_bounds,
                                               skc_irect_t* out_subset,
                                               skc_ipoint_t* out_offset) {
    if (!context || !context->context || !src || !src->image || !filter || !filter->filter ||
        !subset || !clip_bounds || !out_subset || !out_offset) {
        return nullptr;
    }
    SkIRect sk_out_subset;
    SkIPoint sk_out_offset;
    sk_sp<SkImage> out_image = SkImages::MakeWithFilter(context->context.get(),
                                                        src->image,
                                                        filter->filter.get(),
                                                        skc_to_sk_irect(*subset),
                                                        skc_to_sk_irect(*clip_bounds),
                                                        &sk_out_subset,
                                                        &sk_out_offset);
    if (!out_image) {
        return nullptr;
    }
    *out_subset = skc_from_sk_irect(sk_out_subset);
    *out_offset = skc_from_sk_ipoint(sk_out_offset);
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(out_image);
    return out;
}

skc_image_t* skc_graphite_image_wrap_texture(void* recorder,
                                             const skc_graphite_backend_texture_t* backend_texture,
                                             int32_t color_type,
                                             int32_t alpha_type,
                                             const skc_color_space_t* color_space,
                                             int32_t origin,
                                             bool generate_mipmaps_from_base,
                                             skc_gr_texture_release_proc release_proc,
                                             void* user_context,
                                             const char* label) {
    if (!recorder || !backend_texture) {
        return nullptr;
    }
    auto* graphite_recorder = static_cast<skgpu::graphite::Recorder*>(recorder);
    skc_gr_texture_release_ctx_t* release_ctx = nullptr;
    if (release_proc) {
        release_ctx = new (std::nothrow) skc_gr_texture_release_ctx_t;
        if (!release_ctx) {
            return nullptr;
        }
        release_ctx->proc = release_proc;
        release_ctx->user_context = user_context;
    }
    sk_sp<SkImage> image = SkImages::WrapTexture(
            graphite_recorder,
            backend_texture->texture,
            static_cast<SkColorType>(color_type),
            static_cast<SkAlphaType>(alpha_type),
            color_space ? color_space->color_space : nullptr,
            static_cast<skgpu::Origin>(origin),
            generate_mipmaps_from_base ? SkImages::GenerateMipmapsFromBase::kYes
                                       : SkImages::GenerateMipmapsFromBase::kNo,
            release_ctx ? skc_gr_texture_release_thunk : nullptr,
            release_ctx,
            label ? std::string_view(label) : std::string_view());
    if (!image) {
        delete release_ctx;
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_graphite_image_texture_from_image(void* recorder,
                                                   const skc_image_t* image,
                                                   bool required_mipmapped) {
    if (!recorder || !image || !image->image) {
        return nullptr;
    }
    auto* graphite_recorder = static_cast<skgpu::graphite::Recorder*>(recorder);
    SkImage::RequiredProperties props{};
    props.fMipmapped = required_mipmapped;
    sk_sp<SkImage> out_image =
            SkImages::TextureFromImage(graphite_recorder, image->image.get(), props);
    if (!out_image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(out_image);
    return out;
}

skc_image_t* skc_graphite_image_texture_from_yuva_pixmaps(
        void* recorder,
        const skc_yuva_pixmaps_t* pixmaps,
        bool required_mipmapped,
        bool limit_to_max_texture_size,
        const skc_color_space_t* image_color_space,
        const char* label) {
    if (!recorder || !pixmaps || !pixmaps->pixmaps.isValid()) {
        return nullptr;
    }
    auto* graphite_recorder = static_cast<skgpu::graphite::Recorder*>(recorder);
    SkImage::RequiredProperties props{};
    props.fMipmapped = required_mipmapped;
    sk_sp<SkImage> image = SkImages::TextureFromYUVAPixmaps(
            graphite_recorder,
            pixmaps->pixmaps,
            props,
            limit_to_max_texture_size,
            image_color_space ? image_color_space->color_space : nullptr,
            label ? std::string_view(label) : std::string_view());
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_graphite_image_texture_from_yuva_textures(
        void* recorder,
        const skc_graphite_yuva_backend_textures_t* yuva_backend_textures,
        const skc_color_space_t* image_color_space,
        skc_gr_texture_release_proc release_proc,
        void* user_context,
        const char* label) {
    if (!recorder || !yuva_backend_textures || !yuva_backend_textures->textures) {
        return nullptr;
    }
    auto* graphite_recorder = static_cast<skgpu::graphite::Recorder*>(recorder);
    skc_gr_texture_release_ctx_t* release_ctx = nullptr;
    if (release_proc) {
        release_ctx = new (std::nothrow) skc_gr_texture_release_ctx_t;
        if (!release_ctx) {
            return nullptr;
        }
        release_ctx->proc = release_proc;
        release_ctx->user_context = user_context;
    }
    sk_sp<SkImage> image = SkImages::TextureFromYUVATextures(
            graphite_recorder,
            *yuva_backend_textures->textures,
            image_color_space ? image_color_space->color_space : nullptr,
            release_ctx ? skc_gr_texture_release_thunk : nullptr,
            release_ctx,
            label ? std::string_view(label) : std::string_view());
    if (!image) {
        delete release_ctx;
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_graphite_image_texture_from_yuva_images(
        void* recorder,
        const skc_yuva_info_t* yuva_info,
        const skc_image_t* const* images,
        int32_t image_count,
        const skc_color_space_t* image_color_space) {
    if (!recorder || !yuva_info || !images || image_count < 0) {
        return nullptr;
    }
    auto* graphite_recorder = static_cast<skgpu::graphite::Recorder*>(recorder);
    std::vector<sk_sp<SkImage>> planes;
    planes.reserve(static_cast<size_t>(image_count));
    for (int32_t i = 0; i < image_count; ++i) {
        if (!images[i] || !images[i]->image) {
            return nullptr;
        }
        planes.push_back(images[i]->image);
    }
    sk_sp<SkImage> image = SkImages::TextureFromYUVAImages(
            graphite_recorder,
            yuva_info->yuva_info,
            SkSpan<const sk_sp<SkImage>>(planes.data(), planes.size()),
            image_color_space ? image_color_space->color_space : nullptr);
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_graphite_image_subset_texture_from(void* recorder,
                                                    const skc_image_t* image,
                                                    const skc_irect_t* subset,
                                                    bool required_mipmapped) {
    if (!recorder || !image || !image->image || !subset) {
        return nullptr;
    }
    auto* graphite_recorder = static_cast<skgpu::graphite::Recorder*>(recorder);
    SkImage::RequiredProperties props{};
    props.fMipmapped = required_mipmapped;
    sk_sp<SkImage> out_image = SkImages::SubsetTextureFrom(
            graphite_recorder, image->image.get(), skc_to_sk_irect(*subset), props);
    if (!out_image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(out_image);
    return out;
}

skc_image_t* skc_graphite_image_make_with_filter(void* recorder,
                                                 const skc_image_t* src,
                                                 const skc_image_filter_t* filter,
                                                 const skc_irect_t* subset,
                                                 const skc_irect_t* clip_bounds,
                                                 skc_irect_t* out_subset,
                                                 skc_ipoint_t* out_offset) {
    if (!recorder || !src || !src->image || !filter || !filter->filter || !subset || !clip_bounds ||
        !out_subset || !out_offset) {
        return nullptr;
    }
    auto* graphite_recorder = static_cast<skgpu::graphite::Recorder*>(recorder);
    SkIRect sk_out_subset;
    SkIPoint sk_out_offset;
    sk_sp<SkImage> out_image = SkImages::MakeWithFilter(graphite_recorder,
                                                        src->image,
                                                        filter->filter.get(),
                                                        skc_to_sk_irect(*subset),
                                                        skc_to_sk_irect(*clip_bounds),
                                                        &sk_out_subset,
                                                        &sk_out_offset);
    if (!out_image) {
        return nullptr;
    }
    *out_subset = skc_from_sk_irect(sk_out_subset);
    *out_offset = skc_from_sk_ipoint(sk_out_offset);
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(out_image);
    return out;
}

struct skc_graphite_promise_callbacks_t {
    skc_graphite_promise_texture_fulfill_proc fulfill_proc = nullptr;
    skc_graphite_promise_image_release_proc image_release_proc = nullptr;
    skc_graphite_promise_texture_release_proc texture_release_proc = nullptr;
};

static std::tuple<skgpu::graphite::BackendTexture, SkImages::GraphitePromiseTextureReleaseContext>
skc_graphite_promise_fulfill_thunk(SkImages::GraphitePromiseTextureFulfillContext fulfill_context) {
    if (!fulfill_context) {
        return {};
    }
    auto** payload = static_cast<void**>(fulfill_context);
    auto* callbacks = static_cast<skc_graphite_promise_callbacks_t*>(payload[0]);
    void* user_fulfill_context = payload[1];
    if (!callbacks || !callbacks->fulfill_proc) {
        return {};
    }
    skc_graphite_backend_texture_t out_tex{};
    void* release_ctx = nullptr;
    if (!callbacks->fulfill_proc(user_fulfill_context, &out_tex, &release_ctx)) {
        return {};
    }
    auto* release_payload = new (std::nothrow) void*[2];
    if (!release_payload) {
        return {};
    }
    release_payload[0] = callbacks;
    release_payload[1] = release_ctx;
    return {out_tex.texture, release_payload};
}

static void skc_graphite_promise_image_release_thunk(
        SkImages::GraphitePromiseImageContext image_context) {
    auto** payload = static_cast<void**>(image_context);
    if (!payload) {
        return;
    }
    auto* callbacks = static_cast<skc_graphite_promise_callbacks_t*>(payload[0]);
    void* user_image_context = payload[1];
    if (callbacks && callbacks->image_release_proc) {
        callbacks->image_release_proc(user_image_context);
    }
    auto* plane_payloads = static_cast<void**>(payload[2]);
    if (plane_payloads) {
        for (int i = 0; i < SkYUVAInfo::kMaxPlanes; ++i) {
            delete[] static_cast<void**>(plane_payloads[i]);
        }
        delete[] plane_payloads;
    }
    delete[] payload;
    delete callbacks;
}

static void skc_graphite_promise_texture_release_thunk(
        SkImages::GraphitePromiseTextureReleaseContext texture_release_context) {
    auto** payload = static_cast<void**>(texture_release_context);
    if (!payload) {
        return;
    }
    auto* callbacks = static_cast<skc_graphite_promise_callbacks_t*>(payload[0]);
    void* user_release_context = payload[1];
    if (callbacks && callbacks->texture_release_proc) {
        callbacks->texture_release_proc(user_release_context);
    }
    delete[] payload;
}

skc_image_t* skc_graphite_image_promise_texture_from(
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
        const char* label) {
    if (!recorder || !texture_info || !fulfill_proc || !image_release_proc ||
        !texture_release_proc) {
        return nullptr;
    }
    auto* graphite_recorder = static_cast<skgpu::graphite::Recorder*>(recorder);
    auto* callbacks = new (std::nothrow) skc_graphite_promise_callbacks_t;
    if (!callbacks) {
        return nullptr;
    }
    callbacks->fulfill_proc = fulfill_proc;
    callbacks->image_release_proc = image_release_proc;
    callbacks->texture_release_proc = texture_release_proc;

    auto* image_payload = new (std::nothrow) void*[3];
    if (!image_payload) {
        delete callbacks;
        return nullptr;
    }
    image_payload[0] = callbacks;
    image_payload[1] = image_context;
    image_payload[2] = nullptr;

    SkColorInfo color_info(static_cast<SkColorType>(color_type),
                           static_cast<SkAlphaType>(alpha_type),
                           color_space ? color_space->color_space : nullptr);
    sk_sp<SkImage> image =
            SkImages::PromiseTextureFrom(graphite_recorder,
                                         SkISize::Make(width, height),
                                         texture_info->info,
                                         color_info,
                                         static_cast<skgpu::Origin>(origin),
                                         static_cast<skgpu::graphite::Volatile>(is_volatile),
                                         skc_graphite_promise_fulfill_thunk,
                                         skc_graphite_promise_image_release_thunk,
                                         skc_graphite_promise_texture_release_thunk,
                                         image_payload,
                                         label ? std::string_view(label) : std::string_view());
    if (!image) {
        skc_graphite_promise_image_release_thunk(image_payload);
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_graphite_image_promise_texture_from_yuva(
        void* recorder,
        const skc_graphite_yuva_backend_texture_info_t* backend_texture_info,
        const skc_color_space_t* image_color_space,
        bool is_volatile,
        skc_graphite_promise_texture_fulfill_proc fulfill_proc,
        skc_graphite_promise_image_release_proc image_release_proc,
        skc_graphite_promise_texture_release_proc texture_release_proc,
        void* image_context,
        void* plane_contexts[4],
        const char* label) {
    if (!recorder || !backend_texture_info || !fulfill_proc || !image_release_proc ||
        !texture_release_proc || !plane_contexts) {
        return nullptr;
    }
    auto* graphite_recorder = static_cast<skgpu::graphite::Recorder*>(recorder);
    auto* callbacks = new (std::nothrow) skc_graphite_promise_callbacks_t;
    if (!callbacks) {
        return nullptr;
    }
    callbacks->fulfill_proc = fulfill_proc;
    callbacks->image_release_proc = image_release_proc;
    callbacks->texture_release_proc = texture_release_proc;

    auto* image_payload = new (std::nothrow) void*[3];
    if (!image_payload) {
        delete callbacks;
        return nullptr;
    }
    image_payload[0] = callbacks;
    image_payload[1] = image_context;
    image_payload[2] = nullptr;

    auto** fulfill_payloads = new (std::nothrow) void*[SkYUVAInfo::kMaxPlanes];
    if (!fulfill_payloads) {
        delete[] image_payload;
        delete callbacks;
        return nullptr;
    }
    for (int i = 0; i < SkYUVAInfo::kMaxPlanes; ++i) {
        fulfill_payloads[i] = nullptr;
    }
    image_payload[2] = fulfill_payloads;
    for (int i = 0; i < SkYUVAInfo::kMaxPlanes; ++i) {
        auto* payload = new (std::nothrow) void*[2];
        if (!payload) {
            for (int j = 0; j < i; ++j) {
                delete[] static_cast<void**>(fulfill_payloads[j]);
            }
            delete[] fulfill_payloads;
            delete[] image_payload;
            delete callbacks;
            return nullptr;
        }
        payload[0] = callbacks;
        payload[1] = plane_contexts[i];
        fulfill_payloads[i] = payload;
    }

    sk_sp<SkImage> image = SkImages::PromiseTextureFromYUVA(
            graphite_recorder,
            backend_texture_info->info,
            image_color_space ? image_color_space->color_space : nullptr,
            static_cast<skgpu::graphite::Volatile>(is_volatile),
            skc_graphite_promise_fulfill_thunk,
            skc_graphite_promise_image_release_thunk,
            skc_graphite_promise_texture_release_thunk,
            image_payload,
            reinterpret_cast<SkImages::GraphitePromiseTextureFulfillContext*>(fulfill_payloads),
            label ? std::string_view(label) : std::string_view());
    if (!image) {
        skc_graphite_promise_image_release_thunk(image_payload);
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_graphite_surface_as_image(const skc_surface_t* surface) {
    if (!surface || !surface->surface) {
        return nullptr;
    }
    sk_sp<SkImage> image = SkSurfaces::AsImage(surface->surface);
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_image_t* skc_graphite_surface_as_image_copy(const skc_surface_t* surface,
                                                const skc_irect_t* subset,
                                                bool mipmapped) {
    if (!surface || !surface->surface) {
        return nullptr;
    }
    const SkIRect* subset_ptr = nullptr;
    SkIRect sk_subset;
    if (subset) {
        sk_subset = skc_to_sk_irect(*subset);
        subset_ptr = &sk_subset;
    }
    sk_sp<SkImage> image =
            SkSurfaces::AsImageCopy(surface->surface,
                                    subset_ptr,
                                    mipmapped ? skgpu::Mipmapped::kYes : skgpu::Mipmapped::kNo);
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_surface_t* skc_graphite_surface_render_target(void* recorder,
                                                  const skc_image_info_t* image_info,
                                                  bool mipmapped,
                                                  const skc_surface_props_t* surface_props,
                                                  const char* label) {
    if (!recorder || !image_info) {
        return nullptr;
    }
    auto* graphite_recorder = static_cast<skgpu::graphite::Recorder*>(recorder);
    SkSurfaceProps sk_props;
    const SkSurfaceProps* sk_props_ptr = nullptr;
    if (surface_props) {
        sk_props = skc_to_sk_surface_props(*surface_props);
        sk_props_ptr = &sk_props;
    }
    sk_sp<SkSurface> surface =
            SkSurfaces::RenderTarget(graphite_recorder,
                                     skc_to_sk_image_info(*image_info),
                                     mipmapped ? skgpu::Mipmapped::kYes : skgpu::Mipmapped::kNo,
                                     sk_props_ptr,
                                     label ? std::string_view(label) : std::string_view());
    if (!surface) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
}

skc_surface_t* skc_graphite_surface_wrap_backend_texture_with_color_type(
        void* recorder,
        const skc_graphite_backend_texture_t* backend_texture,
        int32_t color_type,
        const skc_color_space_t* color_space,
        const skc_surface_props_t* surface_props,
        skc_gr_texture_release_proc release_proc,
        void* user_context,
        const char* label) {
    if (!recorder || !backend_texture) {
        return nullptr;
    }
    auto* graphite_recorder = static_cast<skgpu::graphite::Recorder*>(recorder);
    SkSurfaceProps sk_props;
    const SkSurfaceProps* sk_props_ptr = nullptr;
    if (surface_props) {
        sk_props = skc_to_sk_surface_props(*surface_props);
        sk_props_ptr = &sk_props;
    }
    skc_gr_texture_release_ctx_t* release_ctx = nullptr;
    if (release_proc) {
        release_ctx = new (std::nothrow) skc_gr_texture_release_ctx_t;
        if (!release_ctx) {
            return nullptr;
        }
        release_ctx->proc = release_proc;
        release_ctx->user_context = user_context;
    }
    sk_sp<SkSurface> surface =
            SkSurfaces::WrapBackendTexture(graphite_recorder,
                                           backend_texture->texture,
                                           static_cast<SkColorType>(color_type),
                                           color_space ? color_space->color_space : nullptr,
                                           sk_props_ptr,
                                           release_ctx ? skc_gr_texture_release_thunk : nullptr,
                                           release_ctx,
                                           label ? std::string_view(label) : std::string_view());
    if (!surface) {
        delete release_ctx;
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
}

skc_surface_t* skc_graphite_surface_wrap_backend_texture(
        void* recorder,
        const skc_graphite_backend_texture_t* backend_texture,
        const skc_color_space_t* color_space,
        const skc_surface_props_t* surface_props,
        skc_gr_texture_release_proc release_proc,
        void* user_context,
        const char* label) {
    if (!recorder || !backend_texture) {
        return nullptr;
    }
    auto* graphite_recorder = static_cast<skgpu::graphite::Recorder*>(recorder);
    SkSurfaceProps sk_props;
    const SkSurfaceProps* sk_props_ptr = nullptr;
    if (surface_props) {
        sk_props = skc_to_sk_surface_props(*surface_props);
        sk_props_ptr = &sk_props;
    }
    skc_gr_texture_release_ctx_t* release_ctx = nullptr;
    if (release_proc) {
        release_ctx = new (std::nothrow) skc_gr_texture_release_ctx_t;
        if (!release_ctx) {
            return nullptr;
        }
        release_ctx->proc = release_proc;
        release_ctx->user_context = user_context;
    }
    sk_sp<SkSurface> surface =
            SkSurfaces::WrapBackendTexture(graphite_recorder,
                                           backend_texture->texture,
                                           color_space ? color_space->color_space : nullptr,
                                           sk_props_ptr,
                                           release_ctx ? skc_gr_texture_release_thunk : nullptr,
                                           release_ctx,
                                           label ? std::string_view(label) : std::string_view());
    if (!surface) {
        delete release_ctx;
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
}

skc_surface_t* skc_surface_ganesh_render_target(const skc_gr_recording_context_t* context,
                                                bool budgeted,
                                                const skc_image_info_t* image_info,
                                                int32_t sample_count,
                                                int32_t surface_origin,
                                                const skc_surface_props_t* surface_props,
                                                bool should_create_with_mips,
                                                bool is_protected) {
    if (!context || !context->context || !image_info) {
        return nullptr;
    }
    SkSurfaceProps sk_props;
    const SkSurfaceProps* sk_props_ptr = nullptr;
    if (surface_props) {
        sk_props = skc_to_sk_surface_props(*surface_props);
        sk_props_ptr = &sk_props;
    }
    sk_sp<SkSurface> surface =
            SkSurfaces::RenderTarget(context->context.get(),
                                     budgeted ? skgpu::Budgeted::kYes : skgpu::Budgeted::kNo,
                                     skc_to_sk_image_info(*image_info),
                                     sample_count,
                                     static_cast<GrSurfaceOrigin>(surface_origin),
                                     sk_props_ptr,
                                     should_create_with_mips,
                                     is_protected);
    if (!surface) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
}

skc_surface_t* skc_surface_ganesh_wrap_backend_texture(
        const skc_gr_recording_context_t* context,
        const skc_gr_backend_texture_t* backend_texture,
        int32_t origin,
        int32_t sample_count,
        int32_t color_type,
        const skc_color_space_t* color_space,
        const skc_surface_props_t* surface_props,
        skc_gr_texture_release_proc release_proc,
        void* user_context) {
    if (!context || !context->context || !backend_texture) {
        return nullptr;
    }
    SkSurfaceProps sk_props;
    const SkSurfaceProps* sk_props_ptr = nullptr;
    if (surface_props) {
        sk_props = skc_to_sk_surface_props(*surface_props);
        sk_props_ptr = &sk_props;
    }
    skc_gr_texture_release_ctx_t* release_ctx = nullptr;
    if (release_proc) {
        release_ctx = new (std::nothrow) skc_gr_texture_release_ctx_t;
        if (!release_ctx) {
            return nullptr;
        }
        release_ctx->proc = release_proc;
        release_ctx->user_context = user_context;
    }
    sk_sp<SkSurface> surface =
            SkSurfaces::WrapBackendTexture(context->context.get(),
                                           backend_texture->texture,
                                           static_cast<GrSurfaceOrigin>(origin),
                                           sample_count,
                                           static_cast<SkColorType>(color_type),
                                           color_space ? color_space->color_space : nullptr,
                                           sk_props_ptr,
                                           release_ctx ? skc_gr_texture_release_thunk : nullptr,
                                           release_ctx);
    if (!surface) {
        delete release_ctx;
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
}

skc_surface_t* skc_surface_ganesh_wrap_backend_render_target(
        const skc_gr_recording_context_t* context,
        const skc_gr_backend_render_target_t* backend_render_target,
        int32_t origin,
        int32_t color_type,
        const skc_color_space_t* color_space,
        const skc_surface_props_t* surface_props,
        skc_gr_texture_release_proc release_proc,
        void* user_context) {
    if (!context || !context->context || !backend_render_target) {
        return nullptr;
    }
    SkSurfaceProps sk_props;
    const SkSurfaceProps* sk_props_ptr = nullptr;
    if (surface_props) {
        sk_props = skc_to_sk_surface_props(*surface_props);
        sk_props_ptr = &sk_props;
    }
    skc_gr_texture_release_ctx_t* release_ctx = nullptr;
    if (release_proc) {
        release_ctx = new (std::nothrow) skc_gr_texture_release_ctx_t;
        if (!release_ctx) {
            return nullptr;
        }
        release_ctx->proc = release_proc;
        release_ctx->user_context = user_context;
    }
    sk_sp<SkSurface> surface = SkSurfaces::WrapBackendRenderTarget(
            context->context.get(),
            backend_render_target->render_target,
            static_cast<GrSurfaceOrigin>(origin),
            static_cast<SkColorType>(color_type),
            color_space ? color_space->color_space : nullptr,
            sk_props_ptr,
            release_ctx ? skc_gr_texture_release_thunk : nullptr,
            release_ctx);
    if (!surface) {
        delete release_ctx;
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_surface_t;
    if (!out) {
        return nullptr;
    }
    out->surface = std::move(surface);
    return out;
}

bool skc_surface_ganesh_get_backend_texture(const skc_surface_t* surface,
                                            int32_t handle_access,
                                            skc_gr_backend_texture_t* out_texture) {
    if (!surface || !surface->surface || !out_texture) {
        return false;
    }
    out_texture->texture = SkSurfaces::GetBackendTexture(
            surface->surface.get(), static_cast<SkSurfaces::BackendHandleAccess>(handle_access));
    return out_texture->texture.isValid();
}

bool skc_surface_ganesh_get_backend_render_target(
        const skc_surface_t* surface,
        int32_t handle_access,
        skc_gr_backend_render_target_t* out_render_target) {
    if (!surface || !surface->surface || !out_render_target) {
        return false;
    }
    out_render_target->render_target = SkSurfaces::GetBackendRenderTarget(
            surface->surface.get(), static_cast<SkSurfaces::BackendHandleAccess>(handle_access));
    return out_render_target->render_target.isValid();
}

void skc_surface_ganesh_resolve_msaa(skc_surface_t* surface) {
    if (!surface || !surface->surface) {
        return;
    }
    SkSurfaces::ResolveMSAA(surface->surface.get());
}

int32_t skc_surface_ganesh_flush(skc_surface_t* surface) {
    if (!surface || !surface->surface) {
        return 0;
    }
    return static_cast<int32_t>(skgpu::ganesh::Flush(surface->surface.get()));
}

void skc_surface_ganesh_flush_and_submit(skc_surface_t* surface) {
    if (!surface || !surface->surface) {
        return;
    }
    skgpu::ganesh::FlushAndSubmit(surface->surface.get());
}

skc_gr_recording_context_t* skc_gr_recording_context_from_direct_context(
        const skc_gr_direct_context_t* context) {
    if (!context || !context->context) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_gr_recording_context_t;
    if (!out) {
        return nullptr;
    }
    out->context = sk_ref_sp(static_cast<GrRecordingContext*>(context->context.get()));
    return out;
}

void skc_gr_recording_context_destroy(skc_gr_recording_context_t* context) { delete context; }

bool skc_gr_recording_context_abandoned(const skc_gr_recording_context_t* context) {
    return context && context->context && context->context->abandoned();
}

bool skc_gr_recording_context_color_type_supported_as_surface(
        const skc_gr_recording_context_t* context, int32_t color_type) {
    return context && context->context &&
           context->context->colorTypeSupportedAsSurface(static_cast<SkColorType>(color_type));
}

int32_t skc_gr_recording_context_max_texture_size(const skc_gr_recording_context_t* context) {
    return (context && context->context) ? context->context->maxTextureSize() : 0;
}

int32_t skc_gr_recording_context_max_render_target_size(const skc_gr_recording_context_t* context) {
    return (context && context->context) ? context->context->maxRenderTargetSize() : 0;
}

bool skc_gr_recording_context_color_type_supported_as_image(
        const skc_gr_recording_context_t* context, int32_t color_type) {
    return context && context->context &&
           context->context->colorTypeSupportedAsImage(static_cast<SkColorType>(color_type));
}

bool skc_gr_recording_context_supports_protected_content(
        const skc_gr_recording_context_t* context) {
    return context && context->context && context->context->supportsProtectedContent();
}

int32_t skc_gr_recording_context_max_surface_sample_count_for_color_type(
        const skc_gr_recording_context_t* context, int32_t color_type) {
    if (!context || !context->context) {
        return 0;
    }
    return context->context->maxSurfaceSampleCountForColorType(
            static_cast<SkColorType>(color_type));
}

void* skc_gr_recording_context_as_recorder(const skc_gr_recording_context_t* context) {
    if (!context || !context->context) {
        return nullptr;
    }
    return context->context->asRecorder();
}

skc_cpu_recorder_t* skc_gr_recording_context_make_cpu_recorder(
        const skc_gr_recording_context_t* context) {
    if (!context || !context->context) {
        return nullptr;
    }
    return skc_cpu_recorder_wrap(context->context->makeCPURecorder());
}

skc_gr_context_threadsafe_proxy_t* skc_gr_context_threadsafe_proxy_from_direct_context(
        const skc_gr_direct_context_t* context) {
    if (!context || !context->context) {
        return nullptr;
    }
    auto proxy = context->context->threadSafeProxy();
    if (!proxy) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_gr_context_threadsafe_proxy_t;
    if (!out) {
        return nullptr;
    }
    out->proxy = std::move(proxy);
    return out;
}

void skc_gr_context_threadsafe_proxy_destroy(skc_gr_context_threadsafe_proxy_t* proxy) {
    delete proxy;
}

bool skc_gr_context_threadsafe_proxy_is_valid(const skc_gr_context_threadsafe_proxy_t* proxy) {
    return proxy && proxy->proxy && proxy->proxy->isValid();
}

int32_t skc_gr_context_threadsafe_proxy_max_surface_sample_count_for_color_type(
        const skc_gr_context_threadsafe_proxy_t* proxy, int32_t color_type) {
    if (!proxy || !proxy->proxy) {
        return 0;
    }
    return proxy->proxy->maxSurfaceSampleCountForColorType(static_cast<SkColorType>(color_type));
}

bool skc_gr_context_threadsafe_proxy_default_backend_format(
        const skc_gr_context_threadsafe_proxy_t* proxy,
        int32_t color_type,
        int32_t renderable,
        skc_gr_backend_format_t* out_format) {
    if (!proxy || !proxy->proxy || !out_format) {
        return false;
    }
    out_format->format = proxy->proxy->defaultBackendFormat(static_cast<SkColorType>(color_type),
                                                            static_cast<GrRenderable>(renderable));
    return true;
}

bool skc_gr_context_threadsafe_proxy_compressed_backend_format(
        const skc_gr_context_threadsafe_proxy_t* proxy,
        int32_t compression_type,
        skc_gr_backend_format_t* out_format) {
    if (!proxy || !proxy->proxy || !out_format) {
        return false;
    }
    out_format->format = proxy->proxy->compressedBackendFormat(
            static_cast<SkTextureCompressionType>(compression_type));
    return true;
}

static GrGLTextureInfo skc_to_gr_gl_texture_info(const skc_gr_gl_texture_info_t& info) {
    GrGLTextureInfo out{};
    out.fTarget = static_cast<GrGLenum>(info.target);
    out.fID = static_cast<GrGLuint>(info.id);
    out.fFormat = static_cast<GrGLenum>(info.format);
    out.fProtected = info.is_protected ? skgpu::Protected::kYes : skgpu::Protected::kNo;
    return out;
}

static skc_gr_gl_texture_info_t skc_from_gr_gl_texture_info(const GrGLTextureInfo& info) {
    skc_gr_gl_texture_info_t out{};
    out.target = static_cast<uint32_t>(info.fTarget);
    out.id = static_cast<uint32_t>(info.fID);
    out.format = static_cast<uint32_t>(info.fFormat);
    out.is_protected = (info.fProtected == skgpu::Protected::kYes);
    return out;
}

static GrGLFramebufferInfo skc_to_gr_gl_framebuffer_info(const skc_gr_gl_framebuffer_info_t& info) {
    GrGLFramebufferInfo out{};
    out.fFBOID = static_cast<GrGLuint>(info.fbo_id);
    out.fFormat = static_cast<GrGLenum>(info.format);
    out.fProtected = info.is_protected ? skgpu::Protected::kYes : skgpu::Protected::kNo;
    return out;
}

static skc_gr_gl_framebuffer_info_t skc_from_gr_gl_framebuffer_info(
        const GrGLFramebufferInfo& info) {
    skc_gr_gl_framebuffer_info_t out{};
    out.fbo_id = static_cast<uint32_t>(info.fFBOID);
    out.format = static_cast<uint32_t>(info.fFormat);
    out.is_protected = (info.fProtected == skgpu::Protected::kYes);
    return out;
}

static GrVkImageInfo skc_to_gr_vk_image_info(const skc_gr_vk_image_info_t& info) {
    GrVkImageInfo out{};
    out.fImage = reinterpret_cast<VkImage>(static_cast<uintptr_t>(info.image_handle));
    out.fAlloc.fMemory =
            reinterpret_cast<VkDeviceMemory>(static_cast<uintptr_t>(info.alloc.memory_handle));
    out.fAlloc.fOffset = static_cast<VkDeviceSize>(info.alloc.offset);
    out.fAlloc.fSize = static_cast<VkDeviceSize>(info.alloc.size);
    out.fAlloc.fFlags = info.alloc.flags;
    out.fAlloc.fBackendMemory = static_cast<skgpu::VulkanBackendMemory>(info.alloc.backend_memory);
    out.fImageTiling = static_cast<VkImageTiling>(info.image_tiling);
    out.fImageLayout = static_cast<VkImageLayout>(info.image_layout);
    out.fFormat = static_cast<VkFormat>(info.format);
    out.fImageUsageFlags = static_cast<VkImageUsageFlags>(info.image_usage_flags);
    out.fSampleCount = info.sample_count;
    out.fLevelCount = info.level_count;
    out.fCurrentQueueFamily = info.current_queue_family;
    out.fProtected = info.is_protected ? skgpu::Protected::kYes : skgpu::Protected::kNo;
    out.fSharingMode = static_cast<VkSharingMode>(info.sharing_mode);
    return out;
}

static skc_gr_vk_image_info_t skc_from_gr_vk_image_info(const GrVkImageInfo& info) {
    skc_gr_vk_image_info_t out{};
    out.image_handle = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(info.fImage));
    out.alloc.memory_handle =
            static_cast<uint64_t>(reinterpret_cast<uintptr_t>(info.fAlloc.fMemory));
    out.alloc.offset = static_cast<uint64_t>(info.fAlloc.fOffset);
    out.alloc.size = static_cast<uint64_t>(info.fAlloc.fSize);
    out.alloc.flags = info.fAlloc.fFlags;
    out.alloc.backend_memory = static_cast<intptr_t>(info.fAlloc.fBackendMemory);
    out.image_tiling = static_cast<int32_t>(info.fImageTiling);
    out.image_layout = static_cast<int32_t>(info.fImageLayout);
    out.format = static_cast<uint32_t>(info.fFormat);
    out.image_usage_flags = static_cast<uint32_t>(info.fImageUsageFlags);
    out.sample_count = info.fSampleCount;
    out.level_count = info.fLevelCount;
    out.current_queue_family = info.fCurrentQueueFamily;
    out.is_protected = (info.fProtected == skgpu::Protected::kYes);
    out.sharing_mode = static_cast<int32_t>(info.fSharingMode);
    return out;
}

static GrVkDrawableInfo skc_to_gr_vk_drawable_info(const skc_gr_vk_drawable_info_t& info) {
    GrVkDrawableInfo out{};
    out.fSecondaryCommandBuffer = reinterpret_cast<VkCommandBuffer>(
            static_cast<uintptr_t>(info.secondary_command_buffer_handle));
    out.fColorAttachmentIndex = info.color_attachment_index;
    out.fCompatibleRenderPass = reinterpret_cast<VkRenderPass>(
            static_cast<uintptr_t>(info.compatible_render_pass_handle));
    out.fFormat = static_cast<VkFormat>(info.format);
    out.fDrawBounds = static_cast<VkRect2D*>(info.draw_bounds);
    return out;
}

static skc_gr_vk_drawable_info_t skc_from_gr_vk_drawable_info(const GrVkDrawableInfo& info) {
    skc_gr_vk_drawable_info_t out{};
    out.secondary_command_buffer_handle =
            static_cast<uint64_t>(reinterpret_cast<uintptr_t>(info.fSecondaryCommandBuffer));
    out.color_attachment_index = info.fColorAttachmentIndex;
    out.compatible_render_pass_handle =
            static_cast<uint64_t>(reinterpret_cast<uintptr_t>(info.fCompatibleRenderPass));
    out.format = static_cast<uint32_t>(info.fFormat);
    out.draw_bounds = info.fDrawBounds;
    return out;
}

void skc_gr_backend_format_make_mtl(skc_gr_backend_format_t* format, uint32_t mtl_format) {
    if (!format) {
        return;
    }
#ifdef __APPLE__
    format->format = GrBackendFormats::MakeMtl(static_cast<GrMTLPixelFormat>(mtl_format));
#else
    (void)mtl_format;
#endif
}

uint32_t skc_gr_backend_format_as_mtl_format(const skc_gr_backend_format_t* format) {
    if (!format) {
        return 0;
    }
#ifdef __APPLE__
    return static_cast<uint32_t>(GrBackendFormats::AsMtlFormat(format->format));
#else
    return 0;
#endif
}

skc_gr_backend_format_t* skc_gr_backend_format_create(void) {
    return new (std::nothrow) skc_gr_backend_format_t;
}

skc_gr_backend_format_t* skc_gr_backend_format_copy(const skc_gr_backend_format_t* format) {
    if (!format) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_gr_backend_format_t;
    if (!out) {
        return nullptr;
    }
    out->format = format->format;
    return out;
}

void skc_gr_backend_format_destroy(skc_gr_backend_format_t* format) { delete format; }

bool skc_gr_backend_format_is_valid(const skc_gr_backend_format_t* format) {
    return format && format->format.isValid();
}

int32_t skc_gr_backend_format_backend(const skc_gr_backend_format_t* format) {
    return format ? static_cast<int32_t>(format->format.backend()) : 0;
}

void skc_gr_backend_format_make_gl(skc_gr_backend_format_t* format,
                                   uint32_t gl_format,
                                   uint32_t gl_target) {
    if (!format) {
        return;
    }
    format->format = GrBackendFormats::MakeGL(static_cast<GrGLenum>(gl_format),
                                              static_cast<GrGLenum>(gl_target));
}

void skc_gr_backend_format_make_gl_2d(skc_gr_backend_format_t* format, uint32_t gl_format) {
    if (!format) {
        return;
    }
    format->format = GrBackendFormats::MakeGL(static_cast<GrGLenum>(gl_format));
}

void skc_gr_backend_format_make_gl_external(skc_gr_backend_format_t* format) {
    if (!format) {
        return;
    }
    format->format = GrBackendFormats::MakeGLExternal();
}

int32_t skc_gr_backend_format_as_gl_format(const skc_gr_backend_format_t* format) {
    if (!format) {
        return 0;
    }
    return static_cast<int32_t>(GrBackendFormats::AsGLFormat(format->format));
}

uint32_t skc_gr_backend_format_as_gl_format_enum(const skc_gr_backend_format_t* format) {
    if (!format) {
        return 0;
    }
    return static_cast<uint32_t>(GrBackendFormats::AsGLFormatEnum(format->format));
}

skc_gr_backend_texture_t* skc_gr_backend_texture_create(void) {
    return new (std::nothrow) skc_gr_backend_texture_t;
}

skc_gr_backend_texture_t* skc_gr_backend_texture_copy(const skc_gr_backend_texture_t* texture) {
    if (!texture) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_gr_backend_texture_t;
    if (!out) {
        return nullptr;
    }
    out->texture = texture->texture;
    return out;
}

void skc_gr_backend_texture_destroy(skc_gr_backend_texture_t* texture) { delete texture; }

bool skc_gr_backend_texture_is_valid(const skc_gr_backend_texture_t* texture) {
    return texture && texture->texture.isValid();
}

int32_t skc_gr_backend_texture_backend(const skc_gr_backend_texture_t* texture) {
    return texture ? static_cast<int32_t>(texture->texture.backend()) : 0;
}

int32_t skc_gr_backend_texture_width(const skc_gr_backend_texture_t* texture) {
    return texture ? texture->texture.width() : 0;
}

int32_t skc_gr_backend_texture_height(const skc_gr_backend_texture_t* texture) {
    return texture ? texture->texture.height() : 0;
}

bool skc_gr_backend_texture_get_backend_format(const skc_gr_backend_texture_t* texture,
                                               skc_gr_backend_format_t* out_format) {
    if (!texture || !out_format) {
        return false;
    }
    out_format->format = texture->texture.getBackendFormat();
    return true;
}

void skc_gr_backend_texture_make_gl(skc_gr_backend_texture_t* texture,
                                    int32_t width,
                                    int32_t height,
                                    bool mipmapped,
                                    const skc_gr_gl_texture_info_t* info,
                                    const char* label) {
    if (!texture || !info) {
        return;
    }
    texture->texture =
            GrBackendTextures::MakeGL(width,
                                      height,
                                      mipmapped ? skgpu::Mipmapped::kYes : skgpu::Mipmapped::kNo,
                                      skc_to_gr_gl_texture_info(*info),
                                      label ? std::string_view(label) : std::string_view());
}

bool skc_gr_backend_texture_get_gl_texture_info(const skc_gr_backend_texture_t* texture,
                                                skc_gr_gl_texture_info_t* out_info) {
    if (!texture || !out_info) {
        return false;
    }
    GrGLTextureInfo info{};
    if (!GrBackendTextures::GetGLTextureInfo(texture->texture, &info)) {
        return false;
    }
    *out_info = skc_from_gr_gl_texture_info(info);
    return true;
}

void skc_gr_backend_texture_make_mtl(skc_gr_backend_texture_t* texture,
                                     int32_t width,
                                     int32_t height,
                                     bool mipmapped,
                                     const skc_gr_mtl_texture_info_t* info,
                                     const char* label) {
    if (!texture || !info) {
        return;
    }
#ifdef __APPLE__
    GrMtlTextureInfo mtl_info;
    mtl_info.fTexture =
            sk_ret_cfp(reinterpret_cast<CFTypeRef>(const_cast<void*>(info->texture_handle)));
    texture->texture =
            GrBackendTextures::MakeMtl(width,
                                       height,
                                       mipmapped ? skgpu::Mipmapped::kYes : skgpu::Mipmapped::kNo,
                                       mtl_info,
                                       label ? std::string_view(label) : std::string_view());
#else
    (void)width;
    (void)height;
    (void)mipmapped;
    (void)label;
#endif
}

bool skc_gr_backend_texture_get_mtl_texture_info(const skc_gr_backend_texture_t* texture,
                                                 skc_gr_mtl_texture_info_t* out_info) {
    if (!texture || !out_info) {
        return false;
    }
#ifdef __APPLE__
    GrMtlTextureInfo info;
    if (!GrBackendTextures::GetMtlTextureInfo(texture->texture, &info)) {
        return false;
    }
    out_info->texture_handle = info.fTexture.get();
    return true;
#else
    return false;
#endif
}

void skc_gr_backend_texture_gl_texture_parameters_modified(skc_gr_backend_texture_t* texture) {
    if (!texture) {
        return;
    }
    GrBackendTextures::GLTextureParametersModified(&texture->texture);
}

void skc_gr_backend_format_make_vk(skc_gr_backend_format_t* format,
                                   uint32_t vk_format,
                                   bool will_use_drm_format_modifiers) {
    if (!format) {
        return;
    }
    format->format = GrBackendFormats::MakeVk(static_cast<VkFormat>(vk_format),
                                              will_use_drm_format_modifiers);
}

void skc_gr_backend_format_make_vk_ycbcr(skc_gr_backend_format_t* format,
                                         const void* vk_ycbcr_conversion_info,
                                         bool will_use_drm_format_modifiers) {
    if (!format || !vk_ycbcr_conversion_info) {
        return;
    }
    const auto* info =
            static_cast<const skgpu::VulkanYcbcrConversionInfo*>(vk_ycbcr_conversion_info);
    format->format = GrBackendFormats::MakeVk(*info, will_use_drm_format_modifiers);
}

bool skc_gr_backend_format_as_vk_format(const skc_gr_backend_format_t* format,
                                        uint32_t* out_vk_format) {
    if (!format || !out_vk_format) {
        return false;
    }
    VkFormat out = VK_FORMAT_UNDEFINED;
    if (!GrBackendFormats::AsVkFormat(format->format, &out)) {
        return false;
    }
    *out_vk_format = static_cast<uint32_t>(out);
    return true;
}

const void* skc_gr_backend_format_get_vk_ycbcr_conversion_info(
        const skc_gr_backend_format_t* format) {
    if (!format) {
        return nullptr;
    }
    return GrBackendFormats::GetVkYcbcrConversionInfo(format->format);
}

void skc_gr_backend_texture_make_vk(skc_gr_backend_texture_t* texture,
                                    int32_t width,
                                    int32_t height,
                                    const skc_gr_vk_image_info_t* info,
                                    const char* label) {
    if (!texture || !info) {
        return;
    }
    texture->texture =
            GrBackendTextures::MakeVk(width,
                                      height,
                                      skc_to_gr_vk_image_info(*info),
                                      label ? std::string_view(label) : std::string_view());
}

bool skc_gr_backend_texture_get_vk_image_info(const skc_gr_backend_texture_t* texture,
                                              skc_gr_vk_image_info_t* out_info) {
    if (!texture || !out_info) {
        return false;
    }
    GrVkImageInfo info{};
    if (!GrBackendTextures::GetVkImageInfo(texture->texture, &info)) {
        return false;
    }
    *out_info = skc_from_gr_vk_image_info(info);
    return true;
}

void skc_gr_backend_texture_set_vk_image_layout(skc_gr_backend_texture_t* texture,
                                                int32_t image_layout) {
    if (!texture) {
        return;
    }
    GrBackendTextures::SetVkImageLayout(&texture->texture,
                                        static_cast<VkImageLayout>(image_layout));
}

void skc_gr_backend_render_target_make_mtl(skc_gr_backend_render_target_t* render_target,
                                           int32_t width,
                                           int32_t height,
                                           const skc_gr_mtl_texture_info_t* info) {
    if (!render_target || !info) {
        return;
    }
#ifdef __APPLE__
    GrMtlTextureInfo mtl_info;
    mtl_info.fTexture =
            sk_ret_cfp(reinterpret_cast<CFTypeRef>(const_cast<void*>(info->texture_handle)));
    render_target->render_target = GrBackendRenderTargets::MakeMtl(width, height, mtl_info);
#else
    (void)width;
    (void)height;
#endif
}

bool skc_gr_backend_render_target_get_mtl_texture_info(
        const skc_gr_backend_render_target_t* render_target, skc_gr_mtl_texture_info_t* out_info) {
    if (!render_target || !out_info) {
        return false;
    }
#ifdef __APPLE__
    GrMtlTextureInfo info;
    if (!GrBackendRenderTargets::GetMtlTextureInfo(render_target->render_target, &info)) {
        return false;
    }
    out_info->texture_handle = info.fTexture.get();
    return true;
#else
    return false;
#endif
}

skc_gr_backend_render_target_t* skc_gr_backend_render_target_create(void) {
    return new (std::nothrow) skc_gr_backend_render_target_t;
}

skc_gr_backend_render_target_t* skc_gr_backend_render_target_copy(
        const skc_gr_backend_render_target_t* render_target) {
    if (!render_target) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_gr_backend_render_target_t;
    if (!out) {
        return nullptr;
    }
    out->render_target = render_target->render_target;
    return out;
}

void skc_gr_backend_render_target_destroy(skc_gr_backend_render_target_t* render_target) {
    delete render_target;
}

bool skc_gr_backend_render_target_is_valid(const skc_gr_backend_render_target_t* render_target) {
    return render_target && render_target->render_target.isValid();
}

int32_t skc_gr_backend_render_target_backend(const skc_gr_backend_render_target_t* render_target) {
    return render_target ? static_cast<int32_t>(render_target->render_target.backend()) : 0;
}

int32_t skc_gr_backend_render_target_width(const skc_gr_backend_render_target_t* render_target) {
    return render_target ? render_target->render_target.width() : 0;
}

int32_t skc_gr_backend_render_target_height(const skc_gr_backend_render_target_t* render_target) {
    return render_target ? render_target->render_target.height() : 0;
}

int32_t skc_gr_backend_render_target_sample_count(
        const skc_gr_backend_render_target_t* render_target) {
    return render_target ? render_target->render_target.sampleCnt() : 0;
}

int32_t skc_gr_backend_render_target_stencil_bits(
        const skc_gr_backend_render_target_t* render_target) {
    return render_target ? render_target->render_target.stencilBits() : 0;
}

bool skc_gr_backend_render_target_get_backend_format(
        const skc_gr_backend_render_target_t* render_target, skc_gr_backend_format_t* out_format) {
    if (!render_target || !out_format) {
        return false;
    }
    out_format->format = render_target->render_target.getBackendFormat();
    return true;
}

void skc_gr_backend_render_target_make_gl(skc_gr_backend_render_target_t* render_target,
                                          int32_t width,
                                          int32_t height,
                                          int32_t sample_count,
                                          int32_t stencil_bits,
                                          const skc_gr_gl_framebuffer_info_t* info) {
    if (!render_target || !info) {
        return;
    }
    render_target->render_target = GrBackendRenderTargets::MakeGL(
            width, height, sample_count, stencil_bits, skc_to_gr_gl_framebuffer_info(*info));
}

bool skc_gr_backend_render_target_get_gl_framebuffer_info(
        const skc_gr_backend_render_target_t* render_target,
        skc_gr_gl_framebuffer_info_t* out_info) {
    if (!render_target || !out_info) {
        return false;
    }
    GrGLFramebufferInfo info{};
    if (!GrBackendRenderTargets::GetGLFramebufferInfo(render_target->render_target, &info)) {
        return false;
    }
    *out_info = skc_from_gr_gl_framebuffer_info(info);
    return true;
}

void skc_gr_backend_render_target_make_vk(skc_gr_backend_render_target_t* render_target,
                                          int32_t width,
                                          int32_t height,
                                          const skc_gr_vk_image_info_t* info) {
    if (!render_target || !info) {
        return;
    }
    render_target->render_target =
            GrBackendRenderTargets::MakeVk(width, height, skc_to_gr_vk_image_info(*info));
}

bool skc_gr_backend_render_target_get_vk_image_info(
        const skc_gr_backend_render_target_t* render_target, skc_gr_vk_image_info_t* out_info) {
    if (!render_target || !out_info) {
        return false;
    }
    GrVkImageInfo info{};
    if (!GrBackendRenderTargets::GetVkImageInfo(render_target->render_target, &info)) {
        return false;
    }
    *out_info = skc_from_gr_vk_image_info(info);
    return true;
}

void skc_gr_backend_render_target_set_vk_image_layout(skc_gr_backend_render_target_t* render_target,
                                                      int32_t image_layout) {
    if (!render_target) {
        return;
    }
    GrBackendRenderTargets::SetVkImageLayout(&render_target->render_target,
                                             static_cast<VkImageLayout>(image_layout));
}

skc_gr_backend_drawable_info_t* skc_gr_backend_drawable_info_create(void) {
    return new (std::nothrow) skc_gr_backend_drawable_info_t;
}

skc_gr_backend_drawable_info_t* skc_gr_backend_drawable_info_copy(
        const skc_gr_backend_drawable_info_t* drawable_info) {
    if (!drawable_info) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_gr_backend_drawable_info_t;
    if (!out) {
        return nullptr;
    }
    out->drawable_info = drawable_info->drawable_info;
    return out;
}

void skc_gr_backend_drawable_info_destroy(skc_gr_backend_drawable_info_t* drawable_info) {
    delete drawable_info;
}

bool skc_gr_backend_drawable_info_is_valid(const skc_gr_backend_drawable_info_t* drawable_info) {
    return drawable_info && drawable_info->drawable_info.isValid();
}

int32_t skc_gr_backend_drawable_info_backend(const skc_gr_backend_drawable_info_t* drawable_info) {
    if (!drawable_info) {
        return 0;
    }
    return static_cast<int32_t>(drawable_info->drawable_info.backend());
}

void skc_gr_backend_drawable_info_make_vk(skc_gr_backend_drawable_info_t* drawable_info,
                                          const skc_gr_vk_drawable_info_t* vk_info) {
    if (!drawable_info || !vk_info) {
        return;
    }
    drawable_info->drawable_info = GrBackendDrawableInfo(skc_to_gr_vk_drawable_info(*vk_info));
}

bool skc_gr_backend_drawable_info_get_vk_info(const skc_gr_backend_drawable_info_t* drawable_info,
                                              skc_gr_vk_drawable_info_t* out_vk_info) {
    if (!drawable_info || !out_vk_info) {
        return false;
    }
    GrVkDrawableInfo info{};
    if (!drawable_info->drawable_info.getVkDrawableInfo(&info)) {
        return false;
    }
    *out_vk_info = skc_from_gr_vk_drawable_info(info);
    return true;
}

skc_gr_yuva_backend_texture_info_t* skc_gr_yuva_backend_texture_info_create(
        const skc_yuva_info_t* yuva_info,
        const skc_gr_backend_format_t* plane_formats[4],
        bool mipmapped,
        int32_t texture_origin) {
    if (!yuva_info || !plane_formats) {
        return nullptr;
    }
    GrBackendFormat formats[SkYUVAInfo::kMaxPlanes];
    for (int i = 0; i < SkYUVAInfo::kMaxPlanes; ++i) {
        if (!plane_formats[i]) {
            return nullptr;
        }
        formats[i] = plane_formats[i]->format;
    }
    auto* out = new (std::nothrow) skc_gr_yuva_backend_texture_info_t;
    if (!out) {
        return nullptr;
    }
    out->info = GrYUVABackendTextureInfo(yuva_info->yuva_info,
                                         formats,
                                         mipmapped ? skgpu::Mipmapped::kYes : skgpu::Mipmapped::kNo,
                                         static_cast<GrSurfaceOrigin>(texture_origin));
    return out;
}

void skc_gr_yuva_backend_texture_info_destroy(skc_gr_yuva_backend_texture_info_t* info) {
    delete info;
}

bool skc_gr_yuva_backend_texture_info_is_valid(const skc_gr_yuva_backend_texture_info_t* info) {
    return info && info->info.isValid();
}

int32_t skc_gr_yuva_backend_texture_info_num_planes(
        const skc_gr_yuva_backend_texture_info_t* info) {
    return info ? info->info.numPlanes() : 0;
}

int32_t skc_gr_yuva_backend_texture_info_texture_origin(
        const skc_gr_yuva_backend_texture_info_t* info) {
    return info ? static_cast<int32_t>(info->info.textureOrigin()) : 0;
}

bool skc_gr_yuva_backend_texture_info_plane_format(const skc_gr_yuva_backend_texture_info_t* info,
                                                   int32_t plane,
                                                   skc_gr_backend_format_t* out_format) {
    if (!info || !out_format || plane < 0 || plane >= info->info.numPlanes()) {
        return false;
    }
    out_format->format = info->info.planeFormat(plane);
    return true;
}

skc_gr_yuva_backend_textures_t* skc_gr_yuva_backend_textures_create(
        const skc_yuva_info_t* yuva_info,
        const skc_gr_backend_texture_t* textures[4],
        int32_t texture_origin) {
    if (!yuva_info || !textures) {
        return nullptr;
    }
    GrBackendTexture backend_textures[SkYUVAInfo::kMaxPlanes];
    for (int i = 0; i < SkYUVAInfo::kMaxPlanes; ++i) {
        if (!textures[i]) {
            return nullptr;
        }
        backend_textures[i] = textures[i]->texture;
    }
    auto* out = new (std::nothrow) skc_gr_yuva_backend_textures_t;
    if (!out) {
        return nullptr;
    }
    out->textures = GrYUVABackendTextures(
            yuva_info->yuva_info, backend_textures, static_cast<GrSurfaceOrigin>(texture_origin));
    return out;
}

void skc_gr_yuva_backend_textures_destroy(skc_gr_yuva_backend_textures_t* textures) {
    delete textures;
}

bool skc_gr_yuva_backend_textures_is_valid(const skc_gr_yuva_backend_textures_t* textures) {
    return textures && textures->textures.isValid();
}

int32_t skc_gr_yuva_backend_textures_num_planes(const skc_gr_yuva_backend_textures_t* textures) {
    return textures ? textures->textures.numPlanes() : 0;
}

int32_t skc_gr_yuva_backend_textures_texture_origin(
        const skc_gr_yuva_backend_textures_t* textures) {
    return textures ? static_cast<int32_t>(textures->textures.textureOrigin()) : 0;
}

bool skc_gr_yuva_backend_textures_texture(const skc_gr_yuva_backend_textures_t* textures,
                                          int32_t plane,
                                          skc_gr_backend_texture_t* out_texture) {
    if (!textures || !out_texture || plane < 0 || plane >= textures->textures.numPlanes()) {
        return false;
    }
    out_texture->texture = textures->textures.texture(plane);
    return true;
}

static skgpu::VulkanAlloc skc_to_vk_alloc(const skc_vk_alloc_t& alloc) {
    skgpu::VulkanAlloc out{};
    out.fMemory = reinterpret_cast<VkDeviceMemory>(static_cast<uintptr_t>(alloc.memory_handle));
    out.fOffset = alloc.offset;
    out.fSize = alloc.size;
    out.fFlags = alloc.flags;
    out.fBackendMemory = alloc.backend_memory;
    return out;
}

static skgpu::graphite::VulkanTextureInfo skc_to_graphite_vk_texture_info(
        const skc_graphite_vk_texture_info_t& info) {
    const auto* ycbcr =
            static_cast<const skgpu::VulkanYcbcrConversionInfo*>(info.ycbcr_conversion_info);
    return skgpu::graphite::VulkanTextureInfo(
            static_cast<VkSampleCountFlagBits>(info.sample_count),
            info.mipmapped ? skgpu::Mipmapped::kYes : skgpu::Mipmapped::kNo,
            static_cast<VkImageCreateFlags>(info.flags),
            static_cast<VkFormat>(info.format),
            static_cast<VkImageTiling>(info.image_tiling),
            static_cast<VkImageUsageFlags>(info.image_usage_flags),
            static_cast<VkSharingMode>(info.sharing_mode),
            static_cast<VkImageAspectFlags>(info.aspect_mask),
            ycbcr ? *ycbcr : skgpu::VulkanYcbcrConversionInfo());
}

static skc_graphite_vk_texture_info_t skc_from_graphite_vk_texture_info(
        const skgpu::graphite::VulkanTextureInfo& info) {
    skc_graphite_vk_texture_info_t out{};
    out.sample_count = static_cast<uint32_t>(info.fSampleCount);
    out.mipmapped = info.fMipmapped == skgpu::Mipmapped::kYes;
    out.flags = static_cast<uint32_t>(info.fFlags);
    out.format = static_cast<int32_t>(info.fFormat);
    out.image_tiling = static_cast<int32_t>(info.fImageTiling);
    out.image_usage_flags = static_cast<uint32_t>(info.fImageUsageFlags);
    out.sharing_mode = static_cast<int32_t>(info.fSharingMode);
    out.aspect_mask = static_cast<uint32_t>(info.fAspectMask);
    out.ycbcr_conversion_info = &info.fYcbcrConversionInfo;
    return out;
}

#if SKC_HAS_DAWN
static skgpu::graphite::DawnTextureInfo skc_to_graphite_dawn_texture_info(
        const skc_graphite_dawn_texture_info_t& info) {
    return skgpu::graphite::DawnTextureInfo(
            static_cast<skgpu::graphite::SampleCount>(info.sample_count),
            info.mipmapped ? skgpu::Mipmapped::kYes : skgpu::Mipmapped::kNo,
            static_cast<wgpu::TextureFormat>(info.format),
            static_cast<wgpu::TextureFormat>(info.view_format),
            static_cast<wgpu::TextureUsage>(info.usage),
            static_cast<wgpu::TextureAspect>(info.aspect),
            info.slice);
}

static skc_graphite_dawn_texture_info_t skc_from_graphite_dawn_texture_info(
        const skgpu::graphite::DawnTextureInfo& info) {
    skc_graphite_dawn_texture_info_t out{};
    out.sample_count = static_cast<uint32_t>(info.fSampleCount);
    out.mipmapped = info.fMipmapped == skgpu::Mipmapped::kYes;
    out.format = static_cast<uint32_t>(info.fFormat);
    out.view_format = static_cast<uint32_t>(info.fViewFormat);
    out.usage = static_cast<uint32_t>(info.fUsage);
    out.aspect = static_cast<uint32_t>(info.fAspect);
    out.slice = info.fSlice;
    return out;
}
#endif

skc_graphite_texture_info_t* skc_graphite_texture_info_create(void) {
    return new (std::nothrow) skc_graphite_texture_info_t;
}

skc_graphite_texture_info_t* skc_graphite_texture_info_copy(
        const skc_graphite_texture_info_t* info) {
    if (!info) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_texture_info_t;
    if (!out) {
        return nullptr;
    }
    out->info = info->info;
    return out;
}

void skc_graphite_texture_info_destroy(skc_graphite_texture_info_t* info) { delete info; }

bool skc_graphite_texture_info_is_valid(const skc_graphite_texture_info_t* info) {
    return info && info->info.isValid();
}

int32_t skc_graphite_texture_info_backend(const skc_graphite_texture_info_t* info) {
    return info ? static_cast<int32_t>(info->info.backend()) : 0;
}

void skc_graphite_texture_info_make_dawn(skc_graphite_texture_info_t* info,
                                         const skc_graphite_dawn_texture_info_t* dawn_info) {
    if (!info || !dawn_info) {
        return;
    }
#if SKC_HAS_DAWN
    info->info =
            skgpu::graphite::TextureInfos::MakeDawn(skc_to_graphite_dawn_texture_info(*dawn_info));
#endif
}

bool skc_graphite_texture_info_get_dawn(const skc_graphite_texture_info_t* info,
                                        skc_graphite_dawn_texture_info_t* out_dawn_info) {
    if (!info || !out_dawn_info) {
        return false;
    }
#if SKC_HAS_DAWN
    skgpu::graphite::DawnTextureInfo dawn_info;
    if (!skgpu::graphite::TextureInfos::GetDawnTextureInfo(info->info, &dawn_info)) {
        return false;
    }
    *out_dawn_info = skc_from_graphite_dawn_texture_info(dawn_info);
    return true;
#else
    return false;
#endif
}

void skc_graphite_texture_info_make_vk(skc_graphite_texture_info_t* info,
                                       const skc_graphite_vk_texture_info_t* vk_info) {
    if (!info || !vk_info) {
        return;
    }
    info->info =
            skgpu::graphite::TextureInfos::MakeVulkan(skc_to_graphite_vk_texture_info(*vk_info));
}

bool skc_graphite_texture_info_get_vk(const skc_graphite_texture_info_t* info,
                                      skc_graphite_vk_texture_info_t* out_vk_info) {
    if (!info || !out_vk_info) {
        return false;
    }
    skgpu::graphite::VulkanTextureInfo vk_info;
    if (!skgpu::graphite::TextureInfos::GetVulkanTextureInfo(info->info, &vk_info)) {
        return false;
    }
    *out_vk_info = skc_from_graphite_vk_texture_info(vk_info);
    return true;
}

void skc_graphite_texture_info_make_mtl(skc_graphite_texture_info_t* info,
                                        const skc_gr_mtl_texture_info_t* mtl_info) {
    if (!info || !mtl_info || !mtl_info->texture_handle) {
        return;
    }
#ifdef __APPLE__
    info->info = skgpu::graphite::TextureInfos::MakeMetal(
            static_cast<CFTypeRef>(const_cast<void*>(mtl_info->texture_handle)));
#endif
}

bool skc_graphite_texture_info_get_mtl(const skc_graphite_texture_info_t* info,
                                       skc_gr_mtl_texture_info_t* out_mtl_info) {
    if (!info || !out_mtl_info) {
        return false;
    }
#ifdef __APPLE__
    skgpu::graphite::MtlTextureInfo mtl_info;
    if (!skgpu::graphite::TextureInfos::GetMtlTextureInfo(info->info, &mtl_info)) {
        return false;
    }
    out_mtl_info->texture_handle = mtl_info.fTexture.get();
    return true;
#else
    return false;
#endif
}

skc_graphite_backend_texture_t* skc_graphite_backend_texture_create(void) {
    return new (std::nothrow) skc_graphite_backend_texture_t;
}

skc_graphite_backend_texture_t* skc_graphite_backend_texture_copy(
        const skc_graphite_backend_texture_t* texture) {
    if (!texture) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_graphite_backend_texture_t;
    if (!out) {
        return nullptr;
    }
    out->texture = texture->texture;
    return out;
}

void skc_graphite_backend_texture_destroy(skc_graphite_backend_texture_t* texture) {
    delete texture;
}

bool skc_graphite_backend_texture_is_valid(const skc_graphite_backend_texture_t* texture) {
    return texture && texture->texture.isValid();
}

int32_t skc_graphite_backend_texture_backend(const skc_graphite_backend_texture_t* texture) {
    return texture ? static_cast<int32_t>(texture->texture.backend()) : 0;
}

int32_t skc_graphite_backend_texture_width(const skc_graphite_backend_texture_t* texture) {
    return texture ? texture->texture.dimensions().width() : 0;
}

int32_t skc_graphite_backend_texture_height(const skc_graphite_backend_texture_t* texture) {
    return texture ? texture->texture.dimensions().height() : 0;
}

void skc_graphite_backend_texture_make_dawn_from_texture(skc_graphite_backend_texture_t* texture,
                                                         const void* wgpu_texture) {
    if (!texture || !wgpu_texture) {
        return;
    }
#if SKC_HAS_DAWN
    texture->texture = skgpu::graphite::BackendTextures::MakeDawn(
            reinterpret_cast<WGPUTexture>(const_cast<void*>(wgpu_texture)));
#endif
}

void skc_graphite_backend_texture_make_dawn_plane(skc_graphite_backend_texture_t* texture,
                                                  int32_t width,
                                                  int32_t height,
                                                  const skc_graphite_dawn_texture_info_t* dawn_info,
                                                  const void* wgpu_texture) {
    if (!texture || !dawn_info || !wgpu_texture || width < 0 || height < 0) {
        return;
    }
#if SKC_HAS_DAWN
    texture->texture = skgpu::graphite::BackendTextures::MakeDawn(
            SkISize::Make(width, height),
            skc_to_graphite_dawn_texture_info(*dawn_info),
            reinterpret_cast<WGPUTexture>(const_cast<void*>(wgpu_texture)));
#endif
}

void skc_graphite_backend_texture_make_dawn_view(skc_graphite_backend_texture_t* texture,
                                                 int32_t width,
                                                 int32_t height,
                                                 const skc_graphite_dawn_texture_info_t* dawn_info,
                                                 const void* wgpu_texture_view) {
    if (!texture || !dawn_info || !wgpu_texture_view || width < 0 || height < 0) {
        return;
    }
#if SKC_HAS_DAWN
    texture->texture = skgpu::graphite::BackendTextures::MakeDawn(
            SkISize::Make(width, height),
            skc_to_graphite_dawn_texture_info(*dawn_info),
            reinterpret_cast<WGPUTextureView>(const_cast<void*>(wgpu_texture_view)));
#endif
}

bool skc_graphite_backend_texture_get_info(const skc_graphite_backend_texture_t* texture,
                                           skc_graphite_texture_info_t* out_info) {
    if (!texture || !out_info) {
        return false;
    }
    out_info->info = texture->texture.info();
    return true;
}

void skc_graphite_backend_texture_make_vk(skc_graphite_backend_texture_t* texture,
                                          int32_t width,
                                          int32_t height,
                                          const skc_graphite_vk_texture_info_t* vk_info,
                                          int32_t image_layout,
                                          uint32_t queue_family_index,
                                          uint64_t image_handle,
                                          const skc_vk_alloc_t* alloc) {
    if (!texture || !vk_info || !alloc || width < 0 || height < 0) {
        return;
    }
    texture->texture = skgpu::graphite::BackendTextures::MakeVulkan(
            SkISize::Make(width, height),
            skc_to_graphite_vk_texture_info(*vk_info),
            static_cast<VkImageLayout>(image_layout),
            queue_family_index,
            reinterpret_cast<VkImage>(static_cast<uintptr_t>(image_handle)),
            skc_to_vk_alloc(*alloc));
}

void skc_graphite_backend_texture_make_mtl(skc_graphite_backend_texture_t* texture,
                                           int32_t width,
                                           int32_t height,
                                           const skc_gr_mtl_texture_info_t* mtl_info) {
    if (!texture || !mtl_info || !mtl_info->texture_handle || width < 0 || height < 0) {
        return;
    }
#ifdef __APPLE__
    texture->texture = skgpu::graphite::BackendTextures::MakeMetal(
            SkISize::Make(width, height),
            static_cast<CFTypeRef>(const_cast<void*>(mtl_info->texture_handle)));
#endif
}

bool skc_graphite_backend_texture_get_mtl(const skc_graphite_backend_texture_t* texture,
                                          skc_gr_mtl_texture_info_t* out_mtl_info) {
    if (!texture || !out_mtl_info) {
        return false;
    }
#ifdef __APPLE__
    out_mtl_info->texture_handle =
            skgpu::graphite::BackendTextures::GetMtlTexture(texture->texture);
    return out_mtl_info->texture_handle != nullptr;
#else
    return false;
#endif
}

skc_graphite_yuva_backend_texture_info_t* skc_graphite_yuva_backend_texture_info_create(
        const skc_yuva_info_t* yuva_info,
        const skc_graphite_texture_info_t* plane_infos[4],
        bool mipmapped) {
    if (!yuva_info || !plane_infos) {
        return nullptr;
    }
    skgpu::graphite::TextureInfo infos[SkYUVAInfo::kMaxPlanes];
    for (int i = 0; i < SkYUVAInfo::kMaxPlanes; ++i) {
        if (!plane_infos[i]) {
            return nullptr;
        }
        infos[i] = plane_infos[i]->info;
    }
    auto* out = new (std::nothrow) skc_graphite_yuva_backend_texture_info_t;
    if (!out) {
        return nullptr;
    }
    out->info = skgpu::graphite::YUVABackendTextureInfo(
            yuva_info->yuva_info,
            SkSpan<const skgpu::graphite::TextureInfo>(infos, SkYUVAInfo::kMaxPlanes),
            mipmapped ? skgpu::Mipmapped::kYes : skgpu::Mipmapped::kNo);
    return out;
}

void skc_graphite_yuva_backend_texture_info_destroy(
        skc_graphite_yuva_backend_texture_info_t* info) {
    delete info;
}

bool skc_graphite_yuva_backend_texture_info_is_valid(
        const skc_graphite_yuva_backend_texture_info_t* info) {
    return info && info->info.isValid();
}

int32_t skc_graphite_yuva_backend_texture_info_num_planes(
        const skc_graphite_yuva_backend_texture_info_t* info) {
    return info ? info->info.numPlanes() : 0;
}

skc_graphite_yuva_backend_textures_t* skc_graphite_yuva_backend_textures_create(
        const skc_yuva_info_t* yuva_info, const skc_graphite_backend_texture_t* plane_textures[4]) {
    if (!yuva_info || !plane_textures) {
        return nullptr;
    }
    skgpu::graphite::BackendTexture textures[SkYUVAInfo::kMaxPlanes];
    for (int i = 0; i < SkYUVAInfo::kMaxPlanes; ++i) {
        if (!plane_textures[i]) {
            return nullptr;
        }
        textures[i] = plane_textures[i]->texture;
    }
    auto* out = new (std::nothrow) skc_graphite_yuva_backend_textures_t;
    if (!out) {
        return nullptr;
    }
    out->textures = std::make_unique<skgpu::graphite::YUVABackendTextures>(
            yuva_info->yuva_info,
            SkSpan<const skgpu::graphite::BackendTexture>(textures, SkYUVAInfo::kMaxPlanes));
    return out;
}

void skc_graphite_yuva_backend_textures_destroy(skc_graphite_yuva_backend_textures_t* textures) {
    delete textures;
}

bool skc_graphite_yuva_backend_textures_is_valid(
        const skc_graphite_yuva_backend_textures_t* textures) {
    return textures && textures->textures && textures->textures->isValid();
}

int32_t skc_graphite_yuva_backend_textures_num_planes(
        const skc_graphite_yuva_backend_textures_t* textures) {
    return (textures && textures->textures) ? textures->textures->numPlanes() : 0;
}

bool skc_graphite_yuva_backend_textures_plane_texture(
        const skc_graphite_yuva_backend_textures_t* textures,
        int32_t plane,
        skc_graphite_backend_texture_t* out_texture) {
    if (!textures || !textures->textures || !out_texture || plane < 0 ||
        plane >= textures->textures->numPlanes()) {
        return false;
    }
    out_texture->texture = textures->textures->planeTexture(plane);
    return true;
}

skc_gr_texture_generator_t* skc_gr_external_texture_generator_create(
        const skc_image_info_t* image_info,
        skc_gr_external_texture_generate_proc generate_proc,
        skc_gr_external_texture_dispose_proc dispose_proc,
        void* user_context) {
    if (!image_info || !generate_proc) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_gr_texture_generator_t;
    if (!out) {
        return nullptr;
    }
    out->generator = std::make_unique<skc_c_external_texture_generator>(
            skc_to_sk_image_info(*image_info), generate_proc, dispose_proc, user_context);
    return out;
}

void skc_gr_texture_generator_destroy(skc_gr_texture_generator_t* generator) { delete generator; }

skc_image_t* skc_image_deferred_from_texture_generator(skc_gr_texture_generator_t* generator) {
    if (!generator || !generator->generator) {
        return nullptr;
    }
    sk_sp<SkImage> image = SkImages::DeferredFromTextureGenerator(std::move(generator->generator));
    if (!image) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_image_t;
    if (!out) {
        return nullptr;
    }
    out->image = std::move(image);
    return out;
}

skc_gr_driver_bug_workarounds_t* skc_gr_driver_bug_workarounds_create(void) {
    return new (std::nothrow) skc_gr_driver_bug_workarounds_t;
}

skc_gr_driver_bug_workarounds_t* skc_gr_driver_bug_workarounds_copy(
        const skc_gr_driver_bug_workarounds_t* src) {
    if (!src) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_gr_driver_bug_workarounds_t;
    if (!out) {
        return nullptr;
    }
    out->workarounds = src->workarounds;
    return out;
}

void skc_gr_driver_bug_workarounds_destroy(skc_gr_driver_bug_workarounds_t* workarounds) {
    delete workarounds;
}

void skc_gr_driver_bug_workarounds_apply_overrides(skc_gr_driver_bug_workarounds_t* dst,
                                                   const skc_gr_driver_bug_workarounds_t* src) {
    if (!dst || !src) {
        return;
    }
    dst->workarounds.applyOverrides(src->workarounds);
}

skc_gr_gl_extensions_t* skc_gr_gl_extensions_create(void) {
    return new (std::nothrow) skc_gr_gl_extensions_t;
}

skc_gr_gl_extensions_t* skc_gr_gl_extensions_copy(const skc_gr_gl_extensions_t* extensions) {
    if (!extensions) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_gr_gl_extensions_t;
    if (!out) {
        return nullptr;
    }
    out->extensions = extensions->extensions;
    return out;
}

void skc_gr_gl_extensions_destroy(skc_gr_gl_extensions_t* extensions) { delete extensions; }

bool skc_gr_gl_extensions_is_initialized(const skc_gr_gl_extensions_t* extensions) {
    return extensions && extensions->extensions.isInitialized();
}

bool skc_gr_gl_extensions_has(const skc_gr_gl_extensions_t* extensions, const char* extension) {
    if (!extensions || !extension) {
        return false;
    }
    return extensions->extensions.has(extension);
}

bool skc_gr_gl_extensions_remove(skc_gr_gl_extensions_t* extensions, const char* extension) {
    if (!extensions || !extension) {
        return false;
    }
    return extensions->extensions.remove(extension);
}

void skc_gr_gl_extensions_add(skc_gr_gl_extensions_t* extensions, const char* extension) {
    if (!extensions || !extension) {
        return;
    }
    extensions->extensions.add(extension);
}

void skc_gr_gl_extensions_reset(skc_gr_gl_extensions_t* extensions) {
    if (!extensions) {
        return;
    }
    extensions->extensions.reset();
}

skc_3dview_t* skc_3dview_create(void) {
    auto* out = new (std::nothrow) skc_3dview_t;
    if (!out) {
        return nullptr;
    }
    out->view = std::make_unique<Sk3DView>();
    return out;
}

void skc_3dview_destroy(skc_3dview_t* view) { delete view; }

void skc_3dview_save(skc_3dview_t* view) {
    if (!view || !view->view) {
        return;
    }
    view->view->save();
}

void skc_3dview_restore(skc_3dview_t* view) {
    if (!view || !view->view) {
        return;
    }
    view->view->restore();
}

void skc_3dview_translate(skc_3dview_t* view, float x, float y, float z) {
    if (!view || !view->view) {
        return;
    }
    view->view->translate(x, y, z);
}

void skc_3dview_rotate_x(skc_3dview_t* view, float degrees) {
    if (!view || !view->view) {
        return;
    }
    view->view->rotateX(degrees);
}

void skc_3dview_rotate_y(skc_3dview_t* view, float degrees) {
    if (!view || !view->view) {
        return;
    }
    view->view->rotateY(degrees);
}

void skc_3dview_rotate_z(skc_3dview_t* view, float degrees) {
    if (!view || !view->view) {
        return;
    }
    view->view->rotateZ(degrees);
}

void skc_3dview_get_matrix(const skc_3dview_t* view, skc_matrix_t* out_matrix) {
    if (!view || !view->view || !out_matrix) {
        return;
    }
    SkMatrix m;
    view->view->getMatrix(&m);
    *out_matrix = skc_from_sk_matrix(m);
}

void skc_3dview_apply_to_canvas(const skc_3dview_t* view, skc_canvas_t* canvas) {
    if (!view || !view->view || !canvas || !canvas->canvas) {
        return;
    }
    view->view->applyToCanvas(canvas->canvas);
}

float skc_3dview_dot_with_normal(const skc_3dview_t* view, float dx, float dy, float dz) {
    if (!view || !view->view) {
        return 0.0f;
    }
    return view->view->dotWithNormal(dx, dy, dz);
}

void skc_shadowutils_draw_shadow(skc_canvas_t* canvas,
                                 const skc_path_t* path,
                                 const skc_point3_t* z_plane_params,
                                 const skc_point3_t* light_pos,
                                 float light_radius,
                                 skc_color_t ambient_color,
                                 skc_color_t spot_color,
                                 uint32_t flags) {
    if (!canvas || !canvas->canvas || !path || !z_plane_params || !light_pos) {
        return;
    }
    SkShadowUtils::DrawShadow(canvas->canvas,
                              path->path,
                              skc_to_sk_point3(*z_plane_params),
                              skc_to_sk_point3(*light_pos),
                              light_radius,
                              static_cast<SkColor>(ambient_color),
                              static_cast<SkColor>(spot_color),
                              flags);
}

bool skc_shadowutils_get_local_bounds(const skc_matrix_t* ctm,
                                      const skc_path_t* path,
                                      const skc_point3_t* z_plane_params,
                                      const skc_point3_t* light_pos,
                                      float light_radius,
                                      uint32_t flags,
                                      skc_rect_t* bounds) {
    if (!ctm || !path || !z_plane_params || !light_pos || !bounds) {
        return false;
    }
    SkRect sk_bounds;
    const bool ok = SkShadowUtils::GetLocalBounds(skc_to_sk_matrix(*ctm),
                                                  path->path,
                                                  skc_to_sk_point3(*z_plane_params),
                                                  skc_to_sk_point3(*light_pos),
                                                  light_radius,
                                                  flags,
                                                  &sk_bounds);
    if (ok) {
        *bounds = skc_from_sk_rect(sk_bounds);
    }
    return ok;
}

void skc_shadowutils_compute_tonal_colors(skc_color_t in_ambient_color,
                                          skc_color_t in_spot_color,
                                          skc_color_t* out_ambient_color,
                                          skc_color_t* out_spot_color) {
    SkColor out_ambient = 0;
    SkColor out_spot = 0;
    SkShadowUtils::ComputeTonalColors(static_cast<SkColor>(in_ambient_color),
                                      static_cast<SkColor>(in_spot_color),
                                      &out_ambient,
                                      &out_spot);
    if (out_ambient_color) {
        *out_ambient_color = static_cast<skc_color_t>(out_ambient);
    }
    if (out_spot_color) {
        *out_spot_color = static_cast<skc_color_t>(out_spot);
    }
}

skc_contour_measure_iter_t* skc_contour_measure_iter_create(const skc_path_t* path,
                                                            bool force_closed,
                                                            float res_scale) {
    if (!path) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_contour_measure_iter_t;
    if (!out) {
        return nullptr;
    }
    out->iter = std::make_unique<SkContourMeasureIter>(path->path, force_closed, res_scale);
    return out;
}

void skc_contour_measure_iter_destroy(skc_contour_measure_iter_t* iter) { delete iter; }

void skc_contour_measure_iter_reset(skc_contour_measure_iter_t* iter,
                                    const skc_path_t* path,
                                    bool force_closed,
                                    float res_scale) {
    if (!iter || !iter->iter || !path) {
        return;
    }
    iter->iter->reset(path->path, force_closed, res_scale);
}

skc_contour_measure_t* skc_contour_measure_iter_next(skc_contour_measure_iter_t* iter) {
    if (!iter || !iter->iter) {
        return nullptr;
    }
    sk_sp<SkContourMeasure> next = iter->iter->next();
    if (!next) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_contour_measure_t;
    if (!out) {
        return nullptr;
    }
    out->measure = std::move(next);
    return out;
}

void skc_contour_measure_unref(skc_contour_measure_t* measure) { delete measure; }

float skc_contour_measure_length(const skc_contour_measure_t* measure) {
    if (!measure || !measure->measure) {
        return 0.0f;
    }
    return measure->measure->length();
}

bool skc_contour_measure_is_closed(const skc_contour_measure_t* measure) {
    if (!measure || !measure->measure) {
        return false;
    }
    return measure->measure->isClosed();
}

bool skc_contour_measure_get_pos_tan(const skc_contour_measure_t* measure,
                                     float distance,
                                     skc_point_t* position,
                                     skc_point_t* tangent) {
    if (!measure || !measure->measure) {
        return false;
    }
    SkPoint pos;
    SkVector tan;
    const bool ok = measure->measure->getPosTan(
            distance, position ? &pos : nullptr, tangent ? &tan : nullptr);
    if (ok && position) {
        position->x = pos.x();
        position->y = pos.y();
    }
    if (ok && tangent) {
        tangent->x = tan.x();
        tangent->y = tan.y();
    }
    return ok;
}

bool skc_contour_measure_get_matrix(const skc_contour_measure_t* measure,
                                    float distance,
                                    skc_matrix_t* matrix,
                                    uint32_t flags) {
    if (!measure || !measure->measure || !matrix) {
        return false;
    }
    SkMatrix m;
    const bool ok = measure->measure->getMatrix(
            distance, &m, static_cast<SkContourMeasure::MatrixFlags>(flags));
    if (ok) {
        *matrix = skc_from_sk_matrix(m);
    }
    return ok;
}

skc_path_t* skc_contour_measure_get_segment(const skc_contour_measure_t* measure,
                                            float start_distance,
                                            float stop_distance,
                                            bool start_with_move_to) {
    if (!measure || !measure->measure) {
        return nullptr;
    }
    SkPathBuilder builder;
    const bool ok = measure->measure->getSegment(
            start_distance, stop_distance, &builder, start_with_move_to);
    if (!ok) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_path_t;
    if (!out) {
        return nullptr;
    }
    out->path = builder.detach();
    return out;
}

skc_path_measure_t* skc_path_measure_create(const skc_path_t* path,
                                            bool force_closed,
                                            float res_scale) {
    auto* out = new (std::nothrow) skc_path_measure_t;
    if (!out) {
        return nullptr;
    }
    if (path) {
        out->measure = std::make_unique<SkPathMeasure>(path->path, force_closed, res_scale);
    } else {
        out->measure = std::make_unique<SkPathMeasure>();
    }
    return out;
}

void skc_path_measure_destroy(skc_path_measure_t* measure) { delete measure; }

void skc_path_measure_set_path(skc_path_measure_t* measure,
                               const skc_path_t* path,
                               bool force_closed) {
    if (!measure || !measure->measure) {
        return;
    }
    measure->measure->setPath(path ? &path->path : nullptr, force_closed);
}

float skc_path_measure_get_length(skc_path_measure_t* measure) {
    if (!measure || !measure->measure) {
        return 0.0f;
    }
    return measure->measure->getLength();
}

bool skc_path_measure_get_pos_tan(skc_path_measure_t* measure,
                                  float distance,
                                  skc_point_t* position,
                                  skc_point_t* tangent) {
    if (!measure || !measure->measure) {
        return false;
    }
    SkPoint pos;
    SkVector tan;
    const bool ok = measure->measure->getPosTan(
            distance, position ? &pos : nullptr, tangent ? &tan : nullptr);
    if (ok && position) {
        position->x = pos.x();
        position->y = pos.y();
    }
    if (ok && tangent) {
        tangent->x = tan.x();
        tangent->y = tan.y();
    }
    return ok;
}

bool skc_path_measure_get_matrix(skc_path_measure_t* measure,
                                 float distance,
                                 skc_matrix_t* matrix,
                                 uint32_t flags) {
    if (!measure || !measure->measure || !matrix) {
        return false;
    }
    SkMatrix m;
    const bool ok = measure->measure->getMatrix(
            distance, &m, static_cast<SkPathMeasure::MatrixFlags>(flags));
    if (ok) {
        *matrix = skc_from_sk_matrix(m);
    }
    return ok;
}

skc_path_t* skc_path_measure_get_segment(skc_path_measure_t* measure,
                                         float start_distance,
                                         float stop_distance,
                                         bool start_with_move_to) {
    if (!measure || !measure->measure) {
        return nullptr;
    }
    SkPathBuilder builder;
    const bool ok = measure->measure->getSegment(
            start_distance, stop_distance, &builder, start_with_move_to);
    if (!ok) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_path_t;
    if (!out) {
        return nullptr;
    }
    out->path = builder.detach();
    return out;
}

bool skc_path_measure_is_closed(skc_path_measure_t* measure) {
    if (!measure || !measure->measure) {
        return false;
    }
    return measure->measure->isClosed();
}

bool skc_path_measure_next_contour(skc_path_measure_t* measure) {
    if (!measure || !measure->measure) {
        return false;
    }
    return measure->measure->nextContour();
}

skc_bbh_factory_t* skc_bbh_factory_create_rtree(void) {
    auto* out = new (std::nothrow) skc_bbh_factory_t;
    if (!out) {
        return nullptr;
    }
    out->factory = std::make_unique<SkRTreeFactory>();
    return out;
}

void skc_bbh_factory_destroy(skc_bbh_factory_t* factory) { delete factory; }

skc_picture_recorder_t* skc_picture_recorder_create(void) {
    auto* out = new (std::nothrow) skc_picture_recorder_t;
    if (!out) {
        return nullptr;
    }
    out->recorder = std::make_unique<SkPictureRecorder>();
    return out;
}

void skc_picture_recorder_destroy(skc_picture_recorder_t* recorder) { delete recorder; }

skc_canvas_t* skc_picture_recorder_begin(skc_picture_recorder_t* recorder,
                                         const skc_rect_t* cull_rect) {
    if (!recorder || !recorder->recorder || !cull_rect) {
        return nullptr;
    }
    SkCanvas* canvas = recorder->recorder->beginRecording(skc_to_sk_rect(*cull_rect), nullptr);
    if (!canvas) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->canvas = canvas;
    return out;
}

skc_canvas_t* skc_picture_recorder_begin_with_bbh(skc_picture_recorder_t* recorder,
                                                  const skc_rect_t* cull_rect,
                                                  skc_bbh_factory_t* factory) {
    if (!recorder || !recorder->recorder || !cull_rect) {
        return nullptr;
    }
    SkBBHFactory* sk_factory = (factory && factory->factory) ? factory->factory.get() : nullptr;
    SkCanvas* canvas = recorder->recorder->beginRecording(skc_to_sk_rect(*cull_rect), sk_factory);
    if (!canvas) {
        return nullptr;
    }
    auto* out = new (std::nothrow) skc_canvas_t;
    if (!out) {
        return nullptr;
    }
    out->canvas = canvas;
    return out;
}

skc_picture_t* skc_picture_recorder_finish_picture(skc_picture_recorder_t* recorder) {
    if (!recorder || !recorder->recorder) {
        return nullptr;
    }
    return skc_picture_wrap(recorder->recorder->finishRecordingAsPicture());
}

skc_picture_t* skc_picture_recorder_finish_picture_with_cull(skc_picture_recorder_t* recorder,
                                                             const skc_rect_t* cull_rect) {
    if (!recorder || !recorder->recorder || !cull_rect) {
        return nullptr;
    }
    return skc_picture_wrap(
            recorder->recorder->finishRecordingAsPictureWithCull(skc_to_sk_rect(*cull_rect)));
}

skc_picture_t* skc_picture_make_from_data(const skc_data_t* data) {
    if (!data || !data->data) {
        return nullptr;
    }
    return skc_picture_wrap(SkPicture::MakeFromData(data->data.get()));
}

skc_picture_t* skc_picture_make_placeholder(const skc_rect_t* cull_rect) {
    if (!cull_rect) {
        return nullptr;
    }
    return skc_picture_wrap(SkPicture::MakePlaceholder(skc_to_sk_rect(*cull_rect)));
}

skc_picture_t* skc_picture_ref(const skc_picture_t* picture) {
    return (picture && picture->picture) ? skc_picture_wrap(picture->picture) : nullptr;
}

void skc_picture_unref(skc_picture_t* picture) { delete picture; }

void skc_picture_playback(const skc_picture_t* picture, skc_canvas_t* canvas) {
    if (!picture || !picture->picture || !canvas || !canvas->canvas) {
        return;
    }
    picture->picture->playback(canvas->canvas);
}

class skc_picture_abort_callback final : public SkPicture::AbortCallback {
public:
    skc_picture_abort_callback(skc_picture_abort_proc proc, void* user_context)
            : proc_(proc), user_context_(user_context) {}

    bool abort() override { return proc_ ? proc_(user_context_) : false; }

private:
    skc_picture_abort_proc proc_;
    void* user_context_;
};

void skc_picture_playback_with_abort(const skc_picture_t* picture,
                                     skc_canvas_t* canvas,
                                     skc_picture_abort_proc abort_proc,
                                     void* user_context) {
    if (!picture || !picture->picture || !canvas || !canvas->canvas) {
        return;
    }
    if (!abort_proc) {
        picture->picture->playback(canvas->canvas);
        return;
    }
    skc_picture_abort_callback callback(abort_proc, user_context);
    picture->picture->playback(canvas->canvas, &callback);
}

skc_rect_t skc_picture_cull_rect(const skc_picture_t* picture) {
    if (!picture || !picture->picture) {
        return skc_rect_t{};
    }
    return skc_from_sk_rect(picture->picture->cullRect());
}

uint32_t skc_picture_unique_id(const skc_picture_t* picture) {
    if (!picture || !picture->picture) {
        return 0;
    }
    return picture->picture->uniqueID();
}

skc_data_t* skc_picture_serialize(const skc_picture_t* picture) {
    if (!picture || !picture->picture) {
        return nullptr;
    }
    return skc_data_wrap(picture->picture->serialize());
}

int32_t skc_picture_approximate_op_count(const skc_picture_t* picture, bool nested) {
    if (!picture || !picture->picture) {
        return 0;
    }
    return picture->picture->approximateOpCount(nested);
}

size_t skc_picture_approximate_bytes_used(const skc_picture_t* picture) {
    if (!picture || !picture->picture) {
        return 0;
    }
    return picture->picture->approximateBytesUsed();
}

skc_text_blob_t* skc_text_blob_make_from_text(const void* text,
                                              size_t byte_length,
                                              const skc_font_t* font,
                                              int32_t encoding) {
    if ((!text && byte_length != 0) || !font) {
        return nullptr;
    }
    return skc_text_blob_wrap(SkTextBlob::MakeFromText(
            text, byte_length, font->font, static_cast<SkTextEncoding>(encoding)));
}

skc_text_blob_t* skc_text_blob_ref(const skc_text_blob_t* text_blob) {
    return (text_blob && text_blob->text_blob) ? skc_text_blob_wrap(text_blob->text_blob) : nullptr;
}

void skc_text_blob_unref(skc_text_blob_t* text_blob) { delete text_blob; }

void skc_text_blob_get_bounds(const skc_text_blob_t* text_blob, skc_rect_t* out_bounds) {
    if (!text_blob || !text_blob->text_blob || !out_bounds) {
        return;
    }
    *out_bounds = skc_from_sk_rect(text_blob->text_blob->bounds());
}

uint32_t skc_text_blob_unique_id(const skc_text_blob_t* text_blob) {
    if (!text_blob || !text_blob->text_blob) {
        return 0;
    }
    return text_blob->text_blob->uniqueID();
}

skc_data_t* skc_text_blob_serialize(const skc_text_blob_t* text_blob) {
    if (!text_blob || !text_blob->text_blob) {
        return nullptr;
    }
    return skc_data_wrap(text_blob->text_blob->serialize(SkSerialProcs{}));
}

skc_text_blob_t* skc_text_blob_deserialize(const void* data, size_t size) {
    if (!data || size == 0) {
        return nullptr;
    }
    return skc_text_blob_wrap(SkTextBlob::Deserialize(data, size, SkDeserialProcs{}));
}

skc_text_blob_builder_t* skc_text_blob_builder_create(void) {
    auto* out = new (std::nothrow) skc_text_blob_builder_t;
    if (!out) {
        return nullptr;
    }
    out->builder = std::make_unique<SkTextBlobBuilder>();
    return out;
}

void skc_text_blob_builder_destroy(skc_text_blob_builder_t* builder) { delete builder; }

bool skc_text_blob_builder_append_run_pos_h_glyphs(skc_text_blob_builder_t* builder,
                                                   const skc_font_t* font,
                                                   const uint16_t* glyphs,
                                                   const float* xpos,
                                                   int32_t count,
                                                   float const_y,
                                                   const skc_rect_t* bounds) {
    if (!builder || !builder->builder || !font || !glyphs || !xpos || count <= 0) {
        return false;
    }
    SkRect bounds_storage;
    const SkRect* sk_bounds = nullptr;
    if (bounds) {
        bounds_storage = skc_to_sk_rect(*bounds);
        sk_bounds = &bounds_storage;
    }
    const auto& run = builder->builder->allocRunPosH(font->font, count, const_y, sk_bounds);
    for (int32_t i = 0; i < count; ++i) {
        run.glyphs[i] = static_cast<SkGlyphID>(glyphs[i]);
        run.pos[i] = xpos[i];
    }
    return true;
}

skc_text_blob_t* skc_text_blob_builder_make(skc_text_blob_builder_t* builder) {
    if (!builder || !builder->builder) {
        return nullptr;
    }
    return skc_text_blob_wrap(builder->builder->make());
}

skc_text_blob_t* skc_text_blob_make_from_string(const char* string,
                                                const skc_font_t* font,
                                                int32_t encoding) {
    if (!string || !font) {
        return nullptr;
    }
    return skc_text_blob_wrap(
            SkTextBlob::MakeFromString(string, font->font, static_cast<SkTextEncoding>(encoding)));
}

skc_text_blob_t* skc_text_blob_make_from_pos_text_h(const void* text,
                                                    size_t byte_length,
                                                    const float* xpos,
                                                    float const_y,
                                                    const skc_font_t* font,
                                                    int32_t encoding) {
    if ((!text && byte_length != 0) || !xpos || !font) {
        return nullptr;
    }
    size_t count = byte_length;
    if (encoding == static_cast<int32_t>(SkTextEncoding::kGlyphID)) {
        count = byte_length / 2;
    } else if (encoding == static_cast<int32_t>(SkTextEncoding::kUTF16)) {
        count = byte_length / 2;
    } else if (encoding == static_cast<int32_t>(SkTextEncoding::kUTF32)) {
        count = byte_length / 4;
    }

    return skc_text_blob_wrap(SkTextBlob::MakeFromPosTextH(text,
                                                           byte_length,
                                                           SkSpan<const SkScalar>(xpos, count),
                                                           const_y,
                                                           font->font,
                                                           static_cast<SkTextEncoding>(encoding)));
}

skc_text_blob_t* skc_text_blob_make_from_pos_text(const void* text,
                                                  size_t byte_length,
                                                  const skc_point_t* pos,
                                                  const skc_font_t* font,
                                                  int32_t encoding) {
    if ((!text && byte_length != 0) || !pos || !font) {
        return nullptr;
    }
    size_t count = byte_length;
    if (encoding == static_cast<int32_t>(SkTextEncoding::kGlyphID)) {
        count = byte_length / 2;
    } else if (encoding == static_cast<int32_t>(SkTextEncoding::kUTF16)) {
        count = byte_length / 2;
    } else if (encoding == static_cast<int32_t>(SkTextEncoding::kUTF32)) {
        count = byte_length / 4;
    }

    const SkPoint* points = reinterpret_cast<const SkPoint*>(pos);
    return skc_text_blob_wrap(SkTextBlob::MakeFromPosText(text,
                                                          byte_length,
                                                          SkSpan<const SkPoint>(points, count),
                                                          font->font,
                                                          static_cast<SkTextEncoding>(encoding)));
}

skc_text_blob_t* skc_text_blob_make_from_rsxform(const void* text,
                                                 size_t byte_length,
                                                 const skc_rsxform_t* xform,
                                                 const skc_font_t* font,
                                                 int32_t encoding) {
    if ((!text && byte_length != 0) || !xform || !font) {
        return nullptr;
    }
    size_t count = byte_length;
    if (encoding == static_cast<int32_t>(SkTextEncoding::kGlyphID)) {
        count = byte_length / 2;
    } else if (encoding == static_cast<int32_t>(SkTextEncoding::kUTF16)) {
        count = byte_length / 2;
    } else if (encoding == static_cast<int32_t>(SkTextEncoding::kUTF32)) {
        count = byte_length / 4;
    }

    const SkRSXform* xforms = reinterpret_cast<const SkRSXform*>(xform);
    return skc_text_blob_wrap(SkTextBlob::MakeFromRSXform(text,
                                                          byte_length,
                                                          SkSpan<const SkRSXform>(xforms, count),
                                                          font->font,
                                                          static_cast<SkTextEncoding>(encoding)));
}

int32_t skc_text_blob_get_intercepts(const skc_text_blob_t* blob,
                                     const float bounds[2],
                                     float intervals[],
                                     const skc_paint_t* paint) {
    if (!blob || !blob->text_blob || !bounds) {
        return 0;
    }
    const SkPaint* p = paint ? &paint->paint : nullptr;
    return blob->text_blob->getIntercepts(bounds, intervals, p);
}

static void skc_fill_run_buffer(const SkTextBlobBuilder::RunBuffer& run,
                                skc_run_buffer_t* out_run) {
    if (!out_run) {
        return;
    }
    out_run->glyphs = reinterpret_cast<uint16_t*>(run.glyphs);
    out_run->pos = run.pos;
    out_run->utf8text = run.utf8text;
    out_run->clusters = run.clusters;
}

void skc_text_blob_builder_alloc_run(skc_text_blob_builder_t* builder,
                                     const skc_font_t* font,
                                     int count,
                                     float x,
                                     float y,
                                     const skc_rect_t* bounds,
                                     skc_run_buffer_t* out_run) {
    if (!builder || !builder->builder || !font || !out_run || count <= 0) {
        return;
    }
    SkRect bounds_storage;
    const SkRect* sk_bounds = nullptr;
    if (bounds) {
        bounds_storage = skc_to_sk_rect(*bounds);
        sk_bounds = &bounds_storage;
    }
    skc_fill_run_buffer(builder->builder->allocRun(font->font, count, x, y, sk_bounds), out_run);
}

void skc_text_blob_builder_alloc_run_pos_h(skc_text_blob_builder_t* builder,
                                           const skc_font_t* font,
                                           int count,
                                           float y,
                                           const skc_rect_t* bounds,
                                           skc_run_buffer_t* out_run) {
    if (!builder || !builder->builder || !font || !out_run || count <= 0) {
        return;
    }
    SkRect bounds_storage;
    const SkRect* sk_bounds = nullptr;
    if (bounds) {
        bounds_storage = skc_to_sk_rect(*bounds);
        sk_bounds = &bounds_storage;
    }
    skc_fill_run_buffer(builder->builder->allocRunPosH(font->font, count, y, sk_bounds), out_run);
}

void skc_text_blob_builder_alloc_run_pos(skc_text_blob_builder_t* builder,
                                         const skc_font_t* font,
                                         int count,
                                         const skc_rect_t* bounds,
                                         skc_run_buffer_t* out_run) {
    if (!builder || !builder->builder || !font || !out_run || count <= 0) {
        return;
    }
    SkRect bounds_storage;
    const SkRect* sk_bounds = nullptr;
    if (bounds) {
        bounds_storage = skc_to_sk_rect(*bounds);
        sk_bounds = &bounds_storage;
    }
    skc_fill_run_buffer(builder->builder->allocRunPos(font->font, count, sk_bounds), out_run);
}

void skc_text_blob_builder_alloc_run_rsxform(skc_text_blob_builder_t* builder,
                                             const skc_font_t* font,
                                             int count,
                                             skc_run_buffer_t* out_run) {
    if (!builder || !builder->builder || !font || !out_run || count <= 0) {
        return;
    }
    skc_fill_run_buffer(builder->builder->allocRunRSXform(font->font, count), out_run);
}

void skc_text_utils_draw(skc_canvas_t* canvas,
                         const void* text,
                         size_t size,
                         int32_t encoding,
                         float x,
                         float y,
                         const skc_font_t* font,
                         const skc_paint_t* paint,
                         int32_t align) {
    if (!canvas || !canvas->canvas || (!text && size != 0) || !font || !paint) {
        return;
    }
    SkTextUtils::Draw(canvas->canvas,
                      text,
                      size,
                      static_cast<SkTextEncoding>(encoding),
                      x,
                      y,
                      font->font,
                      paint->paint,
                      static_cast<SkTextUtils::Align>(align));
}

void skc_text_utils_draw_string(skc_canvas_t* canvas,
                                const char* text,
                                float x,
                                float y,
                                const skc_font_t* font,
                                const skc_paint_t* paint,
                                int32_t align) {
    if (!canvas || !canvas->canvas || !text || !font || !paint) {
        return;
    }
    SkTextUtils::DrawString(canvas->canvas,
                            text,
                            x,
                            y,
                            font->font,
                            paint->paint,
                            static_cast<SkTextUtils::Align>(align));
}

bool skc_text_utils_get_path(const void* text,
                             size_t size,
                             int32_t encoding,
                             float x,
                             float y,
                             const skc_font_t* font,
                             skc_path_t* out_path) {
    if ((!text && size != 0) || !font || !out_path) {
        return false;
    }
    SkTextUtils::GetPath(
            text, size, static_cast<SkTextEncoding>(encoding), x, y, font->font, &out_path->path);
    return true;
}

void skc_annotate_rect_with_url(skc_canvas_t* canvas,
                                const skc_rect_t* rect,
                                const skc_data_t* data) {
    if (!canvas || !canvas->canvas || !rect || !data || !data->data) {
        return;
    }
    SkAnnotateRectWithURL(
            canvas->canvas, skc_to_sk_rect(*rect), const_cast<SkData*>(data->data.get()));
}

void skc_annotate_named_destination(skc_canvas_t* canvas,
                                    const skc_point_t* point,
                                    const skc_data_t* data) {
    if (!canvas || !canvas->canvas || !point || !data || !data->data) {
        return;
    }
    SkAnnotateNamedDestination(canvas->canvas,
                               SkPoint::Make(point->x, point->y),
                               const_cast<SkData*>(data->data.get()));
}

void skc_annotate_link_to_destination(skc_canvas_t* canvas,
                                      const skc_rect_t* rect,
                                      const skc_data_t* data) {
    if (!canvas || !canvas->canvas || !rect || !data || !data->data) {
        return;
    }
    SkAnnotateLinkToDestination(
            canvas->canvas, skc_to_sk_rect(*rect), const_cast<SkData*>(data->data.get()));
}

bool skc_pathutils_fill_path_with_paint_to_builder(const skc_path_t* src,
                                                   const skc_paint_t* paint,
                                                   skc_path_builder_t* dst) {
    if (!src || !paint || !dst) {
        return false;
    }
    return skpathutils::FillPathWithPaint(src->path, paint->paint, &dst->builder);
}

bool skc_pathutils_fill_path_with_paint_to_builder_ex(const skc_path_t* src,
                                                      const skc_paint_t* paint,
                                                      skc_path_builder_t* dst,
                                                      const skc_rect_t* cull_rect,
                                                      const skc_matrix_t* ctm) {
    if (!src || !paint || !dst) {
        return false;
    }
    const SkRect cull_storage = cull_rect ? skc_to_sk_rect(*cull_rect) : SkRect::MakeEmpty();
    const SkRect* cull = cull_rect ? &cull_storage : nullptr;
    SkMatrix matrix;
    if (ctm) {
        matrix = skc_to_sk_matrix(*ctm);
    } else {
        matrix.setIdentity();
    }
    return skpathutils::FillPathWithPaint(src->path, paint->paint, &dst->builder, cull, matrix);
}

skc_path_t* skc_pathutils_fill_path_with_paint(const skc_path_t* src,
                                               const skc_paint_t* paint,
                                               bool* is_fill) {
    if (!src || !paint) {
        return nullptr;
    }
    skc_path_t* out = new (std::nothrow) skc_path_t;
    if (!out) {
        return nullptr;
    }
    out->path = skpathutils::FillPathWithPaint(src->path, paint->paint, is_fill);
    return out;
}

}  // extern "C"
