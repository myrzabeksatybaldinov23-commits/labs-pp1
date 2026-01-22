#include <bits/stdc++.h>
using namespace std;

int main(){
    int a;
    vector<int> m;
    while(cin>>a){
        m.push_back(a);
    }
    int max1=m[0];
    int min1=m[0];

    for(int i=1;i<m.size();i++){
        if(m[i]>max1){
            max1=m[i];
        }
        if(m[i]<min1){
            min1=m[i];
        }
    }

    for(int i=0;i<m.size();i++){
        if(min1==m[i]){
            m[i]=max1;
        }
    }

    for(auto x:m){
        cout<< x<<" ";
    }

    return 0;
}