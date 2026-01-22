#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int W,H; if(!(cin>>W>>H)) return 0;
    int n; cin>>n;
    vector<vector<int>> diff(H+1, vector<int>(W+1, 0));
    for(int i=0;i<n;i++){
        int x1,y1,x2,y2; cin>>x1>>y1>>x2>>y2;
        if(x1>x2) swap(x1,x2);
        if(y1>y2) swap(y1,y2);
        x1 = max(0, min(W, x1));
        x2 = max(0, min(W, x2));
        y1 = max(0, min(H, y1));
        y2 = max(0, min(H, y2));
        if(x1>=x2 || y1>=y2) continue;
        diff[y1][x1] += 1;
        diff[y1][x2] -= 1;
        diff[y2][x1] -= 1;
        diff[y2][x2] += 1;
    }
    for(int y=0;y<H;y++) for(int x=1;x<W;x++) diff[y][x]+=diff[y][x-1];
    for(int x=0;x<W;x++) for(int y=1;y<H;y++) diff[y][x]+=diff[y-1][x];
    long long unpainted=0;
    for(int y=0;y<H;y++) for(int x=0;x<W;x++) if(diff[y][x]==0) ++unpainted;
    cout<<unpainted<<"\n";
    return 0;
}
