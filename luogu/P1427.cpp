#include<iostream>
using namespace std;
int main(){
    int a[200]={1},i=0;
    while(a[i]!=0){
        i++;
        cin>>a[i];
    }
    for(int j=i;j>1;j--){
        cout<<a[j-1]<<" ";
    }
    return 0;
}