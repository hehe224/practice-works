#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n+1][n+1]={0};int h=1,l=1;
    a[1][1]=1;int t=2;
    for(int i=2;i<=n*n;i++){
        for(int j=1;j<=n;j++)
        if(a[h][l+1]==0&& l<=n-1) { a[h][l+1]=t;t++;l++;continue; }
        for(int j=1;j<=n;j++)
        if(a[h+1][l]==0&& h<=n-1) { a[h+1][l]=t;t++;h++;continue; }
        for(int j=1;j<=n;j++)
        if(a[h][l-1]==0&& l>=2  ) { a[h][l-1]=t;t++;l--;continue; }
        for(int j=1;j<=n;j++)
        if(a[h-1][l]==0&& h>=2  ) { a[h-1][l]=t;t++;h--;continue; }
        }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<setw(3)<<a[i][j];}
            cout<<"\n";
    }
    return 0;
}