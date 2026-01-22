#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>

using namespace std;

int main(){
    string a, b;
    cin>>a;
    cin>>b;
    int c;
    cin>>c;
    int d=0;

    for (int i=0;i<a.size();i++){
        if(a[i]==b[0]){
            d++;
        }
    }

    if(d==c){
      cout<< "YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }

    return 0;
}