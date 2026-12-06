#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector <int> arr;
    int a;
    while ((cin>>a)){
        if(a!=0){
            arr.push_back(a);
        }
        else {
            break;
        }
    }
    for (int i=arr.size()-1;i>=0;i--){
        cout<<arr[i]<<' ';
    }
    return 0;
}