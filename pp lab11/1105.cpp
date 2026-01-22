#include <bits/stdc++.h>
using namespace std;

long long memo[10005];
long long N_val;

long long solve(int m) {
    if (m == 1) {
        return 0;
    }
    if (m == 2) {
        return 1;
    }
    if (memo[m] != -1) {
        return memo[m];
    }
    return memo[m] = solve(m - 1) + N_val * solve(m - 2);
}

int main() {
    int m;
    if (cin >> N_val >> m) {
        for (int i = 0; i <= m + 1; ++i) {
            memo[i] = -1;
        }

        cout << solve(m) << endl;
    }
    return 0;
}