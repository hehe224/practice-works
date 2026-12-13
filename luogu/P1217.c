#include<stdio.h>
#include<math.h>
int noprim(int a);
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    
    //1
    for(int c=1;c<=9;c+=2){
        if(c>b) break;
        if(noprim(c) ) continue;
        else  if(c>=a&& c<=b)printf("%d\n",c);
    }

    //2
    if(noprim(11)){}
    else if(11>=a&& 11<=b) printf("%d\n",11);

    //3
    for(int e1=1;e1<=9;e1+=2){
        for(int e2=0;e2<=9;e2++){
           int ed=100*e1+e2*10+e1;
            if(ed>b) break;
            if(noprim(ed)) continue;
            else if(ed>=a && ed<=b) printf("%d\n",ed);
        }
    }


    //5
    for (int d1 = 1; d1 <= 9; d1+=2) {    
    for (int d2 = 0; d2 <= 9; d2++) {
        for (int d3 = 0; d3 <= 9; d3++) {
            int dd = 10000*d1 + 1000*d2 + 100*d3 + 10*d2 + d1;
            if(dd>b) break;
            if(noprim(dd)) continue;
            else  if(dd>=a && dd<=b)printf("%d\n",dd);
        }
    }
}

    //7
    for(int f1=1;f1<=9;f1+=2){
        for(int f2=0;f2<=9;f2++){
            for(int f3=0;f3<=9;f3++){
                for(int f4=0;f4<=9;f4++){
                    int fd=f1*1000000+f2*100000+f3*10000+f4*1000+f3*100+f2*10+f1;
                    if(fd>b) break;
                    if(noprim(fd)) continue;
                    else if(fd<=b&& fd>=a) printf("%d\n",fd);
                }
            }
        }
    }
   
    
    
    return 0;
}
int noprim(int a){
    int b=0;
    for(int i=2;i<=sqrt(a);i++){
        if(a%i==0) b=1;
    }
    return b;
}