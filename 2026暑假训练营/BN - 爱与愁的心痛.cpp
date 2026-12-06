#include <vector>
#include <iostream>
#include <climits>
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;
    vector <int> arr(n);
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    int min=INT_MAX;
    for (int i=0;i<n-k+1;i++){
        int sum=0;
        for (int j=0;j<k;j++){
            sum+=arr[i+j];
        }
        if(sum<min){
            min=sum;
        }
    }
    cout<<min<<'\n';
    return 0;
}