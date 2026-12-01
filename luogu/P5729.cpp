#include<iostream>
using namespace std;
int main(){
    int w,x,h,sum;
    cin>>w>>x>>h;
    sum=w*x*h;
    int a[21][21][21]={0};
    int q;
    cin>>q;
    for(int i=1;i<=q;i++){
        int q1,q2,q3,q4,q5,q6;
        cin>>q1>>q2>>q3>>q4>>q5>>q6;
        for(int j=q1;j<=q4;j++)
        for(int o=q2;o<=q5;o++)
        for(int k=q3;k<=q6;k++){
            a[j][o][k]=1;
        }
    }
        for(int j=1;j<=w;j++)
        for(int o=1;o<=x;o++)
        for(int k=1;k<=h;k++){
            sum-=a[j][o][k];
        }
        cout<<sum;
    return 0;
}
