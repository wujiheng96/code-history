#include <iomanip>
#include <iostream>
using namespace std;
int main(){
    double a[4];
    a[3]=0;
    for (int i=0;i<3;i++){
        cin>>a[i];
        a[3]+=a[i];
    }
    cout<<fixed<<setprecision(2)<<a[3]<<" "<<a[3]/3<<endl;
    return 0;
}