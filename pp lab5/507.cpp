#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    // Если высота нечётная — направо
    if (n % 2 == 1) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n - i - 1; j++) cout << '.';
            for (int j = 0; j <= i; j++) cout << '#';
            cout << endl;
        }
    } 
    // Если чётная — налево
    else {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j <= i; j++) cout << '#';
            for (int j = 0; j < n - i - 1; j++) cout << '.';
            cout << endl;
        }
    }

    return 0;
}
