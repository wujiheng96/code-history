#include <iostream>
using namespace std;

int main(){
    int N;
    cin>>N;
    N--;
    int p=1;
    while (N--){
        p++;
        p*=2;
    }
    cout<<p<<'\n';
    return 0;
}