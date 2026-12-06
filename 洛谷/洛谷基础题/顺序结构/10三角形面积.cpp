#include <iomanip>
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    double a,b,c;
    cin>>a>>b>>c;
    double p=(a+b+c)/2.0;
    double S=sqrt(p*(p-a)*(p-b)*(p-c));
    int k=floor(S*100);
    if(k%10>=5){
        S=floor(k/10)+1;
        S/=10;
    }
    cout<<fixed<<setprecision(1)<<S;
    return 0;
}