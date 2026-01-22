#include <iostream>
#include <cctype>
using namespace std;

string strToBool(string str){
    if (str.size()==1){
        char b=str[0];
        int a= b - '0';
        if (a==1){
            return "true";
        }else{
            return "false";
        }
    }else{
        return str;
    }
}
int main(){
    string str;
    cin>>str;

    cout<<strToBool(str);

    return 0;
}