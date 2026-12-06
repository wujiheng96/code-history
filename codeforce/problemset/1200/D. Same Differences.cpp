#include <iostream>
#include <map>
using namespace std;

using ll = long long;

const int N = 100010;

void solve() {
    int n;
    cin >> n;
    ll ans = 0;

    map<int,int> mp;

    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        val -= i;

        ans += mp[val];
        mp[val]++;
    }

    cout << ans << '\n';
}

int main() {
    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}