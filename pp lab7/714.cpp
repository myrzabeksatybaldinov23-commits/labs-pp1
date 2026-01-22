#include <iostream>
using namespace std;

void MYZ(int a, int b) {
    int arr[1000][1000];
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            cin >> arr[i][j];
        }
    }
    for (int i = 0; i < b; i++) {
        for (int j = 0; j < a; j++) {
            cout<< arr[j][i]<<" ";
        }
        cout<<endl;
    }
}

int main() {
    int a, b;
    cin >> a >> b;

    MYZ(a, b);
    return 0;
}
