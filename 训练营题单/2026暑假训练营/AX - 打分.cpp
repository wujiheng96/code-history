#include <algorithm>
#include <iomanip>
#include <iostream>
#include <vector>
using namespace std;

int main(){
    int N;
    cin>>N;
    vector <int> arr(N);
    int sum=0;
    for (int i=0;i<N;i++){
        cin>>arr[i];
        sum+=arr[i];
    }
    sum-=(*max_element(arr.begin(),arr.end())+*min_element(arr.begin(),arr.end()));
    cout<<fixed<<setprecision(2)<<sum*1.0/(N-2)<<'\n';
    return 0;
}