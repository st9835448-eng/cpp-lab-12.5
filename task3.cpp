// ЛР 5. Табулювання функції циклом while.
#include <cmath>
#include <iomanip>
#include <iostream>
#include <limits>

int main() {
    long double a, b, h;
    std::cout << "Enter a, b, h: ";
    if (!(std::cin >> a >> b >> h) || h <= 0 || a > b) {
        std::cerr << "Expected a <= b and h > 0.\n";
        return 1;
    }
    std::cout << std::setprecision(12) << "X\tY\n";
    unsigned long long i = 0;
    long double x = a;
    while (x <= b) {
        if (x > 2) {
            std::cout << "x = " << x << " is outside the domain (x <= 2).\n";
            break;
        }
        std::cout << x << '\t' << 6*x*x*x + std::sqrt(10 - 5*x) << '\n';
        if (x == b) break;
        long double next = std::fma(static_cast<long double>(++i), h, a);
        if (next <= x) {
            std::cerr << "Step too small for this precision.\n";
            return 1;
        }
        long double tolerance = 4 * std::numeric_limits<long double>::epsilon()
                                * (std::abs(a) + std::abs(b) + std::abs(next));
        x = std::abs(next-b) <= tolerance ? b : next;
    }
}
