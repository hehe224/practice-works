#include<iostream>
#include<string>
using namespace std;
int main(){
   string a,b;
    getline(cin,a);
    getline(cin,b);
    int a_len=int(a.size());
    int b_len=int(b.size());
    int len;
    for(int i=0;i<a_len/2;i++){
        int t=a[i];
        a[i]=a[a_len-i-1];
        a[a_len-i-1]=t;
    }
    for(int i=0;i<b_len/2;i++){
        int t=b[i];
        b[i]=b[b_len-i-1];
        b[b_len-i-1]=t;
    }
    if(a_len>b_len) len=a_len;
    else len=b_len;
    int numa[len+1]={0};
    int numb[len+1]={0};
    for(int i=1;i<=a_len;i++){
        numa[i]=a[i-1]-48;
    }
    for(int i=1;i<=b_len;i++){
        numb[i]=b[i-1]-48;
    }
    int c[len+2]={0};
    for(int i=1;i<=len;i++){
        c[i]=numa[i]+numb[i];
    }
    for(int i=1;i<=len;i++){
        if(c[i]>=10) {c[i+1]+=1;c[i]-=10;}
    }
    if(c[len+1]!=0){
    for(int i=len+1;i>=1;i--){
        cout<<c[i];
    }
    }else {
        for(int i=len;i>=1;i--){
            cout<<c[i];
        }
    }
    return 0;
}