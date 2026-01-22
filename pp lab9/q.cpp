#include <bits/stdc++.h>
using namespace std;

int main(){
    int el; cin>>el;
    int a;
    queue<int> gg;
    for(int i=0;i<el;i++){
        cin>>a;
        gg.push(a);
    }

    while(!gg.empty()){
        cout<<gg.back()<< " ";
        gg.pop();
    }

    return 0;
}