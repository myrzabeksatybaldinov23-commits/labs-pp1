#include<bits/stdc++.h>
using namespace std;

int main(){
    int a,c;
    vector<int>b;
    cin>>a;
    for(int i=0;i<a;i++){
        cin>>c;
        b.push_back(c);
    }

    sort(b.begin(),b.end());

    bool bo=false;

    for(int i=0;i<a;i++){
        if(!(i==b[i])){
            cout<<i;
            return 0;
        }else{
            bo=true;
        }
    }

    if(bo){
        cout<<a;
    }
    
    return 0;
}