// ЛР 5. Точний добуток 10, 12, ..., 98.
#include <iostream>
#include <vector>

int main() {
    // Молодша десяткова цифра стоїть першою.
    std::vector<int> digits{1};
    for (int factor = 10; factor <= 98; factor += 2) {
        int carry = 0;
        for (int& digit : digits) {
            int value = digit * factor + carry;
            digit = value % 10;
            carry = value / 10;
        }
        while (carry > 0) {
            digits.push_back(carry % 10);
            carry /= 10;
        }
    }
    for (auto it = digits.rbegin(); it != digits.rend(); ++it)
        std::cout << *it;
    std::cout << '\n';
}
