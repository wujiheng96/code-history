#include <iostream>
using namespace std;
typedef long long ll;
int main(){
    int n,k;
    cin>>n>>k;
    int K=2*k+1;
    ll sum=1;
    for (int i=0;i<n;i++){
        sum*=K;
        sum%=998244353;
    }
    cout<<sum<<endl;
}