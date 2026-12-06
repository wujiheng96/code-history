#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int n;
vector<int> w;
vector<vector<int>> g;
vector<long long> dp;
long long ans;

void dfs(int u, int fa) {
    dp[u] = w[u];                          
    for (int v : g[u]) {
        if (v == fa) continue;             
        dfs(v, u);
        if (dp[v] > 0) dp[u] += dp[v];    
    }
    if (dp[u] > ans) ans = dp[u];
}

void solve() {
    cin >> n;
    w.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) cin >> w[i];

    g.assign(n + 1, vector<int>());
    for (int i = 0; i < n - 1; i++) {
        int a, b;
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }

    dp.assign(n + 1, 0);
    ans = LLONG_MIN;

    dfs(1, 0);
    cout << ans << '\n';
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int round = 1;
    while (round--) solve();
    return 0;
}
