#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    vector<int> arr(n);
    map<int, int> freq;
    
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        freq[arr[i]]++;
    }
    
    if (freq.size() < 2) {
        cout << 0 << endl;
        return 0;
    }
    
    auto it = freq.rbegin(); 
    it++;                     
    
    cout << it->second << endl;
    
    return 0;
}