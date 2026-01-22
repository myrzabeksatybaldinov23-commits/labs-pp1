#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

string MYZ1(string a){
    const string b[10]={"ZER","ONE","TWO","THR","FOU","FIV","SIX","SEV","EIG","NIN"};
    const int w=a.find("+");
    const string t1 = a.substr(0,w);
    const string t2 = a.substr(w+1);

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
    for (int i=0;i<num1.size();i++){
        char c=num1[i];
        pp1=pp1*10 + (c - '0');
    }
    for (int i=0;i<num2.size();i++){
        char c=num2[i];
        pp2=pp2*10 + (c - '0');
    }

    long long pp=pp1+pp2;
    string myz;
    myz="";

    while(pp>0){
        int a=pp%10;
        myz+=char('0'+a);
        pp=pp/10;
    }

    reverse(myz.begin(), myz.end());

    string gg="";
    for(int i=0;i<myz.size();i++){
        int z=(myz[i] - '0');
        for(int j=0;j<10;j++){
            if(z==j){
                gg+= b[j];
                break;
            }
        }
    }
    return gg;
}

string MYZ2(string a){
    const string b[10]={"ZER","ONE","TWO","THR","FOU","FIV","SIX","SEV","EIG","NIN"};
    const int w=a.find("-");
    const string t1 = a.substr(0,w);
    const string t2 = a.substr(w+1);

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
    for (int i=0;i<num1.size();i++){
        char c=num1[i];
        pp1=pp1*10 + (c - '0');
    }
    for (int i=0;i<num2.size();i++){
        char c=num2[i];
        pp2=pp2*10 + (c - '0');
    }

    long long pp=pp1-pp2;
    string myz;
    myz="";

    while(pp>0){
        int a=pp%10;
        myz+=char('0'+a);
        pp=pp/10;
    }

    reverse(myz.begin(), myz.end());

    string gg="";
    for(int i=0;i<myz.size();i++){
        int z=(myz[i] - '0');
        for(int j=0;j<10;j++){
            if(z==j){
                gg+= b[j];
                break;
            }
        }
    }
    return gg;
}

string MYZ3(string a){
    const string b[10]={"ZER","ONE","TWO","THR","FOU","FIV","SIX","SEV","EIG","NIN"};
    const int w=a.find("*");
    const string t1 = a.substr(0,w);
    const string t2 = a.substr(w+1);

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
    for (int i=0;i<num1.size();i++){
        char c=num1[i];
        pp1=pp1*10 + (c - '0');
    }
    for (int i=0;i<num2.size();i++){
        char c=num2[i];
        pp2=pp2*10 + (c - '0');
    }

    long long pp=pp1*pp2;
    string myz;
    myz="";

    while(pp>0){
        int a=pp%10;
        myz+=char('0'+a);
        pp=pp/10;
    }

    reverse(myz.begin(), myz.end());

    string gg="";
    for(int i=0;i<myz.size();i++){
        int z=(myz[i] - '0');
        for(int j=0;j<10;j++){
            if(z==j){
                gg+= b[j];
                break;
            }
        }
    }
    return gg;
}

string MYZ4(string a){
    const string b[10]={"ZER","ONE","TWO","THR","FOU","FIV","SIX","SEV","EIG","NIN"};
    const int w=a.find("/");
    const string t1 = a.substr(0,w);
    const string t2 = a.substr(w+1);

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
    for (int i=0;i<num1.size();i++){
        char c=num1[i];
        pp1=pp1*10 + (c - '0');
    }
    for (int i=0;i<num2.size();i++){
        char c=num2[i];
        pp2=pp2*10 + (c - '0');
    }

    long long pp=pp1/pp2;
    string myz;
    myz="";

    while(pp>0){
        int a=pp%10;
        myz+=char('0'+a);
        pp=pp/10;
    }

    reverse(myz.begin(), myz.end());

    string gg="";
    for(int i=0;i<myz.size();i++){
        int z=(myz[i] - '0');
        for(int j=0;j<10;j++){
            if(z==j){
                gg+= b[j];
                break;
            }
        }
    }
    return gg;
}

string MYZ(string a){
    if(!(a.find("+")==string::npos)){
        return MYZ1(a);
    }else if(!(a.find("-")==string::npos)){
        return MYZ2(a);
    }else if(!(a.find("*")==string::npos)){
        return MYZ3(a);
    }else if(!(a.find("/")==string::npos)){
        return MYZ4(a);
    }else{
        return a;
    }
}

int main(){
    string a;
    getline(cin, a);

    cout<<MYZ(a);
    return 0;
}