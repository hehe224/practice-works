#include<iostream>
#include<string>
using namespace std;
int main(){
    int p1,p2,p3;
    cin>>p1>>p2>>p3;
    string a;
    cin>>a;
    for(int i=0;i<int(a.size());i++){
        if(i==0 && a[0]=='-') {cout<<'-';continue;}
        if(p3==1){
        if(a[i]=='-'&& a[i-1]<a[i+1] && ((a[i-1]>=65&&a[i+1]<=90) || (a[i+1]<=57) || (a[i-1]>=97)) && a[i-1]!='-'){
            if(p1==1){
            if(a[i-1]>='a'){
                int len=int(a[i+1]-a[i-1]);
                for(int j=int(a[i-1])+1;j<int(a[i-1])+len;j++){
                    for(int h=1;h<=p2;h++){
                        cout<<char(j);
                    }
                }
            }else if(a[i-1]>='A'){
                int len=int(a[i+1]-a[i-1]);
                for(int j=int(a[i-1])+1+32;j<int(a[i-1])+len+32;j++){
                    for(int h=1;h<=p2;h++){
                        cout<<char(j);
                    }
                }
            }else if(a[i-1]>='0'){
                int len=int(a[i+1]-a[i-1]);
                for(int j=int(a[i-1])+1;j<int(a[i-1])+len;j++){
                    for(int h=1;h<=p2;h++){
                        cout<<char(j);
                    }
                }
            }
            }else if(p1==2){
                if(a[i-1]>='a'){
                int len=int(a[i+1]-a[i-1]);
                for(int j=int(a[i-1])+1-32;j<int(a[i-1])+len-32;j++){
                    for(int h=1;h<=p2;h++){
                        cout<<char(j);
                    }
                }
            }else if(a[i-1]>='A'){
                int len=int(a[i+1]-a[i-1]);
                for(int j=int(a[i-1])+1;j<int(a[i-1])+len;j++){
                    for(int h=1;h<=p2;h++){
                        cout<<char(j);
                    }
                }
            }else if(a[i-1]>='0'){
                int len=int(a[i+1]-a[i-1]);
                for(int j=int(a[i-1])+1;j<int(a[i-1])+len;j++){
                    for(int h=1;h<=p2;h++){
                        cout<<char(j);
                    }
                }
            }
            }else if(p1==3){
                int len=int(a[i+1]-a[i-1]);
                for(int j=int(a[i-1])+1;j<int(a[i-1])+len;j++){
                    for(int h=1;h<=p2;h++){
                        cout<<'*';
                    }
                }
        }
        }else cout<<a[i];
    }else if(p3==2){
            if(a[i]=='-'&& a[i-1]<a[i+1] && ((a[i-1]>=65&&a[i+1]<=90) || (a[i+1]<=57) || (a[i-1]>=97)) && a[i-1]!='-'){
            if(p1==1){
            if(a[i-1]>='a'){
                int len=int(a[i+1]-a[i-1]);
                for(int j=int(a[i-1])+len-1;j>int(a[i-1]);j--){
                    for(int h=1;h<=p2;h++){
                        cout<<char(j);
                    }
                }
            }else if(a[i-1]>='A'){
                int len=int(a[i+1]-a[i-1]);
                for(int j=int(a[i-1])+len-1+32;j>int(a[i-1])+32;j--){
                    for(int h=1;h<=p2;h++){
                        cout<<char(j);
                    }
                }
            }else if(a[i-1]>='0'){
                int len=int(a[i+1]-a[i-1]);
                for(int j=int(a[i-1])+len-1;j>int(a[i-1]);j--){
                    for(int h=1;h<=p2;h++){
                        cout<<char(j);
                    }
                }
            }
            }else if(p1==2){
                if(a[i-1]>='a'){
                int len=int(a[i+1]-a[i-1]);
                for(int j=int(a[i-1])+len-1-32;j>int(a[i-1])-32;j--){
                    for(int h=1;h<=p2;h++){
                        cout<<char(j);
                    }
                }
            }else if(a[i-1]>='A'){
                int len=int(a[i+1]-a[i-1]);
                for(int j=int(a[i-1])+len-1;j>int(a[i-1]);j--){
                    for(int h=1;h<=p2;h++){
                        cout<<char(j);
                    }
                }
            }else if(a[i-1]>='0'){
                int len=int(a[i+1]-a[i-1]);
                for(int j=int(a[i-1])+len-1;j>int(a[i-1]);j--){
                    for(int h=1;h<=p2;h++){
                        cout<<char(j);
                    }
                }
            }
            }else if(p1==3){
                int len=int(a[i+1]-a[i-1]);
                for(int j=int(a[i-1])+1;j<int(a[i-1])+len;j++){
                    for(int h=1;h<=p2;h++){
                        cout<<'*';
                    }
                }
        }
        }else cout<<a[i];
    }
    }
    return 0;
}