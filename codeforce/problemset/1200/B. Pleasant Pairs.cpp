#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;
using PII = pair<ll,ll>;

void solve() {
    int n;
    cin >> n;
    vector<PII> arr(n);

    for (int i = 1; i <= n; i++) {
        cin >> arr[i - 1].first;
        arr[i - 1].second = i;
    }

    sort(arr.begin() , arr.end());

    ll ans = 0;
    for (int i = 0; i < n; i++) {
        int k = 2 * n / arr[i].first;
        int l = 0 , r = n - 1;
        while (l < r) {
            int mid = (l + r + 1) / 2;
            if(arr[mid].first <= k) l = mid;
            else r = mid - 1;
        }

        for (int j = i + 1; j <= l; j++) {
            if(arr[j].first * arr[i].first == arr[j].second + arr[i].second) ans++;
        }
    }

    cout << ans << '\n';
}

int main() {
    int round = 1;
    cin >> round;
    while (round--) solve();
    return 0;
}