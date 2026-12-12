#include<iostream>
#include<cmath>
using namespace std;
int prim(int );
int main(){
    int n;
    cin>>n;
    int a[n+1]={0};
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        if(prim(a[i])==1) a[i]=0;
    }
    for(int i=1;i<=n;i++){
        if(i<=n-1){
        if(a[i]!=0) cout<<a[i]<<" ";
        }else if(a[i]!=0) cout<<a[i];
    }
    return 0;
}
int prim(int a){ 
    if(a==1) return 1;
    if(a==2) return 0;
    for(int i=2;i<=sqrt(a);i++){
        if(a%i==0) return 1;
    }
    return 0;
}