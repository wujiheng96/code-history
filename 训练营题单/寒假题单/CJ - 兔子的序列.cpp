#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

//判断是否为完全平方数
int isSquare(int num)
{
    double temp1=num;
    double temp2=sqrt(temp1);
    int temp=temp2;
    if(temp==temp2){
        return 1;
    }
    return 0;
}
int main(){
    int n;
    cin>>n;
    int *arr=(int*)malloc(n*sizeof(int));
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr,arr+n);
    for (int i=n-1;n>=0;i--){
        if(!isSquare(arr[i])){
            cout<<arr[i]<<endl;
            break;
        }
    }
    return 0;
}