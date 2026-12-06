#include <iostream>
#include <vector>
using namespace std;

using ll = long long;

long long qpow(ll a , ll b , ll mod)
{
    ll ans = 1;
    a %= mod;
    while (b > 0)
    {
        if(b & 1)
        {
            ans = ans * a % mod;
        }
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}

void solve()
{
    ll a , b , mod;
    cin >> a >> b >> mod;
    cout << a << '^' <<b<<" mod " << mod <<'='<<qpow(a, b, mod); 
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while(round--) solve();
}