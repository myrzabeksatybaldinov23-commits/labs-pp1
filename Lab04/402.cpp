#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main(){
    int n;
    cin >>n;
    int x=2;

    int arr[n];
    
    for (int i=0; i<n; i++){
        cin >> arr[i];
    }

    for (int i=0; i<n; i++){
        if (arr[i]%x==1){
            cout << arr[i]<<" ";
        }
    }

    return 0;
}