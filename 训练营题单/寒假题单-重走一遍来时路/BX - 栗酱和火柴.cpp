#include <iostream>
using namespace std;
int a[10]={2,0,3,3,1,3,3,1,3,3};
int b[10]={4,2,2,2,3,2,3,2,4,3};
int main(){
    int T;
    cin>>T;
    while (T--){
        int n;
        cin>>n;
        cout<<a[n]<<' '<<b[n]<<endl;
    }
    return 0;
}