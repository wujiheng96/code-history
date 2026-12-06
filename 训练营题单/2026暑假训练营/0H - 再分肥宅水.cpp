#include <iomanip>
#include <iostream>
using namespace std;
int main(){
    double a;
    int b;
    cin>>a>>b;
    cout<<fixed<<setprecision(3)<<a/b<<'\n';
    cout<<2*b;
    return 0;
}