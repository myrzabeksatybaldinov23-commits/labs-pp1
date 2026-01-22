#include <bits/stdc++.h>
using namespace std;

bool solve(long long n) {
    if (n == 1) {
        return true;
    }
    if (n % 2 != 0 || n == 0) {
        return false;
    }
    return solve(n / 2);
}

int main() {
    long long n;
    if (cin >> n) {
        if (solve(n)) {
            cout << "Yes" << endl;
        } else {
            cout << "No" << endl;
        }
    }
    return 0;
}