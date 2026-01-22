#include <iostream>

using namespace std;

bool m(long long a){
    int b=0;
    const int t=a%10;
    while (a>0){
        int c=a%10;
        b+=c;
        a=a/10;
    }

    if(b%t==0){
        return true;
    }else{
        return false;
    }
}

int main(){
    long long a;
    cin>>a;

    if(m(a)){
        cout<<"Yes";
    }else{
        cout<<"No";
    }

    return 0;
}