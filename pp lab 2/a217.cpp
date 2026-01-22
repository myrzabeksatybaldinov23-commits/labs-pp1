#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int power = 1; // начинаем с 2^0 = 1
    bool ok = false;

    while (power <= n) {
        if (power == n) {
            ok = true;
            break;
        }
        power *= 2; // умножаем на 2, чтобы получить следующую степень
    }

    if (ok) cout << "YES";
    else cout << "NO";

    return 0;
}
