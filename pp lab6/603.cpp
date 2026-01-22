#include <iostream>

using namespace std;

int main(){
    int a;
    cin>>a;

    if(a==0){
        cout<<48;
    }else{
        cout << hex << uppercase << a;
    }

    return 0;
} 