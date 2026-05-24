#include <iomanip>
#include <iostream>
using namespace std;
int main(){
    int a[8];
    for (int i=0;i<8;i++){
        cin>>a[i];
    }
    int sum=0;
    int max=a[0],min=a[0];
    for (int i=0;i<8;i++){
        if (a[i]>max)
        {
            max=a[i];
        }
        if(a[i]<min)
        {
            min=a[i];
        }
        sum+=a[i];
    }
    cout<<fixed<<setprecision(1)<<(sum-min-max)/6.0;
    return 0;
}