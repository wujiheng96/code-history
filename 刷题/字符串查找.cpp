#include <iostream>
#define MAX_LEN 1e6+1
using namespace std;
int main(){
    char P[(int)MAX_LEN];
    char Q[(int)MAX_LEN];
    cin>>P>>Q;
    int m=sizeof(P),n=sizeof(Q);
    for (int i=0;i<m-n;i++){
        if(calculate(P,Q,n)){
            cout<<i+1<<endl;
        }
    }
}