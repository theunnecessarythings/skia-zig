#include "skia/c/skia.h"

int main(void) {
    skc_image_info_t info = skc_image_info_make_n32_premul(16, 16);
    if (skc_image_info_is_empty(&info)) {
        return 1;
    }

    skc_path_t* path = skc_path_make_line(0.0f, 0.0f, 10.0f, 10.0f);
    if (!path) {
        return 2;
    }
    skc_path_destroy(path);
    return 0;
}
