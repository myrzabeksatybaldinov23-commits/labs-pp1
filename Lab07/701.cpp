#include <iostream>

using namespace std;

int main1(int a, int b){
    return a+b;
}

int main(){
    int a,b;
    cin>>a>>b;

    cout<<main1(a,b);
    
    return 0;
}