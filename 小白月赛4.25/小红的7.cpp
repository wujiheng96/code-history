#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int N;
    cin>>N;
    for (int i=0;i<N;i++){
        double k;
        cin>>k;
        k*=7;
        k/=1e6;
        k=ceil(k);
        cout<<k<<endl;
    }
    return 0;
}