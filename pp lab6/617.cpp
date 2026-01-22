#include <iostream>
#include <string>

using namespace std;

int main(){
    string a;
    getline(cin,a);
    int sum;
    sum=0;

    for(int i=0;i<=a.size();i++){
        sum=sum+(int)a[i];
    }

    if(sum>300){
        cout<<"It is tasty!";
    }else{
        cout<<"Oh, no!";
    }

    return 0;
}