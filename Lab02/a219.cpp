#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int maxVal, maxIndex;
    cin >> maxVal;
    maxIndex = 1; // первый элемент — пока максимум

    for (int i = 2; i <= n; i++) {
        int x;
        cin >> x;
        if (x > maxVal) {
            maxVal = x;
            maxIndex = i; // сохраняем позицию
        }
    }

    cout << maxIndex;
    return 0;
}
