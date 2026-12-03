#include<iostream>
using namespace std;
int main(){
    int n,sum=0;
    cin>>n;
    int a[1000];
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        int c=0;
        for(int j=1;j<=n;j++){
            if(j==i) continue;
            for(int h=1;h<=n;h++){
                if(h==i||h==j) continue;
                if(a[i]==a[j]+a[h]) {
                    sum++;
                    c=1;
                    break;
                }
            }
        if(c==1) break;
        }
    }
    cout<<sum;
    return 0;
}