#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<string,int> cnt;

    for (int i = 0; i < n; i++) {
        string num;
        cin >> num;
        cnt[num]++; // считаем количество каждого номера
    }

    int result = 0;
    for (auto &p : cnt) {
        if (p.second == 3) result++; // если встречается ровно 3 раза
    }

    cout << result << endl;
    return 0;
}