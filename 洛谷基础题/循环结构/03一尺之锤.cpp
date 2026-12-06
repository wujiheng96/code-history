#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int N;
    cin>>N;
    int count=0;
    while (N!=1){
        N=ceil(N/2);
        count++;
    }
    cout<<count<<endl;
    return 0;
}