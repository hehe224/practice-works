#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
int main(){
    double x1,y1,x2,y2,x3,y3,sum=0;
    cin>>x1>>y1>>x2>>y2>>x3>>y3;
    sum+=sqrt(pow(x1-x2,2)+pow(y1-y2,2));
    sum+=sqrt(pow(x3-x2,2)+pow(y3-y2,2));
    sum+=sqrt(pow(x1-x3,2)+pow(y1-y3,2));
    cout<<fixed<<setprecision(2)<<sum;
    return 0;
}