#include<string>
#include<iostream>
using namespace std;
int main(){
    string a;
    int max=0;
    cin>>a;
    int n[27]={0};
    for(int i=0;i<=100;i++){
        if(a[i]!=0){
            n[a[i]-96]++;
        }else break;
    }
    for(int i=1;i<=26;i++){
        for(int j=1;j<i;j++){
        if(n[i]!=0&&n[j]!=0)
        if(max<n[i]-n[j]) max=n[i]-n[j];
        }
    }
    int v=0;
    for(int i=2;i<max;i++){
        if(max%i==0) v=1;
    }
    if(max==0 || max==1) v=1;
    if(v==0) {cout<<"Lucky Word"<<"\n"<<max;}
    else     {cout<<"No Answer\n0";}
    return 0;
}