#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> a(n, vector<int>(m));

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> a[i][j];

    cout << "coordinates of min elements:\n";

    int total_sum = 0;

    for (int j = 0; j < m; j++) {
        int min_val = a[0][j];
        int min_row = 0;

        for (int i = 1; i < n; i++) {
            if (a[i][j] < min_val) {
                min_val = a[i][j];
                min_row = i;
            }
        }

        // Вывод координат: нумерация с 1
        cout << min_row + 1 << ";" << j + 1 << "\n";
        total_sum += min_val;
    }

    cout << "\nTheir sum:\n" << total_sum << "\n";

    return 0;
}
