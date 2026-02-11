#include "skia/c/skia.h"

int main(void) {
    skc_graphite_precompile_shader_t* shader = skc_graphite_precompile_shader_empty();
    skc_graphite_precompile_blender_t* blender = skc_graphite_precompile_blender_arithmetic();
    skc_graphite_precompile_color_filter_t* cf = skc_graphite_precompile_color_filter_luma();
    skc_graphite_paint_options_t* opts = skc_graphite_paint_options_create();

    if (!shader || !blender || !cf || !opts) {
        return 1;
    }

    skc_graphite_precompile_shader_unref(shader);
    skc_graphite_precompile_blender_unref(blender);
    skc_graphite_precompile_color_filter_unref(cf);
    skc_graphite_paint_options_destroy(opts);
    return 0;
}
