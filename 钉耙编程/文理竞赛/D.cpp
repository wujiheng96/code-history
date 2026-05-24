#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int N;
    cin>>N;
    int* arr=(int*)malloc(N*sizeof(int));
    for (int i=0;i<N;i++){
        cin>>arr[i];
    }
    sort(arr,arr+N);
    long long sum1=0,sum2=0;
    int k=0;
    int i=0;
    while (k<N){
        i++;
        int temp1=i,temp=i;
        while (temp--&&k<N){
            sum1+=arr[k];
            k++;
        }
        while (temp1--&&k<N){
            sum2+=arr[k];
            k++;
        }
    }
    cout<<sum1<<' '<<sum2<<'\n';
    return 0;
}