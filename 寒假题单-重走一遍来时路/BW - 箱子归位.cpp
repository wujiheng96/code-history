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
    int x=k/5;
    int y=k%5;
    cout<<abs(2-x)+abs(2-y)<<endl;
    return 0;
}