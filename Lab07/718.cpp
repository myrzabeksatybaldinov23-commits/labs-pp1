#include <iostream>
using namespace std;

void decToHex(int n) {
    if (n == 0) {
        cout << 0;
        return;
    }

    char hex[20];
    int idx = 0;

    while (n > 0) {
        int rem = n % 16;
        if (rem < 10)
            hex[idx] = '0' + rem;
        else
            hex[idx] = 'A' + (rem - 10);
        n /= 16;
        idx++;
    }

    for (int i = idx - 1; i >= 0; i--) {
        cout << hex[i];
    }
}

int main() {
    int n;
    cin >> n;
    decToHex(n);
    return 0;
}
