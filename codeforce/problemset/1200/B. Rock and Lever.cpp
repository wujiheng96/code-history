#include <iostream>
#include <vector>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;
    
    vector<int> arr(n);
    for (int&val : arr) cin >> val;

    ll ans = 0;
    for (int i = 0; i < 32; i++) {
        ll cnt = 0;
        for (int j = 0; j < n; j++) {
            if(arr[j] >= (1 << i) && arr[j] < (1 << (i + 1))) cnt++;
        }
        ans += 1LL * cnt * (cnt - 1) / 2;
    }
    cout << ans << '\n';
}

int main() {
    int round = 1;
    cin >> round;
    while (round--) solve();
    return 0;
}