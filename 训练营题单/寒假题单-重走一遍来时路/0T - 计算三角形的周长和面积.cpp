#include <iomanip>
#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    cout<<"circumference="<<fixed<<setprecision(2)<<(a+b+c)*1.0<<" ";
    double p = (a+b+c)/2.0;
    double S=sqrt(p*(p-a)*(p-b)*(p-c));
    cout<<"area="<<fixed<<setprecision(2)<<S<<endl;
    return 0;
}