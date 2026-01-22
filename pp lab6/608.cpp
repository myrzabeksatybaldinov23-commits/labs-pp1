#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>

using namespace std;

int main(){
    string a;
    cin>>a;
    char d=a[0];
    a += d;
    string b=a;
    reverse(b.begin(), b.end());

    if (a==b){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }

    return 0;
}