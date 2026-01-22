#include <bits/stdc++.h>
using namespace std;

bool solve(const string& s, int l, int r) {
    if (l >= r) {
        return true;
    }
    if (s[l] != s[r]) {
        return false;
    }
    return solve(s, l + 1, r - 1);
}

int main() {
    string s;
    if (cin >> s) {
        if (solve(s, 0, s.length() - 1)) {
            cout << "Yes" << endl;
        } else {
            cout << "No" << endl;
        }
    }
    return 0;
}