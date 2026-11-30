#include<stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    for(int i=0;i<a;i++){
        int b[4];
        for(int j=1;j<=3;j++){
            scanf("%d",&b[j]);
        }
        int h=0;
        h=(b[1]+b[2]+b[3])/3;
        if(b[1]==h-1 && b[2]==h && b[3]==h+1){
            printf("YES\n");
        }else printf("NO\n");
        
    }
    return 0;
}