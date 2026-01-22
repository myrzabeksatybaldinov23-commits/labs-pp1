#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int count = 0;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        // считаем нули в числе
        while (x > 0) {
            if (x % 10 == 0)
                count++;
            x /= 10;
        }
    }

    cout << count;
    return 0;
}
