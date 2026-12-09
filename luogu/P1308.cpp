#include<string>
#include<iostream>
using namespace std;
int main(){
    string a,a_xiao,b;
    int sum=0,first=-1;
    cin>>a;
    for(int i=0;i<int(a.size());i++){
        if(a[i]<=90){
            a[i]=char(a[i]+32);
        }
    }
    cin.get();
    getline(cin,b);
    for(int i=0;i<int(b.size());i++){
        if(b[i]<=90 && b[i]!=' '){
            b[i]=char(b[i]+32);
        }
    }
    for(int i=0;i<int(b.size())-int(a.size())+1;i++){
        int j=0;
        if(b[i-1]!=' ' && i-1 >=0) continue;
        while( i+j<int(b.size()) && b[i+j]==a[j] ){
            j++;
            if(j==int(a.size())){
                if(b[i+j]!=' '){
                    j--;break;
                }
            }
            }
        if(j==int(a.size())){
            sum++;
        }
    }
     for(int i=0;i<int(b.size())-int(a.size())+1;i++){
        int j=0;
         if(b[i-1]!=' ' && i-1>=0) continue;
        while( i+j<int(b.size()) && b[i+j]==a[j] ){
            j++;
            if(j==int(a.size())){
                if(b[i+j]!=' '){
                    j--;break;
                }
            }
        }
        if(j==int(a.size())){
            first=i;
            break;
        }
    }
    if(sum!=0)
    cout<<sum<<" "<<first;
    if(sum==0)
    cout<<-1;
    return 0;
}