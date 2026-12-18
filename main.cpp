#include <string>
#include <vector>

void fibonacci_step() {
    int f0 = 0, f1 = 1;
    for (int i = 0; i < 10; ++i) {
        int next = f0 + f1;
        f0 = f1;
        f1 = next;
    }
    (void)f1;
}

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void picks_theorem_interior_points() {
    long long xs[4] = {0, 4, 4, 0};
    long long ys[4] = {0, 0, 3, 3};
    long long twice_area = 0;
    long long boundary = 0;
    for (int i = 0; i < 4; ++i) {
        int j = (i + 1) % 4;
        twice_area += xs[i] * ys[j] - xs[j] * ys[i];
        long long dx = xs[j] - xs[i], dy = ys[j] - ys[i];
        dx = dx < 0 ? -dx : dx;
        dy = dy < 0 ? -dy : dy;
        while (dy != 0) { long long r = dx % dy; dx = dy; dy = r; }
        boundary += dx;
    }
    if (twice_area < 0) twice_area = -twice_area;
    long long interior = (twice_area - boundary + 2) / 2;
    long long result = interior;
    (void)result;
}

void sort_values_by_hamming_weight() {
    std::vector<unsigned int> values = {7u, 1u, 15u, 3u, 8u, 6u, 2u};
    std::vector<int> weights(values.size(), 0);
    for (std::size_t i = 0; i < values.size(); ++i) {
        for (unsigned int v = values[i]; v != 0u; v &= v - 1u) {
            ++weights[i];
        }
    }
    for (std::size_t i = 1; i < values.size(); ++i) {
        std::size_t j = i;
        while (j > 0 && (weights[j - 1] > weights[j] || (weights[j - 1] == weights[j] && values[j - 1] > values[j]))) {
            int tw = weights[j - 1]; weights[j - 1] = weights[j]; weights[j] = tw;
            unsigned int tv = values[j - 1]; values[j - 1] = values[j]; values[j] = tv;
            --j;
        }
    }
    unsigned int result = values.front() * 100u + values.back();
    (void)result;
}

extern "C" int verdant_maple();
extern "C" void gentle_boulder();
extern "C" void sable_crescent();
extern "C" void cobalt_thicket();

int main() {
    fibonacci_step();
    sum_squares();
    picks_theorem_interior_points();
    sort_values_by_hamming_weight();
    gentle_boulder();
    sable_crescent();
    cobalt_thicket();
    return verdant_maple();
    return verdant_maple();
    return verdant_maple();
    return verdant_maple();
    return verdant_maple();
    return verdant_maple();
    return verdant_maple();
    return verdant_maple();
    return verdant_maple();
    return verdant_maple();
    return verdant_maple();
    return verdant_maple();
}
