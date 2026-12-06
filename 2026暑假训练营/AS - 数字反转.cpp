#include <iostream>
using namespace std;

int main(){
    int N;
    cin>>N;
    int flag=0;
    if(N<0){
        flag=1;
    }
    N=abs(N);
    int p=0;
    while (N){
        p=p*10+N%10;
        N/=10;
    }
    if(flag==1){
        cout<<'-';
    }
    cout<<p<<'\n';
    return 0;
}