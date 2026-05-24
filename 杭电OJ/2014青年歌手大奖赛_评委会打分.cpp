#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;
int main(){
    int N;
    while (cin>>N){
        vector<int> arr(N);
        for (int i=0;i<N;i++){
            cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        double sum=0;
        for (int i=1;arr.begin()+i!=arr.end()-1;i++){
            sum+=arr[i];
        }
        sum/=(arr.size()-2);
        cout<<fixed<<setprecision(2)<<sum<<'\n';
    }
    return 0;
}