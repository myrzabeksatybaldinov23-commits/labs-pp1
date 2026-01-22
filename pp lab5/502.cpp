#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int maxVal = -1000000000;
    int maxRow = 0, maxCol = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int x;
            cin >> x;
            if (x > maxVal) {
                maxVal = x;
                maxRow = i;
                maxCol = j;
            }
        }
    }
    cout << maxRow + 1 << " " << maxCol + 1 << endl;
    return 0;
}
