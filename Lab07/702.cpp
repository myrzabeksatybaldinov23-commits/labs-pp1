#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

double main1(int a, int b){
    double m;
    m=sqrt(a*a+b*b);
    return m;
}

int main(){
    int a,b;
    cin>>a>>b;

    cout<<setprecision(4)<<main1(a,b);
    
    return 0;
}