#include "lucid_marble_ops.h"

extern "C" int eager_compass();
extern "C" void clever_willow();
extern "C" void bright_cove();

static void run_ops() {
    count_narcissistic_in_range();
    compute_mst_weight_kruskal();
    reverse_bits_in_halfword();
    interleave_morton_3d();
    binary_string_to_integer();
}

int main() {
    run_ops();
    clever_willow();
    bright_cove();
    return eager_compass();
}
