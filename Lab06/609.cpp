#include <iostream>
#include <cmath>
#include <algorithm>
#include <string>
#include <cctype>

using namespace std;

int main(){
    string a;
    cin>>a;

    for(int i=0;i<a.size();i=i+2){
        a[i]=toupper(a[i]);
    }

    cout<<a;

    return 0;
}