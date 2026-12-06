#include <iostream>
using namespace std;
int main(){
    int arr[10];
    for (int i=0;i<10;i++){
        cin>>arr[i];
    }
    int h;
    cin>>h;
    h+=30;
    int count=0;
    for (int i=0;i<10;i++){
        if(arr[i]<=h){
            count++;
        }
    }
    cout<<count<<endl;
    return 0;
}