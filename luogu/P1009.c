#include<stdio.h>
void mul(int*,int,int*);
void add(int*,int*,int,int*);
int main(){
    int a[200]={0},a_length=1;
    int sum[200]={0},sum_length=0;
    int n;
    scanf("%d",&n);
    a[0]=1;
    for(int i=1;i<=n;i++){
        mul(a,i,&a_length);
        add(a,sum,a_length,&sum_length);
    }
    for(int j=sum_length-1;j>=0;j--){
        printf("%d",sum[j]);
    }
    return 0;
}
void mul(int* a,int c,int* b){
    int temp,q=0;
    for(int i=0;i<*b;i++){
        temp=a[i]*c+q;
        a[i]=temp%10;
        q=temp/10;
    }
        while(q>0){
            a[*b]=q%10;
            q/=10;
            (*b)++;
        }
}
void add(int* a,int*sum,int b,int* s){
    int q=0,temp,len;
    len= b > *s ? b : *s ;
    for(int i=0;i<b;i++){
        sum[i]=sum[i]+a[i];
    }
    for(int j=0;j<len;j++){
        temp=sum[j]+q;
        sum[j]=temp%10;
        q=temp/10;
    }
        while(q>0){
            sum[len]=q%10;
            q/=10;
            (len)++;
    }
    *s=len;
}