#include <bits/stdc++.h>
using namespace std;

int solve(const string& s, int index) {
    if (index == s.length()) {
        return 0;
    }
    return (s[index] - '0') + solve(s, index + 1);
}

int main() {
    string s;
    if (cin >> s) {
        cout << solve(s, 0) << endl;
    }
    return 0;
}