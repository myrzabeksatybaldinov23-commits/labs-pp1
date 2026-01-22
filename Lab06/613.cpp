#include <iostream>

using namespace std;

int main(){
    string a;
    char s;
    cin>>a>>s;
    
    int d=a.find(s);
    int f=a.rfind(s);

    if(d==f){
        cout<<f;
    }else{
        cout<<d<<" "<<f;
    }

    return 0;
}