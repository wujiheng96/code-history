#include <iomanip>
#include <iostream>
#define pi 3.1415927
using namespace std;
int main(){
    double r;
    while (cin>>r){
        double V=4/3.0*pi*r*r*r;
        cout<<fixed<<setprecision(3)<<V<<'\n';
    }
    return 0;
}