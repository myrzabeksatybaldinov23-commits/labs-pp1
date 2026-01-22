#include <iostream>
#include <cmath>
#include <algorithm>
#include <cctype>

using namespace std;

int main(){
    string a,b,g;
    cin>>a>>b;
    int c,d,f,m;
    c=a.size();
    d=b.size();
    f=d%c;
    m=d/c;
    
    for(int i=0;i<m;i++){
        g+=a;
    }

    if (g==b && f==0){
        cout<<"YES";
    }else{
        cout<<"NO";
    }

    return 0;
}