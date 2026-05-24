#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int num;
    cin>>num;
    int npc[50]={0};
    int count=0;
    for (int i=2;i<=sqrt(num*1.0);i++){
        if(num%i==0){
            npc[count]=i;
            count++;
        }
    }
    int max_lianxu=0,idx=0;
    int i=0;
    int val=0;
    int temp=1;
    while (i<count){
        if(npc[i]==npc[i+1]-1){
            temp++;
        }
        else {
            if(temp>max_lianxu){
                idx=val;
                max_lianxu=temp;
                temp=1;
            }
            val=i+1;
        }
        i++;
    }
    cout<<max_lianxu<<endl;
    for (int i=0;i<max_lianxu;i++){
        cout<<npc[idx+i];
        if(i!=max_lianxu-1){
            cout<<'*';
        }
    }
    return 0;
}