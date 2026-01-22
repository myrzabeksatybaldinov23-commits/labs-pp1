#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main(){
    int a=0,b=0;
    string c;
    cin>> c;
    string d=c;
    transform(d.begin(), d.end(), d.begin(), ::toupper);

    for(int i=0;i<c.size();i++){
        if(c[i] == d[i]){
            a=a+1;
        }else{
            b=b+1;
        }
    }

    cout<<b<<" "<<a;

    return 0;
}