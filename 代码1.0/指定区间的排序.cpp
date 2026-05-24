#include <iostream>
using namespace std;
void paixu(int arr[],int n,int S,int T){
    int temp=0;
    for (int i=0;i<T-S;i++){
        int count=0;
        for (int j=S;j<T-i;j++){
            if (arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                count++;
            }
        }
        if(count==0){
            break;
        }
    }
}
int main(){
    int n,S,T;
    char m;
    cin>>n>>m>>S>>m>>T;
    int *arr=(int*)malloc(n*sizeof(int));
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    paixu(arr,n,S,T);
    for (int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
return 0;
}