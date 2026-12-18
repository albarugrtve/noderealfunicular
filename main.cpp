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

void binomial_small() {
    int n = 6, k = 2;
    int result = 1;
    for (int i = 1; i <= k; ++i) result = result * (n - k + i) / i;
    (void)result;
}

void least_multiple() {
    int a = 6, b = 8;
    int x = a, y = b;
    while (y != 0) {
        int t = x % y;
        x = y;
        y = t;
    }
    int lcm = a / x * b;
    (void)lcm;
}

extern "C" int verdant_maple();
extern "C" void gentle_boulder();
extern "C" void sable_crescent();
extern "C" void cobalt_thicket();

int main() {
    fibonacci_step();
    sum_squares();
    binomial_small();
    least_multiple();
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
}
