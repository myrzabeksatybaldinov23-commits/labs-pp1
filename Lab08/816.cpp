#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<int,int> cnt;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        cnt[x]++; // считаем количество каждого числа
    }

    auto it = cnt.begin(); // первый минимальный элемент
    ++it;                  // переходим ко второму минимальному
    cout << it->second << endl; // выводим количество второго минимума

    return 0;
}
