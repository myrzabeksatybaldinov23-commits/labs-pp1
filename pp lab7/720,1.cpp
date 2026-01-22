#include <iostream>
#include <string>
using namespace std;


int kerek(string a){
    if(!(a.find("+")==string::npos)){
        int pp=a.find("+");
        return pp;
    }else if(!(a.find("-")==string::npos)){
        int pp=a.find("-");
        return pp;
    }else if(!(a.find("*")==string::npos)){
        int pp=a.find("*");
        return pp;
    }else if(!(a.find("/")==string::npos)){
        int pp=a.find("/");
        return pp;
    }else{
        return 0;
    }

}
string MYZ(string a){
    const string b[10]={"ZER","ONE","TWO","THR","FOU","FIV","SIX","SEV","EIG","NIN"};
    const int k=kerek(a);
    if (k==0){
        return a;
    }else{
        const string t1 = a.substr(0,k);
        const string t2 = a.substr(k+1);

        string num1="";
        for(int i=0;i<t1.size();i+=3){
            string part1=t1.substr(i,3);    
            for(int j=0;j<10;j++){
                if(part1==b[j]){
                    num1+=char('0' + j);
                    break;
                }
            }
        }

        string num2="";
        for(int i=0;i<t2.size();i+=3){
            string part2= t2.substr(i,3);
            for (int j=0;j<10;j++){
                if(part2==b[j]){
                    num2+=char('0'+j);
                    break;
                }
            }
        }

        long long pp1=0;
        long long pp2=0;
    }
}
int main(){
    string a;
    cin>>a;

    cout<<MYZ(a);
    return 0;
}