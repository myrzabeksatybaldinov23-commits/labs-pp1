#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>

using namespace std;

int main(){
 int n, m;
    cin >> n >> m;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int index = n;

    for (int i = 0; i < n; i++) {
        if (arr[i] >= m) {
            index = i;
            break;
        }
    }

    cout << index;
    return 0;
}