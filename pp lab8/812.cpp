#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    set<int> seen; // множество для уже встречавшихся элементов

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (seen.count(x) == 0) {
            cout << "YES" << endl; // новичок
            seen.insert(x);        // добавляем в множество
        } else {
            cout << "NO" << endl; // уже встречался
        }
    }
    return 0;
}
