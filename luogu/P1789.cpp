#include<iostream>
using namespace std;
int main(){
    int n,m,k,sum=0;
    cin>>n>>m>>k;
    int a[n+5][n+5]={0};
    for(int i=1;i<=m;i++){
        int x,y;
        cin>>x>>y;
        x+=2;y+=2;
        a[x][y]=1; 
        a[x-1][y]=1;a[x-2][y]=1;a[x+1][y]=1;a[x+2][y]=1;
        a[x][y+1]=1;a[x][y+2]=1;a[x][y-1]=1;a[x][y-2]=1;
        a[x+1][y+1]=1; a[x-1][y-1]=1;a[x-1][y+1]=1;a[x+1][y-1]=1;
    }
    for(int i=1;i<=k;i++){
        int x,y;
        cin>>x>>y;
        x+=2;y+=2;
        a[x][y]=1;
        a[x-1][y]=1;a[x-2][y]=1;a[x+1][y]=1;a[x+2][y]=1;
        a[x][y+1]=1;a[x][y+2]=1;a[x][y-1]=1;a[x][y-2]=1;
        a[x-1][y-1]=1;a[x-2][y-2]=1;a[x-1][y-2]=1;a[x-2][y-1]=1;
        a[x-1][y+1]=1;a[x-2][y+2]=1;a[x-1][y+2]=1;a[x-2][y+1]=1;
        a[x+1][y-1]=1;a[x+2][y-2]=1;a[x+1][y-2]=1;a[x+2][y-1]=1;
        a[x+1][y+1]=1;a[x+2][y+2]=1;a[x+1][y+2]=1;a[x+2][y+1]=1;
    }
    for(int i=3;i<=n+2;i++){
        for(int j=3;j<=n+2;j++){
            sum+=a[i][j];
        }
    }
    cout<<n*n-sum;
    return 0;
}