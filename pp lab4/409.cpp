#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>

using namespace std;

int main(){
    int n, l, r;
    cin>>n;
    cin>>l;
    cin>>r;

    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    reverse(arr+l-1,arr+r);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}