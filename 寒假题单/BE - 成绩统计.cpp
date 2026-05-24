#include <iostream>
#include <algorithm>
#include <iomanip>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    int min=k,max=k;
    long long sum=0;
    sum+=k;
    for (int i=1;i<n;i++){
        cin>>k;
        sum+=k;
        max=k>max?k:max;
        min=k<min?k:min;
    }
    cout<<fixed<<setprecision(2)<<sum*1.0/n<<" ";
    cout<<max<<" "<<min;
    return 0;
}