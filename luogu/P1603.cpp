#include<iostream>
#include<string>
using namespace std;
int number( std::string );
int main(){
    string a[7],c[7],sum;
    long long int b[7]={0},start=0;
    for(int i=1;i<=6;i++){
        cin>>a[i];
    } 
    if(a[0][0]<=90) a[0][0]=char(a[0][0]+32);
    for(int i=1;i<=6;i++){
        if(number(a[i])!=-1){
            b[i]=number(a[i]);
        }
        b[i]=(b[i]*b[i])%100;
         }
    for(int i=1;i<=6;i++){
        for(int j=i+1;j<=6;j++){
            if(b[i]>b[j]) { int t=b[i];b[i]=b[j];b[j]=t;}
        }
    
}
    for(int i=1;i<=6;i++){
        c[i]=to_string(b[i]);
}
    for(int i=1;i<=6;i++){
        if(int(c[i].size())==1){
            c[i]="0"+c[i];
        }
    }
    for(int i=1;i<=6;i++ )
    {
        sum+=c[i];
    }   
    for(int i=0;i<int(sum.size());i++){
        if(sum[i]=='0') start++;
        else break;
}
    for(int i=start;i<int(sum.size());i++){
        cout<<sum[i];
    }
    if(start==int(sum.size())) cout<<0;
    return 0;
}
int number(std::string a){
    int t=-1;
    if(a=="zero") t=0;
    if(a=="first" || a=="a" || a=="one" ||a=="another") t=1;
    if(a=="second"|| a=="two"|| a=="both") t=2;
    if(a=="third" || a=="three" ) t=3;
    if(a=="four")  t=4;
    if(a=="five")  t=5;
    if(a=="six")   t=6;
    if(a=="seven") t=7;
    if(a=="eight") t=8;
    if(a=="nine")  t=9;
    if(a=="ten" )  t=10;
    if(a=="eleven")t=11;
    if(a=="twelve")t=12;
    if(a=="thirteen")  t=13;
    if(a=="fourteen")  t=14;
    if(a=="fifteen")   t=15;
    if(a=="sixteen")   t=16;
    if(a=="seventeen")      t=17;
    if(a=="eighteen")       t=18;
    if(a=="nineteen")       t=19;
    if(a=="twenty")         t=20;
    return t;
}