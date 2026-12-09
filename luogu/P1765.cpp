#include<iostream>
#include<string>
int num(char );
using namespace std;
int main(){
    string a;
    int sum=0;
    getline(cin,a);
    for(int i=0;i<int(a.size());i++){
        sum+=num(a[i]);
    }
    cout<<sum;
    return 0;
}
int num(char a){
    int t=0;
    if(a=='a' || a=='d' || a=='g' || a=='j' || a=='m' || a=='p' || a=='t' || a=='w' || a==' ') t=1;
    if(a=='a'+1 || a=='d'+1 || a=='g'+1 || a=='j'+1 || a=='m'+1 || a=='p'+1 || a=='t'+1 || a=='w'+1) t=2;
    if(a=='a'+2 || a=='d'+2 || a=='g'+2 || a=='j'+2 || a=='m'+2 || a=='p'+2 || a=='t'+2 || a=='w'+2) t=3;
    if(a=='z' || a=='s' ) t=4;
    return t;
}