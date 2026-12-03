#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    bool c[2000001]={0};
    for(int i=1;i<=n;i++){
        double a;
        int z,t;
        cin>>a>>t;
        for(int j=1;j<=t;j++){
            z=(a*j+1e-9);
            c[z]=!c[z];
        }
    }
    for(int i=1;i<=2000000;i++){
        if(c[i]) {cout<<i;break;}
    }
    return 0;
}