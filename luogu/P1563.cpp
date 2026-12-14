#include<iostream>
#include<string>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    int way_ren[n+1]={0};
    string name[n+1];
    for(int i=1;i<=n;i++){
        cin>>way_ren[i]>>name[i];
    }
    int start=1;
    for(int i=1;i<=m;i++){
        int way,time;
        cin>>way>>time;
        int t=time%n;
        if(way_ren[start]==0){
            if(way==0) start-=t;
            else start+=t;
        }else {
            if(way==0) start+=t;
            else start-=t;
        }
        if(start<=0) start+=n;
        if(start>=n+1) start-=n;
    }
    cout<<name[start];
    return 0;
}