#include <iostream>
#include <string>
#include <cmath>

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

    long long sum=0;

    for(int i=l;i<=r;i++){
        sum = sum + arr[i - 1];
    }

    cout<<sum;

    return 0;
}