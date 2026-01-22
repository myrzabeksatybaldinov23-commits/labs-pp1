#include<bits/stdc++.h>
using namespace std;

bool cmp(pair<string, double> a, pair<string, double> b){
    if(a.second != b.second){
        return a.second>b.second;
    }

    return a.first>b.first;
}

int main(){
    int a; cin>>a;
    int count=0;
    map<string, int> best;
    for(int i=0; i<a;i++){
        string name;int point;
        cin>>name>>point;
        count+=point;
        best[name]+=point;
    }
    vector<pair<string, double>> need;
    for(auto it=best.begin();it!=best.end();it++){
        string name=it->first;
        double pp=(it->second * 100.0)/count;
        need.push_back({name,pp});
    }

    sort(need.begin(),need.end(),cmp);

    for (int i = 0; i < need.size(); i++) {
        cout << need[i].first << " " << need[i].second << "%" << endl;
    }

    return 0;
}