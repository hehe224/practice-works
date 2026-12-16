#include<iostream>
#include<vector>
using namespace std;
void ni(vector<vector<int>>& a,int ,int ,int,int);
void shun(vector<vector<int>>& a,int ,int ,int,int);
int main(){
    int n,m,t=1;
    cin>>n>>m;
    vector<vector<int>> a(n+1,vector<int>(n+1));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            a[i][j]=t;
            t++;
        }
    }
    for(int i=1;i<=m;i++){
        int x,y,r,z;
        cin>>x>>y>>r>>z;
        if(z==1){
            ni(a,x,y,r,n);
        }else if(z==0){
            shun(a,x,y,r,n);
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
void ni(vector<vector<int>>& a,int x,int y,int r,int n){
    int c[n+1][n+1]={0};
    for(int i=x-r;i<=x+r;i++){
        for(int j=y-r;j<=y+r;j++){
            c[i][j]=a[i][j];
        }
    }
    for(int i=0;i<2*r+1;i++){
    for(int j=0;j<2*r+1;j++){
        a[x-r+i][y-r+j]=c[x-r+j][y+r-i];
        }
        }
}
void shun(vector<vector<int>>& a,int x,int y,int r,int n){
    int c[n+1][n+1]={0};
    for(int i=x-r;i<=x+r;i++){
        for(int j=y-r;j<=y+r;j++){
            c[i][j]=a[i][j];
        }
    }
    for(int i=0;i<2*r+1;i++){
    for(int j=0;j<2*r+1;j++){
        a[x-r+j][y-r+i]=c[x+r-i][y-r+j];
        }
        }
}