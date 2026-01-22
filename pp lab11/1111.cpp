#include <bits/stdc++.h>
using namespace std;

long long solve() {
    long long n;
    cin >> n;
    if (n == 0) {
        return 0;
    }
    return n + solve();
}

int main() {
    cout << solve() << endl;
    return 0;
}