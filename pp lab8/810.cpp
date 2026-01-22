#include <iostream>
#include <set>
using namespace std;

int main(){
    int a;
    set<int> d;

    while(cin>>a){
        d.insert(a);
    }

    cout<<d.size();

    return 0;
}