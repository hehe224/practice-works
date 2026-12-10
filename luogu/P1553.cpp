#include<iostream>
#include<string>
using namespace std;
int main(){
    string a;
    int way=0;
    cin>>a;
    int len_a=int(a.size()),fu=0;
    for(int i=0;i<len_a;i++){
        if(a[i]=='.') {way=1;fu=i;break;}
        if(a[i]=='/') {way=2;fu=i;break;}
        if(a[i]=='%') {way=3;fu=i;break;}
    }
    //int
    if(way==0){
        string b;
        int start=0;
        for(int i=0;i<len_a;i++){
            b+=a[len_a-i-1];
        }
        for(int i=0;i<len_a;i++){
            if(b[i]=='0') start++;
            else  break;
        }
        for(int i=start;i<int(b.size());i++)
        cout<<b[i];
        if(start==int(b.size())){
            cout<<0;
        }
    }
    //xiaoshu
    if(way==1){
        string b,c;
        int startb=0,startc=0,endc;
        for(int i=0;i<fu;i++){
            b+=a[fu-i-1];
        }
        for(int i=0;i<=len_a-fu-2;i++){
            c+=a[len_a-i-1];
        }
        for(int i=0;i<len_a;i++){
            if(b[i]=='0') startb++;
            else  break;
        }
        for(int i=0;i<len_a;i++){
            if(c[i]=='0') startc++;
            else  break;
        }
        for(int i=0;i<int(c.size());i++){
            if(c[int(c.size())-1-i]=='0') endc++;
            else  break;
        }
        for(int i=startb;i<int(b.size());i++){
            cout<<b[i];
        }
        if(startb==int(b.size())) cout<<0;
        cout<<'.';
        if(startc==int(c.size())) cout<<0;
        else {
            for(int i=startc;i<=int(c.size())-endc-1;i++){
            cout<<c[i];
        }
        }
    }
    //fenshu
    if(way==2){
        string b,c;
        int startb=0,startc=0,endc;
        for(int i=0;i<fu;i++){
            b+=a[fu-i-1];
        }
        for(int i=0;i<=len_a-fu-2;i++){
            c+=a[len_a-i-1];
        }
        for(int i=0;i<len_a;i++){
            if(b[i]=='0') startb++;
            else  break;
        }
        for(int i=0;i<len_a;i++){
            if(c[i]=='0') startc++;
            else  break;
        }
        for(int i=startb;i<int(b.size());i++){
            cout<<b[i];
        }
        if(startb==int(b.size())) cout<<0;
        cout<<'/';
        if(startc==int(c.size())) cout<<0;
        else {
            for(int i=startc;i<int(c.size());i++){
            cout<<c[i];
        }
        }
    }
    //%
    if(way==3){
        string b;
        int start=0;
        for(int i=0;i<len_a-1;i++){
            b+=a[len_a-i-2];
        }
        for(int i=0;i<len_a;i++){
            if(b[i]=='0') start++;
            else  break;
        }
        for(int i=start;i<int(b.size());i++)
        cout<<b[i];
        if(start==int(b.size())) cout<<0;
        cout<<"%";
    }
    
    return 0;
}