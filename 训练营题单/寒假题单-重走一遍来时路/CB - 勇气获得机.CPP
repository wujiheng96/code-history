#include <iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    bool arr[40];
    int count=0;
    while (N){
        if(N&1){
            N=(N-1)/2;
            arr[count]=0;
            count++;
        }
        else{
            N=(N-2)/2;
            arr[count]=1;
            count++;
        }
    }
    for (int i=count-1;i>=0;i--){
        if(arr[i]==true){
            cout<<'G';
        }
        else {
            cout<<'N';
        }
    }
    return 0;
}