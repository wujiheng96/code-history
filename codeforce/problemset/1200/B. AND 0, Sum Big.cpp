#include <iostream>
using namespace std;

#define ll long long
const int mod = 1e9 + 7;

ll qpow(ll a , ll b)
{
    ll ans = 1;
    a %= mod;
    while (b > 0) {
        if(b & 1)
            ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans % mod;
}

void solve() {
    int n , k;
    cin >> n >> k;
    
    cout << qpow(n , k) << '\n';
}

int main() {
    int n;
    cin >> n;
    while (n--) solve();
    return 0;
}