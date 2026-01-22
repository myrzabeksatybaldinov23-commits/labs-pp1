#include <iostream>
#include <string>
using namespace std;

int main() {
    string a;
    cin >> a;

    char max_ch = a[0];
    int max_count = 1;
    int count = 1;

    for (int i = 1; i < a.size(); i++) {
        if (a[i] == a[i - 1]) {
            count++;
        } else {
            count = 1;
        }

        if (count > max_count) {
            max_count = count;
            max_ch = a[i];
        }
    }

    cout << max_ch << " " << max_count;
    return 0;
}