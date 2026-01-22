#include <bits/stdc++.h>
using namespace std;

bool is(string s){
    stack<char> aa;
    for(char d:s){
        if(d=='('){
            aa.push(d);
        }else{
            if(aa.empty()) return false;
            char top = aa.top();
            aa.pop();
            if(d == ')' && top != '('){
                return false;
            }
        }
    }
    return aa.empty();
}

int main(){
    string s;cin>>s;

    cout<< (is(s)? "YES":"NO")<<endl;

    return 0;
}