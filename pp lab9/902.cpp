#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,a;cin>>n;
    queue<int> gg;
    for(int i=0;i<n;i++){
        cin>>a;
        gg.push(a);
    }

    vector<int> ff;
    while(!(gg.empty())){
        ff.push_back(gg.front());
        gg.pop();
    }

    sort(ff.begin(),ff.end());

    for (int i=n-1;i>=0;i--) {
        if(ff[i]%2==0){
            gg.push(ff[i]);
        }
    }
    for (int i=0;i<n;i++) {
        if(ff[i]%2==1){
            gg.push(ff[i]);
        }
    }

    while (!gg.empty()) {
        cout << gg.front() << " ";
        gg.pop();
    }

    return 0;
}