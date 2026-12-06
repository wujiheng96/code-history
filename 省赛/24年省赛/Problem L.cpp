#include <iostream>
using namespace std;

using ll = long long;
ll k;

ll calc(ll x)
{
    ll ans = x;
    for (int i = 0; x ; i++) {
        ans -= x / 4;
        ans += x / 100;
        x /= 100;
    }
    return ans;
}

bool check(ll mid)
{
    if(calc(mid) - calc(2024) >= k) return true;
    return false;
}

void solve() {
    cin >> k;

    ll l = 0 , r = 2e18 , mid;
    while (l < r) {
        mid = (l + r) / 2;
        if(check(mid)) r = mid;
        else l = mid + 1;
    }
    cout << l << '\n';
}

int main() {
    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}