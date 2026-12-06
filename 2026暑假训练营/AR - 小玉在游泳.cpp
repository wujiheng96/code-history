#include <iostream>
using namespace std;

int main(){
    double N,sum=0,length=2;
    cin>>N;
    int step=0;
    while (sum<N){
        step++;
        sum+=length;
        length*=0.98;
    }
    cout<<step<<'\n';
    return 0;
}