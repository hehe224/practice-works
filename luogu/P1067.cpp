#include<iostream>
using namespace std;
int main(){
    int n,t=0;
    cin>>n;
    int d=n;
    int a[n+2]={0};
    for(int i=1;i<=n+1;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n+1;i++){
        if(a[i]==0) {t++;d--;}
        else break;
    }
    if(d<0) {cout<<0;return 0;}
    if(d!=0 && d!=1){
    if(a[t+1]==1) cout<<"x^"<<d;
    else  if(a[t+1]==-1) cout<<"-x^"<<d;
    else {if(a[t+1]>0)   cout<<a[t+1]<<"x^"<<d;
          else cout<<a[t+1]<<"x^"<<d;}
     }else if(d==1){
         if(a[t+1]==1) cout<<"x";
    else if(a[t+1]==-1) cout<<"-x";
    else {if(a[t+1]>0)   cout<<a[t+1]<<"x";
          else cout<<a[t+1]<<"x";}
     } else {cout<<a[1];}
    d--;
    for(int i=2+t;i<=n+1;i++){
        if(a[i]==0){d--;continue;}
        if(d!=1 &&d!=0){
        if(a[i]==1 ) cout<<"+x^"<<d;
        else if(a[i]==-1)cout<<"-x^"<<d;
        else {if(a[i]>0) cout<<"+"<<a[i]<<"x^"<<d;
              else cout<<a[i]<<"x^"<<d;}
    }else if(d==1) {
    if(a[i]==1) cout<<"+x";
    else if(a[i]==-1) cout<<"-x";
    else {if(a[i]>0) cout<<"+"<<a[i]<<"x";
    else cout<<a[i]<<"x";}
    }else if(d==0) {
    if(a[i]>0) cout<<"+"<<a[i];
    else cout<<a[i];
    }
    d--;
            }
    return 0;
}