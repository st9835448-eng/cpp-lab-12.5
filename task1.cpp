// ЛР 5. Обчислення функції для п’яти значень x (радіани).
#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    std::cout << std::setprecision(12);
    for (int i = 1; i <= 5; ++i) {
        double x;
        std::cout << "x" << i << " = ";
        if (!(std::cin >> x)) return 1;
        double y = std::pow(std::sin(x), 5) + std::abs(5 * x - 1.5);
        std::cout << "y = " << y << '\n';
    }
}
