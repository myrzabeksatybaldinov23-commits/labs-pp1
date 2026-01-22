#include <bits/stdc++.h>
using namespace std;

int n;
string s;

void solve(int index) {
    if (index == s.length()) {
        return;
    }
    char c = (s[index] - 'A' + n) % 26 + 'A';
    cout << c;
    solve(index + 1);
}

int main() {
    cin >> n >> s;
    solve(0);
    cout << endl;
    return 0;
}