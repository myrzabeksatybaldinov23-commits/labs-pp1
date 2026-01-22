#include <bits/stdc++.h>
using namespace std;

int main(){
    int s;
    vector<int> m;
    while(cin>>s){
        if(s==0){
            break;
        }
        m.push_back(s);
    }

    if(m.size()%2==0){
        for(int i=0;i<m.size()/2;i++){
            cout<<m[i]+m[m.size()-i-1]<<" ";
        }
    }else{
        for(int i=0;i<m.size()/2;i++){
            cout<<m[i]+m[m.size()-i-1]<<" ";
        }
        cout<<m[m.size()/2];
    }


    return 0;
}