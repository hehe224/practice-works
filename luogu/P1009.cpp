#include<iostream>
using namespace std;
void operate(int *a,int* sum,int* len,int b,int* sumlen);
int main(){
    int n,len=1,sumlen=0;
    cin>>n;
    int sum[2000]={0};
    int a[2000]={0};
    a[1]=1;
    for(int i=1;i<=n;i++){
        operate(a,sum,&len,i,&sumlen);
    }
    for(int i=sumlen;i>=1;i--){
        cout<<sum[i];
    }
    return 0;
}
void operate( int *a,int* sum,int* len,int b,int* sumlen){
    int temp=0,q=0,t=*len;
    for(int i=1;i<=t;i++){
        a[i]=a[i]*b;
    }
    for(int i=1;i<=*len;i++){
        a[i]=a[i]+q;
        temp=a[i]%10;
        q=a[i]/10;
        a[i]=temp;
        if(i>=*len && q>0) (*len)++;
    }
    temp=0,q=0;
    *sumlen=(*sumlen>*len) ? *sumlen : *len;
    for(int i=1;i<=*sumlen;i++){
        sum[i]+=a[i];
    }
    for(int i=1;i<=*sumlen;i++){
        sum[i]=sum[i]+q;
        temp=sum[i]%10;
        q=sum[i]/10;
        sum[i]=temp;
        if( i>=*sumlen && q>0 ) (*sumlen)++;
    }
}