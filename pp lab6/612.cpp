#include <iostream>

using namespace std;

int main(){
    string a;
    cin>>a;
    int g;
    g=a[0];

    for(int i=1;i<a.size();i++){
        if(a[i]>g){
            g=a[i];
        }
    }

    char m;
    m=g;

    cout<<m;

    return 0;
}