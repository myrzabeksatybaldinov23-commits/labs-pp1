#include <bits/stdc++.h>
using namespace std;

int main(){
    int a;cin>>a;
    stack<int> gg;
    vector<int> price(a);

    for(int i=0;i<a;i++){
        cin>>price[i];
    }

    for(int i=0;i<a;i++){
        while(!gg.empty() && price[gg.top()]>=price[i]){
            int suka=gg.top();
            gg.pop();
            price[suka]=price[suka]-price[i];
        }

        gg.push(i);
    }

    for(int i = 0; i < a; i++){
        cout << price[i] << " ";
    }

    return 0;
}
