#include<iostream>
#include<string>
using namespace std;
int main(){
    int n;
    cin>>n;
    string a;
    cin>>a;
    for(int i=0;i<=50;i++){
        if(a[i]!=0){
            if(a[i]<=122-n)
            cout<<char(a[i]+n);
            else if((a[i]-96+n)%26!=0) cout<<char(96+(a[i]-96+n)%26);
            else cout<<'z';
        }else break;
    }
    return 0;
}