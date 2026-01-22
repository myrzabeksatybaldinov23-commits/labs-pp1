#include <iostream>
#include <cctype>

using namespace std;

int main1(int a){
    bool k=false;
    while (a>0){
        int b=a%10;
        if (b%2==1){
            cout<<"Not valid";
            return 0;
        }else{
            k=true;
        }
        a=a/10;
    }
    if(k){
        cout<<"Valid";
    }
    return 0;
}

int main(){
    int a;
    cin>>a;

    main1(a);
    
    return 0;
}