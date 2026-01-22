#include <bits/stdc++.h>
using namespace std;

int solve(int a, int b, int k, int curr) {
    if (a % curr == 0 && b % curr == 0) {
        if (k == 1) {
            return curr;
        }
        return solve(a, b, k - 1, curr - 1);
    }
    return solve(a, b, k, curr - 1);
}

int main() {
    int a, b, k;
    if (cin >> a >> b >> k) {
        cout << solve(a, b, k, min(a, b)) << endl;
    }
    return 0;
}