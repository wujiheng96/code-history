#include <iomanip>
#include <iostream>
using namespace std;
int main(){
    double up,down,height;
    cin>>up>>down>>height;
    double S=(up+down)*height/2;
    cout<<fixed<<setprecision(3)<<S<<endl;
    return 0;
}