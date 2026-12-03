#include<iostream>
using namespace std;
int main(){
    int n,m,min=9999999;
    cin>>n>>m;
    int a[5000]={0};
    for(int i=1;i<=n;i++){
        cin>>a[i];
}   
    for(int l=1;l<=n-m+1;l++){
        int s=0;
        for(int j=0;j<=m-1;j++){
        s+=a[l+j];
            }
        if(s<min){
            min=s;
        }
    }        
    cout<<min;
    return 0;
}