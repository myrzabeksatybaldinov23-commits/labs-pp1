#include <iostream>
#include <cmath>
using namespace std;

void MYZ(int a){
    int arr[2][a];
    for(int i=0;i<2;i++){
        for(int j=0;j<a;j++){
            cin>>arr[i][j];
        }
    }
    int k1[1][a];
    int k2[1][a];
    for(int i=0;i<2;i++){
        for(int j=0;j<a;j++){
            k1[0][j]=arr[0][j];
            k2[0][j]=arr[1][j];
        }
    }
    int max1=k1[0][0];
    int max2=k2[0][0];
    for(int i=0;i<2;i++){
        for(int j=0;j<a;j++){
            if (max1<k1[0][j]){
                max1=k1[0][j];
            }
            if(max2<k2[0][j]){
                max2=k2[0][j];
            }
        }
    }

    if (max1>max2){
        cout<<max1;
    }else{
        cout<<max2;
    }
}
int main(){
    int a;
    cin>>a;

    MYZ(a);

    return 0;
}