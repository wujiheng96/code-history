#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int h,r;
    cin>>h>>r;
    double V=3.14*r*r*h;
    int sum=ceil(20000/V);
    cout<<sum<<'\n';
    return 0;
}