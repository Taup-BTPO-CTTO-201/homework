#include <iostream>

using namespace std;

int main() {
    long long n;
    cout << "Введите натуральное число n: ";
    cin >> n;

    cout << "Подходящие числа q: ";
    for (long long q = 2; q * q <= n; ++q) {
        long long q2 = q * q;
        if (n % q2 == 0 && (n / q2) % q != 0) {
            cout << q << " ";
        }
    }
    return 0;
}
