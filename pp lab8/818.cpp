#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<string,int> firstIndex; // строка → индекс первого появления
    vector<string> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        if (firstIndex.count(arr[i]) == 0) {
            firstIndex[arr[i]] = i + 1; // сохраняем первый индекс (1-based)
        }
    }

    // map хранит ключи в отсортированном порядке
    for (auto &p : firstIndex) {
        cout << p.first << " " << p.second << endl;
    }

    return 0;
}
