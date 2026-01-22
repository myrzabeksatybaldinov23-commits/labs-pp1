#include <iostream>
#include <string>
using namespace std;

int main() {
    string n;
    cin >> n;
    int even_sum = 0, odd_sum = 0;

    for (int i = 0; i < n.size(); i++) {
        int d = n[i] - '0';
        if ((i + 1) % 2 == 0)  
            even_sum += d;
        else                  
            odd_sum += d;
    }

    cout << even_sum - odd_sum;
    return 0;
}