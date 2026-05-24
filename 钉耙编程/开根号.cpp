#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int T;
    cin>>T;
    while (T--){
        int n,k;
        cin>>n>>k;
        int i;
        for ( i=1;;i++){
            if(pow(i*1.0,k)>n){
                break;
            }
        }
        cout<<i-1<<endl;
    }
    return 0;
}