#include <iomanip>
#include <iostream>
using namespace std;
int main(){
    double n;
    cin>>n;
    n=n*12*25.4;
    if(n==(int)n){
        cout<<n<<endl;
    }
    else {
        cout<<fixed<<setprecision(1)<<n<<endl;
    }
    return 0;
}