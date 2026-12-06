#include <iostream>
#include <vector>
using namespace std;

int main(){
    int N;
    cin>>N;
    vector <int> arr(N);
    for (int i=0;i<N;i++){
        cin>>arr[i];

    }
    for (int i=0;i<N;i++){
        int count=0;
        for (int j=0;j<i;j++){
            if(arr[j]<arr[i]){
                count++;
            }
        }
        cout<<count<<' ';
    }
    return 0;
}