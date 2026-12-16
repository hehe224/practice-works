#include<iostream>
using namespace std;
void operate(int ,int ,int *,int *);
int main(){
    int n,na,nb;
    cin>>n>>na>>nb;
    int ca[na+1]={0};
    int cb[nb+1]={0};
    int ta=1,tb=1;
    int sa=0,sb=0;
    for(int i=1;i<=na;i++){
        cin>>ca[i];
    }
     for(int i=1;i<=nb;i++){
        cin>>cb[i];
    }
    for(int i=1;i<=n;i++){
        operate(ca[ta],cb[tb],&sa,&sb);
        ta++;
        tb++;
        if(ta==na+1) ta=1;
        if(tb==nb+1) tb=1;
    }
    cout<<sa<<" "<<sb;
    return 0;
}
void operate(int A,int B,int *a,int *b){
    if(A==0){
         if(B==0) {}
    else if(B==1) {(*b)++;}
    else if(B==2) {(*a)++;}
    else if(B==3) {(*a)++;}
    else if(B==4) {(*b)++;}
    }
    if(A==1){
         if(B==0) {(*a)++;}
    else if(B==1) {}
    else if(B==2) {(*b)++;}
    else if(B==3) {(*a)++;}
    else if(B==4) {(*b)++;}
    }
    if(A==2){
         if(B==0) {(*b)++;}
    else if(B==1) {(*a)++;}
    else if(B==2) {}
    else if(B==3) {(*b)++;}
    else if(B==4) {(*a)++;}
    }
    if(A==3){
         if(B==0) {(*b)++;}
    else if(B==1) {(*b)++;}
    else if(B==2) {(*a)++;}
    else if(B==3) {}
    else if(B==4) {(*a)++;}
    }
    if(A==4){
         if(B==0) {(*a)++;}
    else if(B==1) {(*a)++;}
    else if(B==2) {(*b)++;}
    else if(B==3) {(*b)++;}
    else if(B==4) {}
    }
}