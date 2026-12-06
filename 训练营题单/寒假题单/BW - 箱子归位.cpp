#include <iostream>
using namespace std;
int main(){
    int k=0;
    for (int i=0;i<25;i++){
        cin>>k;
        if(k==1){
            k=i;
            break;
        }
    }
    int a=k/5;
    int b=k%5;
    cout<<abs(2-a)+abs(2-b)<<endl;
    return 0;
}