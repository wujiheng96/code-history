#include <iostream>
using namespace std;

int main() {
    int N;
    cin>>N;
    int k=1;
    while (k<=N){
        k<<=1;
    }
    cout<<(k>>1)<<'\n';
    return 0;
}