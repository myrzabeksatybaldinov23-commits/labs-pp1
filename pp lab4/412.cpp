#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>

using namespace std;

int main(){
    int a[1000];
    int n = 0;

    while (cin >> a[n]) {
        n++;
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }

    cout << sum;
    return 0;
}