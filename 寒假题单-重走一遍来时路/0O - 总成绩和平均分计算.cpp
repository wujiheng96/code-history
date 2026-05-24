#include <iomanip>
#include <iostream>
using namespace std;

int main(){
    double a,b,c;
    cin>>a>>b>>c;
    double sum=a+b+c;
    double ave=sum/3;
    cout<<fixed<<setprecision(2)<<sum<<" "<<ave<<endl;
    return 0;
}