#include <iostream>
using namespace std;
int main(){
    int arr[10];
    for(int i=0;i<10;i++){
        cin>>arr[i];
    }
    int l;
    cin>>l;
    l+=30;
    int count=0;
    for (int i=0;i<10;i++){
        if(arr[i]<=l){
            count++;
        }
    }
    cout<<count<<endl;
    return 0;
}