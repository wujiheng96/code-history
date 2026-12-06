#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;
    ll ans = 0;
    cin >> ans;
    vector<ll> arr(n-1);
    for (ll &val : arr) cin >> val;

    sort(arr.begin() , arr.end());

    for (ll &val : arr) {
        if(ans < val) {
            if(ans + val & 1) ans = (ans + val) / 2 + 1;
            else ans = (ans + val) / 2;
        }
    }
    cout << ans << '\n';
}

int main() {
    int T;
    cin >> T;
    while (T--) solve();
}