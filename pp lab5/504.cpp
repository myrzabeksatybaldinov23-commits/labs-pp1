#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int maxVal;      
    int maxRow = 1;   
    int maxCol = 1;  

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int x;
            cin >> x;

            if (i == j) {
                if (i == 0)
                    maxVal = x;
                else if (x > maxVal) {
                    maxVal = x;
                    maxRow = i + 1;
                    maxCol = j + 1;
                }
            }
        }
    }

    cout << "Maximum element is: " << maxVal
         << " with coordinates: " << maxRow << ";" << maxCol << endl;

    return 0;
}
