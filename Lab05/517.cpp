#include <iostream>
using namespace std;

int main() {
    int x, y;
    cin >> x >> y;

    // Проверяем, что координаты в диапазоне [0,7]
    if (x < 0 || x > 7 || y < 0 || y > 7) {
        cout << "Impossible";
        return 0;
    }

    // Проходим по всем клеткам доски 8x8
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            if (i == x && j == y)
                cout << "1"; // позиция ферзя
            else if (i == x || j == y || abs(i - x) == abs(j - y))
                cout << "2"; // ферзь бьёт
            else
                cout << "*"; // остальные клетки

            if (j != 7) cout << " "; // пробел между элементами
        }
        cout << "\n";
    }

    return 0;
}
