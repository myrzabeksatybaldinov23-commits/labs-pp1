#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main (){
    int n;
    cin >> n;

    int mask = (1 << 9) - 1;
    int result = (~n) & mask;

    cout << result;

    return 0;
}