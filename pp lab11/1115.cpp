#include <bits/stdc++.h>
using namespace std;

void solve(int n) {
    if (n > 1) {
        solve(n / 2);
    }
    cout << n % 2;
}

int main() {
    int n;
    if (cin >> n) {
        solve(n);
        cout << endl;
    }
    return 0;
}