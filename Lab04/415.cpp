#include <iostream>
#include <map>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[1000];
    for (int i = 0; i < n; i++) cin >> arr[i];
    map<int, int> freq;
    for (int i = 0; i < n; i++) freq[arr[i]]++;
    int maxFreq = 0;
    for (auto &p : freq) if (p.second > maxFreq) maxFreq = p.second;
    int modes[1000], k = 0;
    for (auto &p : freq) if (p.second == maxFreq) modes[k++] = p.first;
    sort(modes, modes + k, greater<int>());
    for (int i = 0; i < k; i++) cout << modes[i] << " ";
    return 0;
}
