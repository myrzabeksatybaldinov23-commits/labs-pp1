#include <bits/stdc++.h>
using namespace std;

int main(){
    int a,b;
    cin>>a;
    queue<int> n;
    for(int i=0;i<a;i++){
        cin>>b;
        n.push(b);
    }

    vector<int> v;
    while (!n.empty()) {
        v.push_back(n.front());
        n.pop();
    }

    sort(v.begin(), v.end());

    for (int i=a-1;i>=0;i--) {
        n.push(v[i]);
    }

    while (!n.empty()) {
        cout << n.front() << " ";
        n.pop();
    }

    return 0;
}