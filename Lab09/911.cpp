#include<bits/stdc++.h>
using namespace std;

int main(){
    int m;cin>>m;
    long long count=0;
    map<string, int> need;
    for(int i=0;i<m;i++){
        int m1; cin>>m1;
        for(int j=0;j<m1;j++){
            string name; int s;
            cin>>name>>s;
            count+=s;
            need[name]+=s;
        }
    }

    vector<pair<string, double>> gg;
    for(auto it=need.begin();it!=need.end();it++){
        string name=it->first;
        double qq=(it->second *100.0)/count;
        gg.push_back({name,qq});
    }

    for (int i = 0; i < gg.size(); i++) {
        cout << gg[i].first << " " << gg[i].second << endl;
    }

    return 0;
}