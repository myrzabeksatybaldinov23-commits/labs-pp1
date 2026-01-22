#include <bits/stdc++.h>
using namespace std;

int main(){
    int a;cin>>a;
    map<string, set<int>> attendance;
    for(int i=0;i<a;i++){
        string g; int rr;
        cin>>g>>rr;
        attendance[g].insert(rr);
    }
    map<string, set<int>>::iterator it;
    for (it = attendance.begin(); it != attendance.end(); it++) {
        string studentName = it->first;
        int uniqueDays = it->second.size();
        cout << studentName << " ";
        if (uniqueDays >= 3) {
            cout << "+1" << endl;
        } else {
            cout << "NO BONUS" << endl;
        }
    }

    return 0;
}