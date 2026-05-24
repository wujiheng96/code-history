#include <iomanip>
#include <iostream>
#include <cmath>
using namespace std;
int main(){
    double a,b,c;
    cin>>a>>b>>c;
    double p=(a+b+c)/2;
    cout<<"circumference="<<fixed<<setprecision(2)<<2*p<<" "<<"area="<<sqrt(p*(p-a)*(p-b)*(p-c))<<endl;
    return 0;
}