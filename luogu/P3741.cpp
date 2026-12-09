#include<iostream>
#include<string>
using namespace std;
int main(){
    int n,sum=0,e=0;
    string b="VK",c="VV",d="KK";
    cin>>n;
    string a;
    cin>>a;
    for(int i=0;i<n;i++){
        int j=0;
        while(a[i+j]==b[j] && j<2){
            j++;
    }
    if(j==2){
        sum++;
        a[i]='1';
        a[i+1]='2';
    }   
    }
    for(int i=0;i<n;i++){
        int j=0,m=0;
        while(a[i+j]==c[j] && j<2){
            j++;
        }
        while(a[i+m]==d[m] && m<2){
            m++;
        }
        if( m==2 || j==2){
            e=1;
        }
    }
    cout<<sum+e;
    return 0;
}