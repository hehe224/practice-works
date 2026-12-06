#include<iostream>
using namespace std;
int main(){
    char a[1000]={0};
    for(int i=1;i<=100;i++){
        cin >> a[i];
    }
    for(int i=1;i<=100;i++)
    {
        if(a[i]==0) break;
        if(a[i]<=122 && a[i]>=97){
        cout<<char(a[i]-32);
    }else cout<<a[i];
    }
    return 0;
}