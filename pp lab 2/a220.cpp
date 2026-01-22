#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    int val = 1;
    while (val <= n) {
        cout << val << " ";
        val *= 2;
    }

    return 0;
}
