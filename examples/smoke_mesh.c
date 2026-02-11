#include "skia/c/skia.h"

int main(void) {
    skc_mesh_t* mesh = skc_mesh_create_empty();
    skc_mesh_index_buffer_t* ib = skc_mesh_make_index_buffer(0, 0);
    skc_mesh_vertex_buffer_t* vb = skc_mesh_make_vertex_buffer(0, 0);

    if (!mesh || !ib || !vb) {
        return 1;
    }

    (void)skc_mesh_is_valid(mesh);
    (void)skc_mesh_index_buffer_size(ib);
    (void)skc_mesh_vertex_buffer_size(vb);

    skc_mesh_vertex_buffer_destroy(vb);
    skc_mesh_index_buffer_destroy(ib);
    skc_mesh_destroy(mesh);
    return 0;
}
