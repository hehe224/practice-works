#include<iostream>
#include<cmath>
using namespace std;
void set(int ,int ,int ); 
int a[1025][1025];
int main(){
    int n;
    cin>>n;
    int b=pow(2,n);
    for(int i=1;i<=b;i++){
        for(int j=1;j<=b;j++){
            a[i][j]=1;
        }
    }
    int len=b;
    int x=1,y=1;
    set(x,y,len); 
    for(int i=1;i<=b;i++){
        for(int j=1;j<=b;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
void set(int x,int y,int len){
    if(len==1) return;
    int t=len/2;
    for(int i=x;i<x+t;i++){
        for(int j=y;j<y+t;j++){
            a[i][j]=0;
}
    }
    set(x+t,y,t);
    set(x,y+t,t);
    set(x+t,y+t,t);
}