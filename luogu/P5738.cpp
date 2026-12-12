#include<iostream>
#include<iomanip>
#include<algorithm>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    double a[n+1][m+2]={0},sum=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
        }
    }
    for(int i=1;i<=n;i++){
        sort(a[i]+1,a[i]+m+1);
    }
    for(int i=1;i<=n;i++){
        double b=sum;
        sum=0;
        for(int j=2;j<=m-1;j++){
            sum+=a[i][j];
        }
        if(b>sum) sum=b;
    }
    cout<<fixed<<setprecision(2)<<sum/(m-2);
    return 0;
}