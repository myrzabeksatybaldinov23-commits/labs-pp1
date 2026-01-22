#include <bits/stdc++.h>
using namespace std;

int main(){
    int a; 
    long long b;
    cin>>a>>b;
    deque<long long> gg;
    int count=0;

    for(int i=0;i<a;i++){
        cin>>gg[i];
        if(gg[i]==b){
            count++;
        }
    }

    cout<<count;

    return 0;
}