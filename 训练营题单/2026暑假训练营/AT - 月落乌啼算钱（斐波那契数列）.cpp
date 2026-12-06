#include <iomanip>
#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int n;
    cin>>n;
    double p1=1,p2=1;
    for (int i=0;i<n;i++){
        p1*=((sqrt(5)+1)/2);
        p2*=((-sqrt(5)+1)/2);
    }
    cout<<fixed<<setprecision(2)<<(p1-p2)/sqrt(5)<<'\n';
    return 0;
}