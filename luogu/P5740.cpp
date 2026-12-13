#include<iostream>
#include<string>
using namespace std;
int main(){
    int n,sum=-1,t;
    cin>>n;
    int b[n+1][4]={0};
    string a[n+1];
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i][1]>>b[i][2]>>b[i][3];
        if(sum<b[i][1]+b[i][2]+b[i][3]){
            sum=b[i][1]+b[i][2]+b[i][3];
            t=i;
        }
    }
    cout<<a[t]<<" "<<b[t][1]<<" "<<b[t][2]<<" "<<b[t][3];
    return 0;
}