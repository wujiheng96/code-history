#include <iostream>
using namespace std;
void switches(int arr[],double a,int t)//数组，实数，正整数
{
    int temp=0;
    for (int i=1;i<=t;i++){
        temp=i*a;
        if(arr[temp-1]==0){
            arr[temp-1]=1;
        }
        else {
        arr[temp-1]=0;
        }
    }
}
int main(){
    int n;
    cin>>n;
    int* arr=(int*)calloc(2000000,sizeof(int));
    double a;int t;
    for (int i=0;i<n;i++){
        cin>>a>>t;
        switches(arr,a,t);
    }
    for(int i=0;;i++){
        if(arr[i]==1)
        {
            cout<<i+1;
            break;
        }
    }
    free(arr);
    return 0;
}