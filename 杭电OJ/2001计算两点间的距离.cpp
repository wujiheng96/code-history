#include <iomanip>
#include <iostream>
#include <cmath>
using namespace std;
int main(){
    double a,b,c,d;
    while(cin>>a>>b>>c>>d){
        double p=(c-a)*(c-a)+(d-b)*(d-b);
        p=sqrt(p);
        cout<<fixed<<setprecision(2)<<p<<'\n';
    }
    return 0;
}