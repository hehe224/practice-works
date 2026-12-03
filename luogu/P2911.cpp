#include<iostream>
using namespace std;
int main(){
    int s1,s2,s3,x=0;
    cin>>s1>>s2>>s3;
    int a[100]={0}; 
    int max=0;
    for(int i=1;i<=s1;i++){
        for(int j=1;j<=s2;j++){
            for(int h=1;h<=s3;h++){
                int sum=0;
                sum=i+j+h;
                a[sum]++;
}
        }
}
    for(int i=3;i<=80;i++){
       if(max<a[i]){
           max=a[i];
           x=i;
}
    }
    cout<<x;
    return 0;
}