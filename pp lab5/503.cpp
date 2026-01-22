#include <iostream>
#include <climits> 
using namespace std;

int main() {
    int n;
    cin >> n;

    long long max1 = LLONG_MIN;
    long long max2 = LLONG_MIN; 

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            long long x;
            cin >> x;

            if (x > max1) {
                max2 = max1;
                max1 = x;
            } else if (x > max2 && x < max1) {
                max2 = x;
            }
        }
    }

    if (max2 == LLONG_MIN)
        cout << 0 << endl;
    else
        cout << max2 << endl;

    return 0;
}
