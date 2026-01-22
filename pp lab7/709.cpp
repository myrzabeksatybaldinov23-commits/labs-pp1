#include <iostream>
#include <algorithm>
using namespace std;

void su(int a) {
    int b[a];
    for (int i = 0; i < a; i++) {
        cin >> b[i];
    }

    reverse(b, b + a);

    for (int i = 0; i < a; i++) {
        cout << b[i] << " ";
    }
}

int main() {
    int a;
    cin >> a;

    su(a);

    return 0;
}
