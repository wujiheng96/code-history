#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int N;
    cin>>N;
    int step=1;
    while (N!=1){
        step++;
        N=floor(N/2.0);
    }
    cout<<step<<'\n';
    return 0;
}