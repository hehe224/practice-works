#include<iostream>
#include<string>
using namespace std;
int main(){
    int n;
    cin>>n;
    string a;
    cin>>a;
    for(int i=1;i<=n;i++){
        int b=0;
        cin>>b;
        if(b==1){
            string c;
            cin>>c;
            a+=c;
            cout<<a<<"\n";
        }else if(b==2){
            int start,len;
            string b2;
            cin>>start>>len;
            for(int j=start;j<start+len;j++){
                b2+=a[j];
               }
            a=b2;
            cout<<a<<"\n";
        }else if(b==3){
            int start3;
            string b3,b33,a_q;
            cin>>start3;
            cin>>b3;
            for(int j=start3;j<int(a.size());j++){
                b33+=a[j];
            }
            for(int j=0;j<start3;j++){
                a_q+=a[j];
            }
            a=a_q+b3+b33;
            cout<<a<<"\n";
        }else if(b==4){
            string b4;
            cin>>b4;
            int t;
            t=a.find(b4);
            cout<<t<<"\n";
        }
    }
    return 0;
}