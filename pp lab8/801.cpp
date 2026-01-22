#include <iostream>
#include <vector>
using namespace std;

int main(){
    int a;
    vector<int> d;
    int sum=0;
    while(cin>>a){
        d.push_back(a);
    }

    for(int i=0;i<d.size();i++){
        sum=sum+d[i];
    }

    cout<<sum;

    return 0;
}