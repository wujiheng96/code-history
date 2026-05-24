#include <iostream>
#include <climits>
using namespace std;
int main(){
    int L,T;
    cin>>L>>T;
    int max=INT_MIN;
    while(T--){
        int direction,pre,temp;
        cin>>direction>>pre;
        if(direction==0){
            temp=pre;
        }
        else {
            temp=L-pre;
        }
        if(temp>max){
            max=temp;
        }
    }
    cout<<max<<endl;
    return 0;
}