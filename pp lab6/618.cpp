#include <iostream>
#include <string>
using namespace std;

int main() {
    string a;
    getline(cin, a);
    bool l = true; // изначально считаем, что строка упорядочена

    for (int i = 0; i < a.size() - 1; i++) {
        if (a[i] > a[i + 1]) { // если порядок нарушен
            l = false;
            break;
        }
    }

    if (l)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}