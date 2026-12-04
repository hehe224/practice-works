#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n+1][n+1]={0};
    a[1][1]=1;
    for(int i=2;i<=n;i++)
        for(int j=1;j<=n;j++){
            a[i][j]=a[i-1][j]+a[i-1][j-1];
}
    for(int j=1;j<=n;j++){
        for(int i=1;i<=j;i++){
            cout<<a[j][i]<<" ";
        }
        cout<<"\n";
}
    return 0;
}