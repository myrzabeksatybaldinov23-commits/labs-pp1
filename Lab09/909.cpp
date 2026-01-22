#include <bits/stdc++.h>
using namespace std;

int main(){
    int a;cin>>a;
    map<string,pair<int,int>> ff;
    for(int i=0;i<a;i++){
        string name;int gpa;
        cin>>name>>gpa;
        ff[name].first+=gpa;
        ff[name].second++;
    }
    for(auto it = ff.begin();it!=ff.end();it++){
        string k= it->first;
        int totalsum = it->second.first;
        int count = it->second.second;
        double gp = (double)totalsum / count;

        cout<<k<<": ";
        printf("%.3f",gp);
        cout<<endl;
    }

    return 0;
}