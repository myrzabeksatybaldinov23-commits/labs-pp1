#include<bits/stdc++.h>
using namespace std;

int main(){
    long long size;
    cin>>size;
    vector<int> a;
    long long element;
    for(int i=0;i<size;i++){
        cin>>element;
        a.push_back(element);
    }

    map<int,int> freq;
    for(int x : a){
        freq[x]++;
    }
    
    int max= 0;
    int ans=0;
    for(auto x=freq.begin();x!=freq.end();x++){
        if(max<x->second){
            max=x->second;
            ans=x->first;
        }else if(max==x->second&&x->first<ans){
            ans=x->first;
        }
    }

    cout<<ans;


    return 0;
}