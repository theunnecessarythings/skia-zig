#ifndef SKIA_C_DOCS_H
#define SKIA_C_DOCS_H

#include "skia/c/common.h"
#include "skia/c/core.h"

SKC_EXTERN_C_BEGIN

SKC_API skc_document_t* skc_pdf_make_document(void);
SKC_API skc_document_t* skc_pdf_make_document_with_jpeg_helpers(void);
SKC_API skc_document_t* skc_multipicture_make_document(void);
SKC_API skc_document_t* skc_multipicture_make_document_with_serial_procs(
        const skc_serial_procs_t* procs);
typedef void (*skc_multipicture_on_end_page_proc)(const skc_picture_t* picture, void* user_context);
SKC_API skc_document_t* skc_multipicture_make_document_with_end_page_callback(
        skc_multipicture_on_end_page_proc on_end_page,
        void* user_context);
SKC_API skc_document_t* skc_xps_make_document(void* xps_factory, float dpi, bool allow_no_pngs);
SKC_API void skc_document_destroy(skc_document_t* document);
SKC_API skc_canvas_t* skc_document_begin_page(skc_document_t* document, float width, float height);
SKC_API skc_canvas_t* skc_document_begin_page_with_content(skc_document_t* document,
                                                           float width,
                                                           float height,
                                                           const skc_rect_t* content);
SKC_API void skc_document_end_page(skc_document_t* document);
SKC_API void skc_document_close(skc_document_t* document);
SKC_API void skc_document_abort(skc_document_t* document);
SKC_API skc_data_t* skc_document_detach_data(skc_document_t* document);

SKC_API void skc_pdf_set_node_id(skc_canvas_t* canvas, int32_t node_id);
SKC_API skc_pdf_attribute_list_t* skc_pdf_attribute_list_create(void);
SKC_API void skc_pdf_attribute_list_destroy(skc_pdf_attribute_list_t* list);

SKC_API int32_t skc_multipicture_read_page_count(const skc_data_t* data);
SKC_API bool skc_multipicture_read_validate(const skc_data_t* data);
SKC_API bool skc_multipicture_read_pages(const skc_data_t* data,
                                         skc_picture_t** out_pictures,
                                         float* out_widths,
                                         float* out_heights,
                                         int32_t page_count);
SKC_API bool skc_multipicture_read_pages_with_deserial_procs(const skc_data_t* data,
                                                             skc_picture_t** out_pictures,
                                                             float* out_widths,
                                                             float* out_heights,
                                                             int32_t page_count,
                                                             const skc_deserial_procs_t* procs);

SKC_EXTERN_C_END

#endif
