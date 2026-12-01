#include<iostream>
using namespace std;
int main(){
    int l,m,sum=0;
    cin>>l>>m;
    int a[l+1];
    for(int j=0;j<=l;j++){
        a[j]=1;
    }
    for(int j=0;j<m;j++){
        int q,w;
        cin>>q>>w;
        for(int i=q;i<=w;i++){
            a[i]=0;
        }
    }
    for(int i=0;i<=l;i++){
        sum+=a[i];
    }
    cout<<sum;
    return 0;
}