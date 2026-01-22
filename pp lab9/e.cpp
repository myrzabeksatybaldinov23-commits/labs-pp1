#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<string,int> a,pair<string,int> b){
    if(a.second!=b.second){
        return a.second>b.second;
    }

    return a.first>b.first;
}

int main(){
    int a;cin>>a;
    map<string,int>d;
    for(int i=0;i<a;i++){
        string name;
        cin>>name;
        d[name]++;
    }

    sort(d.begin(),d.end(),cmp);

    return 0;
}