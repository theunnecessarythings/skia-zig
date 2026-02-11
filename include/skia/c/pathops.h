#ifndef SKIA_C_PATHOPS_H
#define SKIA_C_PATHOPS_H

#include "skia/c/common.h"

SKC_EXTERN_C_BEGIN

SKC_API skc_path_t* skc_pathops_op(const skc_path_t* one, const skc_path_t* two, int32_t op);
SKC_API skc_path_t* skc_pathops_simplify(const skc_path_t* path);
SKC_API skc_path_t* skc_pathops_as_winding(const skc_path_t* path);

SKC_API skc_op_builder_t* skc_op_builder_create(void);
SKC_API void skc_op_builder_destroy(skc_op_builder_t* builder);
SKC_API void skc_op_builder_add(skc_op_builder_t* builder, const skc_path_t* path, int32_t op);
SKC_API skc_path_t* skc_op_builder_resolve(skc_op_builder_t* builder);

SKC_EXTERN_C_END

#endif
