#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; 
    cin >> n;

    stack<int> st;

    for(int i = 0; i < n; i++){
        int power;
        cin >> power;

        
        while(!st.empty() && st.top() <= power){
            st.pop();
        }
        st.push(power);
        cout << st.size() << " ";
    }

    return 0;
}