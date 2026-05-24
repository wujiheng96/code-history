#include <iomanip>
#include <iostream>
using namespace std;
int main(){
    int a[5];
    double sum=0; 
    for (int i=0;i<5;i++){
        cin>>a[i];
        sum+=a[i];
    }
    cout<<fixed<<setprecision(1)<<sum/5<<endl;
    return 0;
}
