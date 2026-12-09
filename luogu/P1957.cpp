#include<iostream>
#include<string>
using namespace std;
char my_char(string );
int operate( string , int , int );
int main(){
    int n;
    cin>>n;
    string new_fu,old_fu,endlen,num1len,num2len,len;
    int num1,num2,end;
    for(int i=1;i<=n;i++){
        cin>>new_fu;
        if( new_fu[0]=='a' || new_fu[0]=='b'|| new_fu[0]=='c'){
            cin>>num1>>num2;
            end=operate( new_fu,num1,num2);
            old_fu=new_fu;
        }else {
            num1=stoi(new_fu);
            new_fu=old_fu;
            cin>>num2;
            end=operate( new_fu,num1,num2);
        }
        num1len=to_string(num1);
        num2len=to_string(num2);
        endlen=to_string(end);
        len=num1len+num2len+endlen;
        cout<<num1<<my_char(new_fu)<<num2<<"="<<end<<"\n";
        cout<<len.size()+2<<"\n";
    }
    
    return 0;
}
char my_char(string a){
    char sum;
    if( a[0]=='a') sum='+';
    if( a[0]=='b') sum='-';
    if( a[0]=='c') sum='*';
    return sum;
}
int operate(string a,int b, int c){
    int sum;
    if( a[0]=='a') sum=b+c;
    if( a[0]=='b') sum=b-c;
    if( a[0]=='c') sum=b*c;
    return sum;
}