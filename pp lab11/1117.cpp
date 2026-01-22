#include <bits/stdc++.h>
using namespace std;

void solve(int n, int k) {
    if (n >= k) {
        solve(n / k, k);
    }
    int rem = n % k;
    if (rem < 10) {
        cout << rem;
    } else {
        cout << (char)('A' + rem - 10);
    }
}

int main() {
    int n, k;
    if (cin >> n >> k) {
        solve(n, k);
        cout << endl;
    }
    return 0;
}