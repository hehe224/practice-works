#include<iostream>
#include<string>
using namespace std;
void set(string ,int*,int*,int*);
int main(){
    string d,e[52];
    cin>>d;
    int j=1,a=0,b=0,c=0;
    for(int i=0;i<int(d.size());i++){
        if(d[i]!=';') e[j]+=d[i];
        else j++;
    }
    for(int i=1;i<=j-1;i++){
        set(e[i],&a,&b,&c);
    }
    cout<<a<<" "<<b<<" "<<c;
    return 0;
}
void set(string d,int * a,int *b,int *c){
    int t;
    if(d[0]=='a') t=1;
    else if(d[0]=='b') t=2;
    else if(d[0]=='c') t=3;
    if(t==1){
        if(d[3]<=57 && d[3]>=48){
            *a=d[3]-'0';
        }else if(d[3]=='b'){
            *a=*b;
        }else if(d[3]=='c'){
            *a=*c;
        }
    }else
    if(t==2){
        if(d[3]<=57 && d[3]>=48){
            *b=d[3]-'0';
        }else if(d[3]=='a'){
            *b=*a;
        }else if(d[3]=='c'){
            *b=*c;
        }
    }else
    if(t==3){
        if(d[3]<=57 && d[3]>=48){
            *c=d[3]-'0';
        }else if(d[3]=='b'){
            *c=*b;
        }else if(d[3]=='a'){
            *c=*a;
        }
    }
}