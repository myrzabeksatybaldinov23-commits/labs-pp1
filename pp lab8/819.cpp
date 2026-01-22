#include <iostream>
#include <map>
using namespace std;

int main(){
    int a;
    cin>>a;
    map<string, int> k;
    string name;
    int epi;
    for(int i=0;i<a;i++){
        cin>>name>>epi;
        k[name]=k[name]+epi;
    }

    for(auto s:k){
        cout<< s.first<<" "<<s.second<<endl;
    }
    
    return 0;
}