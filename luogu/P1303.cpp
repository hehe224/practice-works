#include<iostream>
#include<string>
using namespace std;
int main(){
    string a,b;
    cin>>a>>b;
    int a_len,b_len,len;
    a_len=int(a.size());
    b_len=int(b.size());
    if(a_len>b_len) len=a_len;
    else len=b_len;
    int numa[2300]={0},numb[2300]={0};
    for(int i=1;i<=a_len;i++){
        numa[a_len-i]=a[i-1]-'0';
        }
    for(int i=1;i<=b_len;i++){
        numb[b_len-i]=b[i-1]-'0';
    }
    int sum[5000]={0};
    for(int i=0;i<=a_len;i++){
        for(int j=0;j<=b_len;j++){
            sum[i+j]+=numa[i]*numb[j];
        }
    }
    for(int i=0;i<=a_len+b_len+1;i++){
        int temp=0;
        if(sum[i]>=10) {
            temp=sum[i]/10;
            sum[i+1]+=temp;sum[i]-=(temp*10);
        }
    }
    int t=0;
    for(int i=4999;i>=0;i--){
        if(sum[i]==0) t++;
        else break;
    }
    for(int i=4999-t;i>=0;i--){
        cout<<sum[i];
    }
    if(t==5000) cout<<0;
    return 0;
}