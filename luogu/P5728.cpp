#include<iostream>
using namespace std;
int main(){
    int n,sum=0;
    cin>>n;
    int m[n+1][4];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=3;j++){
        cin>>m[i][j];
    }
    }
    for(int i=1;i<n;i++){
        for(int j=i+1;j<=n;j++){
            int q,w,e,r,t,y,u;
            q=m[i][1]-m[j][1];
            w=m[i][2]-m[j][2];
            e=m[i][3]-m[j][3];
            r=q;t=w;y=e;u=q+w+e;
            if(q<0) r=-q;
            if(w<0) t=-w;
            if(e<0) y=-e;
            if(q+w+e<0) u=-(q+w+e);
            if(r<=5 && t<=5 && y<=5 &&u<=10)
                sum++;   
        }
}
    cout<<sum;
    return 0;
}