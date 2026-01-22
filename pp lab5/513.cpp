#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[n][n]; 

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        int mx = a[i][0];
        for (int j = 1; j < n; j++) {
            if (a[i][j] > mx) mx = a[i][j];
        }
        for (int j = 0; j < n; j++) {
            cout << mx << " ";
        }
        cout << endl;
    }

    return 0;
}
