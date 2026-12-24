#include "lucid_marble_ops.h"

extern "C" int eager_compass();
extern "C" void clever_willow();
extern "C" void bright_cove();

static void run_ops() {
    compute_mst_weight_kruskal();
    count_narcissistic_in_range();
    reverse_bits_in_halfword();
    interleave_morton_3d();
}

int main() {
    run_ops();
    clever_willow();
    bright_cove();
    return eager_compass();
}
