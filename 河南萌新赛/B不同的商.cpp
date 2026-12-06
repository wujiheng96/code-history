#include <iostream>
#include <algorithm>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll x, y;
    cin >> x >> y;
    ll ans = 0;
    ll l = 1;
    while (l <= y)
    {
        ll k = x / l;
        if (k == 0) break;
        ll r0 = x / k;
        ll r = min(r0, y);
        ans += k * (r - l + 1);
        l = r + 1;
    }
    cout << ans << endl;
    return 0;
}