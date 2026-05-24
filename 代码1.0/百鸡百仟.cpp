#include <iostream>
using namespace std;
int main(){
    int m,n;
    cin>>m>>n;
    for (int i=1;i<n;i++){
        for (int j=1;j<n;j++){
            if(5*i+3*j+(n-i-j)/3.0==m){
                cout<<"cock="<<i<<" "<<"hen="<<j<<" "<<"chicken="<<n-i-j<<"\n";
            }
        }
    }
    return 0;
}