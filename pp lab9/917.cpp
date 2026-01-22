#include <bits/stdc++.h>
using namespace std;

int priority(char op) {
    if (op == '*' || op == '/'){
        return 2;
    }
    if (op == '+' || op == '-'){
        return 1;
    }
    return 0;
}

int main(){
    string s; 
    getline(cin, s);
    stack<char> st;
    string result = "";
    for(char c : s){
        if(c == ' ') continue;
        if(isdigit(c)){
            result += c;
            result += " "; 
        }
        else if(c == '('){
            st.push(c);
        }
        else if(c == ')'){
            while(!st.empty() && st.top() != '('){
                result += st.top();
                result += " ";
                st.pop();
            }
            if(!st.empty()) st.pop(); 
        }
        else {
            while(!st.empty() && priority(st.top()) >= priority(c)){
                result += st.top();
                result += " ";
                st.pop();
            }
            st.push(c);
        }
    }

    while(!st.empty()){
        result += st.top();
        result += " ";
        st.pop();
    }

    if(!result.empty()){
        result.pop_back(); 
    }

    cout << result;

    return 0;
}