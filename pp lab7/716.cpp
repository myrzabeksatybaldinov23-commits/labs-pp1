#include <iostream>
#include <cctype>
using namespace std;

bool MI(string a, int b){
    int count=0;
    for (int i=0;i<a.size();i++){
        if(isdigit(a[i])){
            count++;
        }else{
            count=0;
        }
        if(count>=b){
            return true;
        }
    }
    return false;
}
int main(){
    string a;
    int b;
    cin>>a>>b;

    if(MI(a,b)){
        cout<<"Valid";
    }else{
        cout<<"Not valid";
    }
}