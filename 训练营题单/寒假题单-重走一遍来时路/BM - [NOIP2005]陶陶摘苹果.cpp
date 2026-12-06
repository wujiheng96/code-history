#include <iostream>
using namespace std;
int main(){
    int arr[10];
    for (int i=0;i<10;i++){
        cin>>arr[i];
    }
    int L;
    cin>>L;
    L+=30;
    int count=0;
    for(int i=0;i<10;i++){
        if(L>=arr[i]){
            count++;
        }
    }
    cout<<count<<endl;
    return 0;
}