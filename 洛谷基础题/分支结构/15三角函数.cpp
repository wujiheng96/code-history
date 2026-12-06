#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int gcd(int a,int b)
{
    return b==0?a:gcd(b,a%b);
}
int main(){
    vector <int> arr(3);
    cin>>arr[0]>>arr[1]>>arr[2];
    sort(arr.begin(),arr.end());
    int gcd_ac=gcd(arr[0],arr[2]);
    arr[0]/=gcd_ac;
    arr[2]/=gcd_ac;
    cout<<arr[0]<<'/'<<arr[2];
    return 0;
}