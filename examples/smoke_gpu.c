#include "skia/c/skia.h"

int main(void) {
    skc_graphite_texture_info_t* ti = skc_graphite_texture_info_create();
    skc_graphite_backend_texture_t* bt = skc_graphite_backend_texture_create();
    skc_graphite_backend_semaphore_t* sem = skc_graphite_backend_semaphore_create();

    if (!ti || !bt || !sem) {
        return 1;
    }

    (void)skc_graphite_texture_info_is_valid(ti);
    (void)skc_graphite_backend_texture_is_valid(bt);
    (void)skc_graphite_backend_semaphore_is_valid(sem);

    skc_graphite_backend_semaphore_destroy(sem);
    skc_graphite_backend_texture_destroy(bt);
    skc_graphite_texture_info_destroy(ti);
    return 0;
}
