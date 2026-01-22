#include <bits/stdc++.h>
using namespace std;

int main(){
    stack<int> k;
    int a; cin>>a;
    int secs=0;
    vector<int> rr(a);
    for(int i=0;i<a;i++){
        cin>>rr[i];
        if(rr[i]>0){
            k.push(rr[i]);
        }else if(rr[i]==0){
            cout<<k.top()<< " ";
            k.pop();
            secs++;
        }
    }

    if(secs==0){
        cout<<-1;
    }

    return 0;
}