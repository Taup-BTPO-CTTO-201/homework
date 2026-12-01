#include <iostream>

int main() {
    long long n;
    std::cout << "Введите натуральное число n: ";
    std::cin >> n;

    std::cout << "Подходящие числа q: ";
    for (long long q = 2; q * q <= n; ++q) {
        if (n % (q * q) == 0 && n % (q * q * q) != 0) {
            std::cout << q << " ";
        }
    }
    return 0;
}
