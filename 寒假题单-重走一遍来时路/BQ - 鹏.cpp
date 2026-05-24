#include <iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    int flag=0,h=0;
    int count=0;
    //0平飞，1上升
    int temp=T;
    while (T--){
        int p;
        cin>>p;
        if(T==temp-1){
            h=p;
            continue;
        }
        if(p>h){
            flag=1;
        }
        if(p<h){
            if(flag==1){
                count++;
                flag=0;
            }
        }
        h=p;
    }
    cout<<count<<endl;
    return 0;
}