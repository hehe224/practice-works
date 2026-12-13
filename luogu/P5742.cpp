#include<iostream>
using namespace std;
struct student {
    int num;
    int a;
    int b;
    double sum;
};
int main(){
    int n;
    cin>>n;
    struct student a[n+1];
    for(int i=1;i<=n;i++){
        cin>>a[i].num>>a[i].a>>a[i].b;
        a[i].sum=a[i].a*0.7+a[i].b*0.3;
        if(a[i].sum>=80 && a[i].a+a[i].b>140) cout<<"Excellent\n";
        else cout<<"Not excellent\n";
        }
    return 0;
}