#include<iostream>
using namespace std;
int main(){
    int a,b[2000],c;
    cin>>a;
    b[1]=a;
    for(int j=2;j<1000;j++){
        if(a==1) break;
        if(b[j-1]%2==0){
            b[j]=b[j-1]/2;
        }else b[j]=b[j-1]*3+1;
        c=j;
        if(b[j]==1) break;
    }
    for(int j=c;j>=1;j--){
        cout<<b[j]<<" ";
    }
    return 0;
}