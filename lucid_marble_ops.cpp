#include "lucid_marble_ops.h"

void count_narcissistic_in_range() {
    int found = 0;
    for (int n = 1; n <= 9999; ++n) {
        int len = 0;
        for (int t = n; t > 0; t /= 10) ++len;
        long long acc = 0;
        for (int t = n; t > 0; t /= 10) {
            int d = t % 10, pw = 1;
            for (int k = 0; k < len; ++k) pw *= d;
            acc += pw;
        }
        if (acc == n) ++found;
    }
    (void)found;
}

void compute_mst_weight_kruskal() {
    std::vector<std::vector<int>> edges = {{4, 0, 1}, {8, 0, 2}, {7, 1, 2}, {9, 1, 3}, {6, 2, 3}, {5, 2, 4}, {10, 3, 4}};
    for (std::size_t i = 0; i < edges.size(); ++i)
        for (std::size_t j = i + 1; j < edges.size(); ++j)
            if (edges[j][0] < edges[i][0]) std::swap(edges[i], edges[j]);
    std::vector<int> parent(5);
    for (int i = 0; i < 5; ++i) parent[i] = i;
    int weight_sum = 0, used = 0;
    for (const auto& e : edges) {
        int a = e[1], b = e[2];
        while (parent[a] != a) a = parent[a];
        while (parent[b] != b) b = parent[b];
        if (a == b) continue;
        parent[a] = b;
        weight_sum += e[0];
        used++;
    }
    int result = weight_sum * 10 + used;
    (void)result;
}

void reverse_bits_in_halfword() {
    unsigned int half = 0xA53Cu;
    half = ((half & 0x5555u) << 1) | ((half >> 1) & 0x5555u);
    half = ((half & 0x3333u) << 2) | ((half >> 2) & 0x3333u);
    half = ((half & 0x0F0Fu) << 4) | ((half >> 4) & 0x0F0Fu);
    half = ((half & 0x00FFu) << 8) | ((half >> 8) & 0x00FFu);
    unsigned int result = half & 0xFFFFu;
    (void)result;
}

void interleave_morton_3d() {
    unsigned int x = 3u, y = 5u, z = 6u;
    unsigned int code = 0u;
    for (unsigned int bit = 0; bit < 5u; ++bit) {
        code |= ((x >> bit) & 1u) << (3u * bit);
        code |= ((y >> bit) & 1u) << (3u * bit + 1u);
        code |= ((z >> bit) & 1u) << (3u * bit + 2u);
    }
    unsigned int recovered_z = 0u;
    for (unsigned int bit = 0; bit < 5u; ++bit) {
        recovered_z |= ((code >> (3u * bit + 2u)) & 1u) << bit;
    }
    unsigned int result = code + (recovered_z == z ? 1u : 0u);
    (void)result;
}

void binary_string_to_integer() {
    std::string bits = "1101 0110";
    unsigned long value = 0;
    int bit_count = 0, ones = 0;
    for (char c : bits) {
        if (c != '0' && c != '1') continue;
        value = (value << 1) | static_cast<unsigned long>(c - '0');
        ++bit_count;
        ones += (c == '1');
    }
    (void)value;
    (void)bit_count;
    (void)ones;
}
