#include <bits/stdc++.h>
using namespace std;

void solve(const string& s, int index) {
    if (index == s.length()) {
        return;
    }
    solve(s, index + 1);
    cout << s[index];
}

int main() {
    string s;
    if (cin >> s) {
        solve(s, 0);
        cout << endl;
    }
    return 0;
}