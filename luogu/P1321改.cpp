#include<iostream>
#include<string>
using namespace std;
int main(){
    string a;
    int sumb=0,sumg=0;
    cin>>a;
    for(int i=0;i<int(a.size());i++){
        if( a[i]=='b' || a[i+1]=='o' || a[i+2]=='y') sumb++;
        if( a[i]=='g' || a[i+1]=='i' || a[i+2]=='r' || a[i+3]=='l' ) sumg++;
    }
    cout<<sumb<<"\n"<<sumg;
    return 0;
}