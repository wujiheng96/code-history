#include <iostream>
using namespace std;
int main(){
    int flag=0,max_time=0,max_idx=1;
    for (int i=0;i<7;i++){
        int a,b;
        cin>>a>>b;
        if(a+b>8){
            flag=1;
            if(a+b>max_time){
                max_time=a+b;
                max_idx=i+1;
            }
        }
    }
    if(flag==0){
        cout<<0;
    }
    else {
        cout<<max_idx;
    }
    return 0;
}