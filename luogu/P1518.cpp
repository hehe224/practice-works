#include<iostream>
using namespace std;
void operate(int &,int &,int &);
char a[13][13]={0};
int main(){
    int fx,fy,cx,cy;
    for(int i=1;i<=10;i++){
        for(int j=1;j<=10;j++){
            cin>>a[i][j];
            if(a[i][j]=='F') {fx=i;fy=j;a[i][j]='.';}
            if(a[i][j]=='C') {cx=i;cy=j;a[i][j]='.';}
        }
    }
    int fway=1,cway=1,t=0;
    for(int i=0;i<=t;i++){
        if(fx==cx && fy==cy) break;
        operate(cx,cy,cway);
        operate(fx,fy,fway);
        t++;
        if(t>=1000) {cout<<0;break;}
    }
    if(t<1000)
    cout<<t;
    return 0;
}
void operate(int &x,int &y,int &way){
    if(way==1){
        if(a[x-1][y]=='.') x--;
        else way++;
    }
    else if(way==2){
        if(a[x][y+1]=='.') y++;
        else way++;
    }
    else if(way==3){
        if(a[x+1][y]=='.') x++;
        else way++;
    }
    else if(way==4){
        if(a[x][y-1]=='.') y--;
        else way=1;
    }
}