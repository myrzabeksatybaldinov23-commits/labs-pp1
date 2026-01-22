#include <bits/stdc++.h>
using namespace std;

int main(){
    int a,b;
    cin>>a;
    set<int> vs;

    for(int i=0;i<a;i++){
        cin>>b;
        vs.insert(b);
    }

    cout<<*vs.begin();

    return 0;
}