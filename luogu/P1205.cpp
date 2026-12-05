#include<iostream>
using namespace std;
int main(){
    int n,x=7,v=0;
    cin>>n;
    char a[n+1][n+1],b[n+1][n+1],c[n+1][n+1],d[n+1][n+1];
    
    //前
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
            cin>>a[j][i];
        }
    
    //后
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
            cin>>b[j][i];
        }
    
    //不变
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
            if(a[j][i]==b[j][i])
                v++;
        }
    if(v==n*n) x=6;
    v=0;
    
    //组合
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
           d[j][i]=a[j][n+1-i]; 
        }
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
           c[j][i]=d[i][n-j+1]; 
        }
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
            if(c[j][i]==b[j][i])
                v++;
        }
    if(v==n*n) x=5;v=0;
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
           c[j][i]=d[n-j+1][n-i+1]; 
        }
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
            if(c[j][i]==b[j][i])
                v++;
        }
    if(v==n*n) x=5;v=0;
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
           c[j][i]=d[n+1-i][j]; 
        }
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
            if(c[j][i]==b[j][i])
                v++;
        }
    if(v==n*n) x=5;v=0;
    
    

    //反
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
           c[j][i]=a[j][n+1-i]; 
        }
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
            if(c[j][i]==b[j][i])
                v++;
        }
    if(v==n*n) x=4;
    v=0;

    //270
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
           c[j][i]=a[i][n-j+1]; 
        }
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
            if(c[j][i]==b[j][i])
                v++;
        }
    if(v==n*n) x=3;
    v=0;
    
    //180
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
           c[j][i]=a[n-j+1][n-i+1]; 
        }
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
            if(c[j][i]==b[j][i])
                v++;
        }
    if(v==n*n) x=2;
    v=0;
    
    //90
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
           c[j][i]=a[n+1-i][j]; 
        }
    for(int j=1;j<=n;j++)
        for(int i=1;i<=n;i++){
            if(c[j][i]==b[j][i])
                v++;
        }
    if(v==n*n) x=1;
        
    cout<<x;
    return 0;
}