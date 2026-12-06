#include <iostream>
using namespace std;

using ll = long long;

ll gcd(ll a , ll b)
{
    while (b) {
        ll t = a % b;
        a = b;
        b = t;
    }
    return a;
}

ll lcm(ll a , ll b)
{
    if(a == 0 || b == 0) return 0;
    return a / gcd(a , b) * b;
}

void solve() {
    ll n , x , y;
    cin >> n >> x >> y;

    ll cnt1 = n / x , cnt2 = n / y;
    ll lcm_ = lcm(x , y);

    ll cnt = n / lcm(x , y);

    ll ans = 0 , idx = n;

    ans += (2 * n - cnt1 + cnt + 1) * (cnt1 - cnt) / 2;
    //for (int i = 1; i <= cnt1 - cnt; i++) ans += idx , idx--;
    ans -= (1 + cnt2 - cnt) * (cnt2 - cnt) / 2;
    //for (int i = 1; i <= cnt2 - cnt; i++) ans -= i;

    cout << ans << '\n';

}

int main() {
    int round = 1;
    cin >> round;
    while (round--) solve();
    return 0;
}