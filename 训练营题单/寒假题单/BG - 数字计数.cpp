#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    int *arr=(int*)malloc(sizeof(int)*n);
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr,arr+n);
    int max=arr[n-1],min=arr[0];
    int max_2=max,min_2=min;
    for (int i=1;i<n;i++){
        if(arr[i]>min){
            min_2=arr[i];
            break;
        }
    }
    for (int i=n-2;i>=0;i--){
        if(arr[i]<max){
            max_2=arr[i];
            break;
        }
    }
    cout<<max-max_2<<" "<<max-min_2<<" "<<max_2-min_2<<" "<<max_2-min<<endl;
    return 0;
}