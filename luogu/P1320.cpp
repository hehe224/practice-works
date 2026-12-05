#include<iostream>
using namespace std;
int main(){
    int n,s0=0,s1=0;
    char a[202];
    for(int i=1;i<=201;i++){
        a[i]=getchar();
        if(a[i]=='\n'){ n=i-1; break;}
    }
    cout<<n<<" ";
    if(a[1]==49) cout<<0<<" ";
    for(int i=1;i<=n;i++){
        
        if(a[i]-48==0){
            if(s1!=0) {cout<<s1<<" ";s1=0;}
            s0++;
        }else{ 
            if(s0!=0) {cout<<s0<<" ";s0=0;}
             s1++;
             }
    }
    for(int i=1;i<=n*n-n;i++){
        char x;
        cin>>x;
        if(x-48==0){
            if(s1!=0) {cout<<s1<<" ";s1=0;}
            s0++;
        }else{ 
            if(s0!=0) {cout<<s0<<" ";s0=0;}
             s1++;
             }
    }
    if(s1!=0) cout<<s1;
    if(s0!=0) cout<<s0;
    return 0;
}