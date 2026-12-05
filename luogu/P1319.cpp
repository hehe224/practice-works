#include<iostream>
using namespace std;
int main(){
    int n,sumn=0,k=0,x=0;
    cin>>n;
    int a[n*n+1]={0};
    while(sumn!=n*n){
        int i;
        cin>>i;
        k+=1;
        if(k%2==0)
        for(int j=1;j<=i;j++){
            a[sumn+j]=1;
        }
        sumn+=i;
    }
    for(int i=1;i<=n*n;i++){
        x++;
        cout<<a[i];
        if(x%n==0)
        cout<<"\n";
    }
    return 0;
}