#include <iostream>
using namespace std;
#include <vector>
int main(){
    vector<int> arr(9);
    for (int i=0;i<9;i++){
        cin>>arr[i];
    }
    for (int i=0;i<8;i++){
        if(i%2==0){
            arr[i+1]+=arr[i]/2;
            arr[i]%=2;
        }
        else {
            arr[i+1]+=arr[i]/3;
            arr[i]%=3;
        }
    }
    for (int i=0;i<8;i++){
        cout<<arr[i]<<' ';
    }
    cout<<arr[8];
    return 0;
}