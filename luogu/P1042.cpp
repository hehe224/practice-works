#include<iostream>
#include<string>
using namespace std;
int main(){
    string a[2510];
    int t=0;
    for(int i=1;i<=2500;i++){
        getline(cin,a[i]);
        if(a[i][0]==0) break;
        t++;
    }
    string b;
    for(int i=1;i<=t;i++){
        b+=a[i];
    }
    int len=0,time=0;
    int hua=0,fhua=0;
    //11
    while(b[len]!='E' && b[len]!=0){
        if(b[len]=='W') hua++;
        else if(b[len]=='L') fhua++;
        time++;
        if((hua==11 || fhua==11) && (hua-fhua>=2 || fhua-hua>=2)) {cout<<hua<<":"<<fhua<<"\n";hua=0;fhua=0;time=0;}
        else if(time>=21 && (hua-fhua>=2 || fhua-hua>=2)) {cout<<hua<<":"<<fhua<<"\n";hua=0;fhua=0;time=0;}
        len++;
    }
        cout<<hua<<":"<<fhua<<"\n"<<"\n";hua=0;fhua=0;time=0;
    //21
        len=0;
        while(b[len]!='E' && b[len]!=0){
        if(b[len]=='W') hua++;
        else if(b[len]=='L') fhua++;
        time++;
        if((hua==21 || fhua==21) && (hua-fhua>=2 || fhua-hua>=2)) {cout<<hua<<":"<<fhua<<"\n";hua=0;fhua=0;time=0;}
        else if(time>=41 && (hua-fhua>=2 || fhua-hua>=2)) {cout<<hua<<":"<<fhua<<"\n";hua=0;fhua=0;time=0;}
        len++;
    }
        cout<<hua<<":"<<fhua<<"\n";hua=0;fhua=0;time=0;
    return 0;
}