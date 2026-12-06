#include <iomanip>
#include <iostream>
using namespace std;
int main(){
    int a,b,c,d,e;
    cin>>a>>b>>c>>d>>e;
    cout<<fixed<<setprecision(1)<<(a+b+c+d+e)/5.0<<endl;
    return 0;
}