#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    int *arr=(int*)malloc(n*sizeof(int));
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr,arr+n);
    int max1=arr[n-1];
    int max2;
    for (int i=n-2;i>=0;i--){
        if(arr[i]!=max1){
            max2=arr[i];
            break;
        }
    }
    int min1=arr[0];
    int min2;
    for (int i=1;i<n;i++){
        if(arr[i]!=min1){
            min2=arr[i];
            break;
        }
    }
    free(arr);
    cout<<max1-max2<<" ";
    cout<<max1-min2<<" ";
    cout<<max2-min2<<" ";
    cout<<max2-min1<<endl;
    return 0;
}