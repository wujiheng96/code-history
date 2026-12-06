#include <iostream>
#include <vector>
using namespace std;

using ll = long long;

void solve() {
    int n , q;
    cin >> n >> q;

    vector<ll> arr(n + 1) , dp(n + 1);

    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
        dp[i] = arr[i] + dp[i - 1];
    }

    for (int i = 1; i <= n; i++) arr[i] = max(arr[i] , arr[i - 1]);

    while (q--) {
        ll step;
        cin >> step;
        ll l = 0 , r = n + 1;
        while (l < r) {
            ll mid = (l + r + 1) / 2;
            if(arr[mid] <= step) l = mid;
            else r = mid - 1;
        }
        l = min(l , (ll)n);
        cout << dp[l] << ' ';
    }

    cout << '\n';
}

int main() {
    int round = 1;
    cin >> round;

    while (round--) solve();
    return 0;
}