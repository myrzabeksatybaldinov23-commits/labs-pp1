#include <bits/stdc++.h>
using namespace std;

int main() {
    int a; 
    cin >> a;
    vector<pair<int, int>> gg;

    for(int i=0;i<a;i++){
        int ng,gn;
        cin>>ng>>gn;
        gg.push_back({gn+ng,i+1});
    }

    sort(gg.begin(), gg.end());

    for(auto x=gg.begin();x!=gg.end();x++){
        cout<<x->second<<" ";
    }

    return 0;
}
