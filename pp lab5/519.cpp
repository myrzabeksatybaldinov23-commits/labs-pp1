#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int width = 2 * n - 1; 

    for (int i = 1; i <= n; i++) {
        int stars = 2 * i - 1;       
        int dots = (width - stars)/2;
        for (int j = 0; j < dots; j++)
            cout << ".";
        for (int j = 0; j < stars; j++)
            cout << "*";
        for (int j = 0; j < dots; j++)
            cout << ".";
        cout << "\n";
    }

    return 0;
}
