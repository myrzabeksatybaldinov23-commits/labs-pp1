#include <iostream>
using namespace std;

double p(double a, double b){
    double c=(b*100)/a;
    return c;
}

int main(){
    int a,b;
    cin>>a>>b;

    cout<<p(a,b);

    return 0;
}