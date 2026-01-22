#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    if (cin >> n) {
        vector<int> arr(n);
        int* ptr = arr.data();

        for (int i = 0; i < n; ++i) {
            cin >> *(ptr + i);
        }

        int max_val = *ptr;
        for (int i = 1; i < n; ++i) {
            if (*(ptr + i) > max_val) {
                max_val = *(ptr + i);
            }
        }

        cout << max_val << endl;
    }
    return 0;
}