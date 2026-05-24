#include <iomanip>
#include <iostream>
using namespace std;
int main(){
    int up,down,height;
    cin>>up>>down>>height;
    cout<<fixed<<setprecision(3)<<(up+down)*height/2.0;
    return 0;
}