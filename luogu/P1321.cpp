#include<iostream>
#include<string>
using namespace std;
string a,b="boy",b1="bo",b2="oy",b3="b",b4="o",b5="y";
string c="girl",c1="gir",c2="irl",c3="gi",c4="ir",c5="rl",c6="g",c7="i",c8="r",c9="l";
int main(){
    
    int sumb=0,sumg=0;
    cin>>a;
    //boy
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==b[j] && j<3){
            j++;
        }
        if(j==3){
            sumb++;
            a[i]=a[i+1]=a[i+2]='.';
        }
    }
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==b1[j] && j<2){
            j++;
        }
        if(j==2){
            sumb++;
            a[i]=a[i+1]='.';
        }
    }
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==b2[j] && j<2){
            j++;
        }
        if(j==2){
            sumb++;
            a[i]=a[i+1]='.';
        }
    }
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==b3[j] && j<1){
            j++;
        }
        if(j==1){
            sumb++;
            a[i]='.';
        }
    }
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==b4[j] && j<1){
            j++;
        }
        if(j==1){
            sumb++;
            a[i]='.';
        }
    }
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==b5[j] && j<1){
            j++;
        }
        if(j==1){
            sumb++;
            a[i]='.';
        }
    }
    //girl
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==c[j] && j<4){
            j++;
        }
        if(j==4){
            sumg++;
            a[i]=a[i+1]=a[i+2]=a[i+3]='.';
        }
    }
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==c1[j] && j<3){
            j++;
        }
        if(j==3){
            sumg++;
            a[i]=a[i+1]=a[i+2]='.';
        }
    }
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==c2[j] && j<3){
            j++;
        }
        if(j==3){
            sumg++;
            a[i]=a[i+1]=a[i+2]='.';
        }
    }
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==c3[j] && j<2){
            j++;
        }
        if(j==2){
            sumg++;
            a[i]=a[i+1]='.';
        }
    }
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==c4[j] && j<2){
            j++;
        }
        if(j==2){
            sumg++;
            a[i]=a[i+1]='.';
        }
    }
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==c5[j] && j<2){
            j++;
        }
        if(j==2){
            sumg++;
            a[i]=a[i+1]='.';
        }
    }
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==c6[j] && j<1){
            j++;
        }
        if(j==1){
            sumg++;
            a[i]='.';
        }
    }
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==c7[j] && j<1){
            j++;
        }
        if(j==1){
            sumg++;
            a[i]='.';
        }
    }
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==c8[j] && j<1){
            j++;
        }
        if(j==1){
            sumg++;
            a[i]='.';
        }
    }
    for(int i=0;i<int(a.size());i++){
        int j=0;
        while( a[i+j]==c9[j] && j<1){
            j++;
        }
        if(j==1){
            sumg++;
            a[i]='.';
        }
    }
    cout<<sumb<<"\n"<<sumg;
    return 0;
}