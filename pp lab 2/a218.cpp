#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int maxVal;
    cin >> maxVal; 

    for (int i = 1; i < n; i++) {
        int x;
        cin >> x;
        if (x > maxVal) {
            maxVal = x;
        }
    }

    cout << maxVal;
    return 0;
}
