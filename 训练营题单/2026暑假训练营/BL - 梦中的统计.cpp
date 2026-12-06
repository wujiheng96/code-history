#include <iostream>
using namespace std;

int main(){
    int a,b;
    cin>>a>>b;
    int arr[10]={0};
    for (int i=a;i<=b;i++){
        int temp=i;
        while (temp!=0){
            arr[temp%10]++;
            temp/=10;
        }
    }
    for (int i=0;i<10;i++){
        cout<<arr[i]<<' ';
    }
    return 0;
}