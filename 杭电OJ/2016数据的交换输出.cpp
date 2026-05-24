#include <iostream>
#include <vector>
using namespace std;
int main(){
    int N;
    while (cin>>N){
        if(N==0){
            break;
        }
        vector <int> arr(N);
        int min=INT_MAX,idx=0;
        for (int i=0;i<N;i++){
            cin>>arr[i];
            if(arr[i]<min){
                min=arr[i];
                idx=i;
            }
        }
        swap(arr[0],arr[idx]);
        for (int val:arr){
            cout<<val<<' ';
        }
        cout<<'\n';
    }
    return 0;
}