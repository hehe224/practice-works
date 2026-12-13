#include<iostream>
#include<cmath>
using namespace std;
int main(){
    long long int a[31]={0},t=0;
    for(int i=1;i<=30;i++){
        cin>>a[i];
        if(a[i]==0) break;
        t++;
    }
    long long int c,end,sum=0;
    c=pow(2,t-1);
    for(int i=1;i<=30;i++){
        sum+=a[i];
    }
    end=sum*c;
    cout<<end;
    return 0;
}