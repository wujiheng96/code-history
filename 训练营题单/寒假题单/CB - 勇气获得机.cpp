#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int count=0;
    int arr[1000];
    while(n!=0){
        if(n%2==0){
            n=(n-2)/2;
            arr[count]=0;
        }
        else {
            n=(n-1)/2;
            arr[count]=1;
        }
        count++;
    }
    for (int i=count-1;i>-1;i--){
        if(arr[i]==0){
            cout<<"G";
        }
        else {
            cout<<"N";
        }
    }
    return 0;
}