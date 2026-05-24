#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int arr[4];
    int count=0,green=0;
    for (int i=0;i<4;i++){
        cin>>arr[i];
        if(arr[i]>0){
            green++;
        }
    }
    while (green>=3){
        sort(arr,arr+4);
        int dui=0;
        int flag=0;
        for (int i=3;i>=0;i--){
            if(arr[i]>0){
                dui++;
                arr[i]--;
                if(arr[i]==0){
                green--;
            }
            }
            if(dui==3){
                flag=1;
                break;
            }
        }
        if(flag==1){
            count++;
        }
    }
    cout<<count<<endl;
    return 0;
}