#include <bits/stdc++.h>
using namespace std;

bool compareRows(const vector<int>& a, const vector<int>& b) {
    long long sumA = 0;
    for (int x : a) {
        sumA += x;
    }
    long long sumB = 0;
    for (int x : b) {
        sumB += x;
    }

    if (sumA != sumB) {
        return sumA < sumB;
    }
    if (a.size() != b.size()) {
        return a.size() < b.size();
    }
    return a < b;
}

int main(){
    int n;
    cin >> n;
    vector<vector<int>> rows(n);
    for (int i = 0; i < n; ++i) {
        int k;
        cin >> k;
        rows[i].resize(k);
        for (int j = 0; j < k; ++j) {
            cin >> rows[i][j];
        }
    }

    sort(rows.begin(), rows.end(), compareRows);

    for (int i = 0; i < n; ++i) {
        for (size_t j = 0; j < rows[i].size(); ++j) {
            cout << rows[i][j] << (j == rows[i].size() - 1 ? "" : " ");
        }
        cout << endl;
    } 

    return 0;
}