#include <iostream>

using namespace std;

int main(){
    string a;
    cin>>a;
    int s;
    s=a.size();
    char m;
    char z='a';

    for(int i=0;i<s;i++){
        if(a[i]>=97 && a[i]<122){
            m=((int)a[i])+1;
            a[i]=m;
        }else{
            a[i]=z;
        }
    }

    cout<<a;

    return 0;
}