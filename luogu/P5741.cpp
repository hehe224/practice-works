#include<iostream>
#include<string>
using namespace std;
int main(){
    int n;
    cin>>n;
    int b[n+1][4]={0},sum[n+1]={0};
    string a[n+1];
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i][1]>>b[i][2]>>b[i][3];
        sum[i]=b[i][1]+b[i][2]+b[i][3];
        }
    for(int i=1;i<=n-1;i++){
        for(int j=i+1;j<=n;j++){
            int f1,f2,f3,f4;
            f1=b[i][1]-b[j][1];
            f2=b[i][2]-b[j][2];
            f3=b[i][3]-b[j][3];
            f4=sum[i]-sum[j];
            if(f1<0) f1=-f1;
            if(f2<0) f2=-f2;
            if(f3<0) f3=-f3;
            if(f4<0) f4=-f4;
            if( f1<=5 && f2<=5 && f3<=5 && f4<=10 ){
                cout<<a[i]<<" "<<a[j]<<"\n";
            }
        }
    }
    return 0;
}