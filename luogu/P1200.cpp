#include<iostream>
#include<string>
using namespace std;
int main(){
    string a,b;
    int suma=1,sumb=1;
    cin>>a;
    cin>>b;
    for(int i=0;i<int(a.size());i++){
        suma*=int(a[i]-64);
    }
    for(int i=0;i<int(b.size());i++){
        sumb*=int(b[i]-64);
    }
    if(suma%47==sumb%47){
        cout<<"GO";
    }else cout<<"STAY";
    return 0;
}