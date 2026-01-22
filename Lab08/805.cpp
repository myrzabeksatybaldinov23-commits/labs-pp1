#include <bits/stdc++.h>
using namespace std;

int main(){
    int a;
    cin>>a;
    vector<int> s;
    int d;
    for(int i=0;i<a;i++){
        cin>>d;
        s.push_back(d);
    }

    int cols,rows;
    cols=2;
    cin>>rows;
    vector<vector<int>> gg(rows, vector<int>(cols));
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cin>>gg[i][j];
        }
    }

    for(int i=0;i<rows;i++){
        int sum=1;
        int l=gg[i][0];
        int r=gg[i][1];
        int max_size=s[l];
        for(int j=l+1;j<=r;j++){
            if(max_size<s[j]){
                max_size=s[j];
                sum++;
            }
        }
        cout<<sum<<endl;
    }
    
    return 0;
}