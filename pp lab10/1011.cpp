#include <bits/stdc++.h>
using namespace std;

void updateValue(int* ptr, int val) {
    *ptr += val;
}

int main() {
    int n, x;
    if (cin >> n >> x) {
        updateValue(&n, x);
        cout << n << endl;
    }
    return 0;
}