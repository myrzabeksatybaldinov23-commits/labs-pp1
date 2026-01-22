#include <iostream>

using namespace std;

int main1(int a){
    int b=a*(-1);
    return (a>0) ? a:b ;
}

int main(){
    int a;
    cin>>a;

    cout<<main1(a);
    
    return 0;
}