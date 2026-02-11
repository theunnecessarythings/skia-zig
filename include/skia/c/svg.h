#ifndef SKIA_C_SVG_H
#define SKIA_C_SVG_H

#include "skia/c/common.h"
#include "skia/c/core.h"

SKC_EXTERN_C_BEGIN

SKC_API skc_canvas_t* skc_svg_canvas_make(const skc_rect_t* bounds, uint32_t flags);

SKC_EXTERN_C_END

#endif
