
#include <iostream>
#include <vector>
using namespace std;

void solve() {
    int n, s;
    cin >> n >> s;

    vector<int> pos;
    pos.reserve(n);

    for (int i = 0, x; i < n; ++i) {
        cin >> x;
        if (x) pos.push_back(i);
    }

    int m = pos.size();

    if (m < s) {
        cout << -1 << '\n';
        return;
    }

    int ans = n;

    for (int i = 0; i + s <= m; ++i) {
        int j = i + s - 1;

        int left = (i == 0 ? 0 : pos[i - 1] + 1);
        int right = (j == m - 1 ? 0 : n - pos[j + 1]);

        ans = min(ans, left + right);
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}
