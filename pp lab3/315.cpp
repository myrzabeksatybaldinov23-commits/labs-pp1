#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    char hexChar;

    if (n < 10)
        hexChar = '0' + n;
    else
        hexChar = 'A' + (n - 10); 

    cout << hexChar;
    return 0;
}