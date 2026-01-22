#include <iostream>
using namespace std;

int countPairs(int n, int arr1[], int arr2[]) {
    int freq1[101] = {0};
    int freq2[101] = {0};
    int sum = 0;

    for (int i = 0; i < n; i++) freq1[arr1[i]]++;
    for (int i = 0; i < n; i++) freq2[arr2[i]]++;

    for (int i = 0; i <= 100; i++) {
        sum += min(freq1[i], freq2[i]);
    }

    return sum;
}

int main() {
    int n;
    cin >> n;

    int arr1[100000];
    int arr2[100000];

    for (int i = 0; i < n; i++) cin >> arr1[i];
    for (int i = 0; i < n; i++) cin >> arr2[i];

    cout << countPairs(n, arr1, arr2);
}