#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int T;
    cin>>T;
    int count=1;
    while (T--){
        int k;
        cin>>k;
        long long sum=0;
        int dig=0;
        while (k){
            if(k&1){
                sum+=pow(3.0,dig);
            }
            dig++;
            k>>=1;
        }
        cout<<"Case #"<<count<<": "<<sum<<endl;
        count++;
    }
    return 0;
}