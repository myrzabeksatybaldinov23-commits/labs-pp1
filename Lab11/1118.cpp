#include <bits/stdc++.h>
using namespace std;

bool binarySearch(const vector<int>& arr, int left, int right, int k) {
    if (left > right) {
        return false;
    }
    int mid = left + (right - left) / 2;
    if (arr[mid] == k) {
        return true;
    }
    if (arr[mid] > k) {
        return binarySearch(arr, left, mid - 1, k);
    }
    return binarySearch(arr, mid + 1, right, k);
}

int main() {
    int n;
    if (cin >> n) {
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        int k;
        cin >> k;
        if (binarySearch(arr, 0, n - 1, k)) {
            cout << "Yes" << endl;
        } else {
            cout << "No" << endl;
        }
    }
    return 0;
}