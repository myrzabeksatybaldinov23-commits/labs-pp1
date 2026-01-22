#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long result = 0, base = 1;

    while (n > 0) {
        int lastDigit = n % 10;   // берём последнюю цифру (0 или 1)
        result += lastDigit * base; // добавляем в десятичное значение
        base *= 2;                 // двигаемся на следующий разряд (умножаем на 2)
        n /= 10;                   // убираем последнюю цифру
    }

    cout << result;
    return 0;
}
