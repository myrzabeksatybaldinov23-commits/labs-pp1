#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    if (m * 100 >= n * 80)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}
