#include <iostream>
using namespace std;

void MYZ(int a){
    int arr[2][a];
    for (int i=0;i<2;i++){
        for(int j=0;j<a;j++){
            cin>>arr[i][j];
        }
    }
    int k1[1][a];
    int k2[1][a];
    int k3[1][a];
    for (int i=0;i<2;i++){
        for (int j=0;j<a;j++){
            k1[0][j]=arr[0][j];
            k2[0][j]=arr[1][j];
            k3[0][j]=k2[0][j]-k1[0][j];
        }
    }

    for(int i=0;i<a;i++){
        if (k3[0][i]<0){
                cout<<k3[0][i]*(-1)<<" ";
            }else{
                cout<<k3[0][i]<<" ";
            }
    }
}
int main(){
    int a;
    cin>>a;

    MYZ(a);

    return 0;
}