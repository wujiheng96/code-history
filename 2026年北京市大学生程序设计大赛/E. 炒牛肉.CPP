#include <iostream>
#include<algorithm>
using namespace std;

using ll = long long;

int main() {
    ll n , m , k;
    cin >> n >> m >> k;
    if((m*k)%n==0){
    cout<<max(k,m*k/n);
    }
    else {
        cout<<max(k,m*k/n+1);
    }
}