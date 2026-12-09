#include<iostream>
#include<string>
using namespace std;
int main(){
    char a[11]={0};
    int sum=0;
    for(int i=1;i<=10;i++)
    cin>>a[i];
    for(int j=1;j<=10;j++){
        if(a[j]!=0){
            sum++;
        }
    }
    cout<<sum;
    return 0;
}