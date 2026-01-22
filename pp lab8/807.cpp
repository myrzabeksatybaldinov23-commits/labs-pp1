#include <bits/stdc++.h>
using namespace std;

double gp(double total){
    if(total >= 95) return 4.0;

    double point=1.0;
    int t1=50;
    int t2=55;

    while(!(t1 <= total && total < t2)){
        t1 += 5;
        t2 += 5;
        point += 1.0/3;
    }
    return point;
}

int main(){
    int p, at1, at2, final, cr,cr1;
    cr1=0;
    cr=0;
    cin>>p;
    map<int, double> gpa;
    for(int i=0;i<p;i++){
        cin>>at1>>at2>>final>>cr1;
        if((at1+at2<30)||(final<20)){
            gpa[i]= 0;
        }else{
            double total=at1+at2+final;
            gpa[i]=gp(total)*cr1;
        }
        cr+=cr1;
    }

    double total_gpa=0.0;
    for(auto x=gpa.begin();x!=gpa.end();x++){
        total_gpa+=x->second;
    }

    cout<<total_gpa/cr;

    return 0;
}