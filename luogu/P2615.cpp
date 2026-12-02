#include<iostream>
using namespace std;
int main(){
    int n,h;
    cin>>n;
    int a[n+10][n+10]={0};
    a[1][(n+1)/2]=1;
    for(int k=2;k<=n*n;k++){
        h=0;
        for(int i=1;i<=n-1;i++){
            if(a[1][i]==k-1){ a[n][i+1]=k;break;}
}
        for(int i=2;i<=n;i++){
            if(a[i][n]==k-1){ a[i-1][1]=k;break;}
        }
        if(a[1][n]==k-1){a[2][n]=k;}
        for(int i=2;i<=n;i++){
            for(int j=1;j<=n-1;j++){
                if(a[i][j]==k-1){ if(a[i-1][j+1]==0){ a[i-1][j+1]=k;h=1;break;} else {a[i+1][j]=k;h=1;break;}}
            }
            if(h==1) break;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}