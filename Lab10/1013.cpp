#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    if (cin >> n) {
        vector<int> arr(n);
        int* ptr = arr.data();

        for (int i = 0; i < n; ++i) {
            cin >> *(ptr + i);
        }

        long long sum = 0;
        cout << "Prices:";
        for (int i = 0; i < n; ++i) {
            cout << " " << *(ptr + i);
            sum += *(ptr + i);
        }
        cout << endl;

        cout << "Total: " << sum << endl;
        cout << "Average: " << (double)sum / n << endl;
    }
    return 0;
}