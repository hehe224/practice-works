#include<iostream>
using namespace std;
int main(){
    int x,y,sum=0;
    cin>>x>>y;
    for(int i=x;i<=y;i++){
        if((i%4==0 && i % 100!=0 ) || i%400==0 ) sum++;
    }
    cout<<sum<<"\n";
    for(int i=x;i<=y;i++){
        if((i%4==0 && i % 100!=0 ) || i%400==0) cout<<i<<" ";
    }
    return 0;
}