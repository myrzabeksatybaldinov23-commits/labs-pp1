#include <iostream>
#include <cctype>
using namespace std;

bool MI(string a, int b){
    int sum=0;
    for(int i=0;i<a.size();i++){
        if (isdigit(a[i])){
            sum++;
        }
    }
    if(sum>=b){
        return true;
    }else{
        return false;
    }
}
int main(){
    string a;
    int b;
    cin>>a>>b;

    if(MI(a,b)){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
}