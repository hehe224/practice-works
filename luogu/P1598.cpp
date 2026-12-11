#include<iostream>
#include<string>
using namespace std;
void set(char,int * );
int main(){
    int num[27]={0},max=0;
    string a[5];
    getline(cin,a[1]);
    getline(cin,a[2]);
    getline(cin,a[3]);
    getline(cin,a[4]);
    for(int i=1;i<=4;i++){
        for(int j=0;j<int(a[i].size());j++){
            set(a[i][j],num);
        }
    }
    for(int i=1;i<=26;i++){
        if(num[i]>max) max=num[i];
    }
    char b[max+1][27]={0};
    for(int i=max;i>=1;i--){
        for(int j=1;j<=26;j++){
            if(i<=num[j]) b[max-i+1][j]='*';
            else b[max-i+1][j]=' ';
        }
    }
    for(int i=1;i<=max;i++){
        for(int j=1;j<=26;j++){
            if(j<=25)
            cout<<b[i][j]<<" ";
            else cout<<b[i][j];
        }
        cout<<"\n";
    }
    char e='A';
    for(int i=1;i<=26;i++){
        if(i<=25)
        cout<<e<<" ";
        else cout<<e;
        e+=1;
    }
    return 0;
}
void set(char a,int* b){
     if(a=='A') (*(b+1))++;
    else if(a=='B') (*(b+2))++;
    else if(a=='C') (*(b+3))++;
    else if(a=='D') (*(b+4))++;
    else if(a=='E') (*(b+5))++;
    else if(a=='F') (*(b+6))++;
    else if(a=='G') (*(b+7))++;
    else if(a=='H') (*(b+8))++;
    else if(a=='I') (*(b+9))++;
    else if(a=='J') (*(b+10))++;
    else if(a=='K') (*(b+11))++;
    else if(a=='L') (*(b+12))++;
    else if(a=='M') (*(b+13))++;
    else if(a=='N') (*(b+14))++;
    else if(a=='O') (*(b+15))++;
    else if(a=='P') (*(b+16))++;
    else if(a=='Q') (*(b+17))++;
    else if(a=='R') (*(b+18))++;
    else if(a=='S') (*(b+19))++;
    else if(a=='T') (*(b+20))++;
    else if(a=='U') (*(b+21))++;
    else if(a=='V') (*(b+22))++;
    else if(a=='W') (*(b+23))++;
    else if(a=='X') (*(b+24))++;
    else if(a=='Y') (*(b+25))++;
    else if(a=='Z') (*(b+26))++;
}