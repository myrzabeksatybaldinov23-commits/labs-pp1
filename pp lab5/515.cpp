#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> a(n, vector<int>(n));

    int num = 1;
    int top = 0, bottom = n - 1, left = 0, right = n - 1;

    while (top <= bottom && left <= right) {
        // Слева направо
        for (int i = left; i <= right; i++)
            a[top][i] = num++;
        top++;

        // Сверху вниз
        for (int i = top; i <= bottom; i++)
            a[i][right] = num++;
        right--;

        // Справа налево
        if (top <= bottom) {
            for (int i = right; i >= left; i--)
                a[bottom][i] = num++;
            bottom--;
        }

        // Снизу вверх
        if (left <= right) {
            for (int i = bottom; i >= top; i--)
                a[i][left] = num++;
            left++;
        }
    }

    // Вывод
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
