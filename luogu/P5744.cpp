#include<iostream>
#include<string>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n+1][3];
    string b[n+1];
    for(int i=1;i<=n;i++){
        cin>>b[i]>>a[i][1]>>a[i][2];
        a[i][1]+=1;a[i][2]*=1.2;
        if(a[i][2]>600) a[i][2]=600;
    }
    for(int i=1;i<=n;i++){
        cout<<b[i]<<" "<<a[i][1]<<" "<<a[i][2]<<"\n";
    }
    return 0;
}