#include <iostream>
using namespace std;

int MYZ(int arr[], int n, int X) {
    int maxID = 1000; // максимум ID
    int exists[1001] = {0}; // массив для проверки существующих ID

    // помечаем существующие ID
    for (int i = 0; i < n; i++) {
        if (arr[i] <= maxID) {
            exists[arr[i]] = 1;
        }
    }

    int missingCount = 0;

    // ищем пропущенные ID
    for (int i = 1; i <= maxID; i++) {
        if (exists[i] == 0) {
            missingCount++;
            if (missingCount == X) {
                return i;
            }
        }
    }

    // если X-й пропущенный не найден
    return -1;
}

int main() {
    int arr[1000];
    int n = 0;
    int num;

    // читаем массив до конца строки
    while (cin >> num) {
        arr[n] = num;
        n++;
        if (cin.peek() == '\n') break;
    }

    int X;
    cin >> X;

    cout << MYZ(arr, n, X);

    return 0;
}
