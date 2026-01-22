#include <iostream>
using namespace std;

void myz(int a){
    int arr[a];
    for(int i=0;i<a;i++){
        cin>>arr[i];
    }
    int b;
    cin>>b;
    bool bo=true;
    for (int i=0;i<a;i++){
        if (arr[i]==b){
            bo=true;
            break;
        }else{
            bo=false;
        }
    }
    if (bo){
        cout<<"Yes";
    }else{
        cout<<"No";
    }
}
int main(){
    int a;
    cin>>a;

    myz(a);

    return 0;
}