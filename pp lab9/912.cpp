#include <bits/stdc++.h>
using namespace std;

void qq(string haha){
    stack<char> need;
    for(char c:haha){
        if(!need.empty() && need.top()=='1' && c=='1'){
            need.pop();
        }else{
            need.push(c);
        }
    }

    string result = "";
    while(!need.empty()){
        result += need.top();
        need.pop();
    }
    reverse(result.begin(), result.end());
    
    cout << result;
}

int main(){
    string haha; cin>>haha;

    qq(haha);
    
    return 0;
}