#include<iostream>
#include<string>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    getchar();
    char a[n+3][m+3]={0};
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(a[i][j]=='?'){
                int t=0;
                if(a[i-1][j+1]=='*')   t++;
                if(a[i-1][j]=='*')     t++;
                if(a[i-1][j-1]=='*')   t++;
                if(a[i][j-1]=='*')     t++;
                if(a[i+1][j+1]=='*')   t++;
                if(a[i+1][j]=='*')     t++;
                if(a[i+1][j-1]=='*')   t++;
                if(a[i][j+1]=='*')     t++;
                a[i][j]=char(t+48);
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout<<a[i][j];
        }
        cout<<'\n';
    }
    return 0;
}