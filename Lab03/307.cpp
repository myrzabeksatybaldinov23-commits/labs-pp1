#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main(){
    int n;
    cin >> n;

    int count = 0;
    for (int i = 0; i < 8; i++) {
        if (n & (1 << i)) count++;
    }

    cout << count;

    return 0;
}