#include<bits/stdc++.h>
using namespace std;

int main(){
    int a,b; cin>>a;
    map<string, string> kbtu;
    string login,password;
    for(int i=0;i<a;i++){
        cin>>login>>password;
        kbtu[login]=password;
    }
    cin>>b;
    for(int i=0;i<b;i++){
        string g_login,g_password;
        cin>>g_login>>g_password;
        if(kbtu.count(g_login)==0){
            cout<< "login error"<<endl;
        }else if(kbtu[g_login]!=g_password){
            cout << "password error" << endl;
        }else{
            cout << "correct password" << endl;
        }
    }

    return 0;
}