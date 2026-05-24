#include <iostream>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    int sum=a+b;
    int count=0;
    int arr[100];
    while (sum!=0){
        arr[count]=sum%16;
        sum/=16;
        count++;
    }
    for (int i=count-1;i>=0;i--){
        if(arr[i]>=0&&arr[i]<=9){
            cout<<arr[i];
        }
        else {
            char c='a'+arr[i]%10;
            cout<<c;
        }
    }
    return 0;
}