#include <iostream>
using namespace std;

bool isPrime(int num){
    bool t;
    for(int i=2; i<num;i++){
        if(num%i==0){
            t=false;
            return false;
        }else{
            t=true;
        }
    }
    return t;
}

int main(){
    int num;
    cin>>num;

    if(isPrime(num)){
        cout<<"Yes";
    }else{
        cout<<"No";
    }

    return 0;
}