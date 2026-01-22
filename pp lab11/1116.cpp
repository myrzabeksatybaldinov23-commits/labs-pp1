#include <bits/stdc++.h>
using namespace std;

long long toDecimal(const string& s, int index, long long val) {
    if (index == s.length()) {
        return val;
    }
    return toDecimal(s, index + 1, val * 2 + (s[index] - '0'));
}

int main() {
    string s;
    if (cin >> s) {
        cout << toDecimal(s, 0, 0) << endl;
    }
    return 0;
}