#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int MAXN = 500010;
const int LOG  = 20;

int n, q;
int pre[MAXN], ino[MAXN];
int pos[MAXN];
int lc[MAXN], rc[MAXN];
int depth[MAXN];
int up[MAXN][LOG];
int orig[MAXN];

int build(int preL, int preR, int inL, int inR) {
    if (preL > preR) return 0;
    int root = pre[preL];
    int k = pos[root];
    int leftSize = k - inL;
    lc[root] = build(preL + 1, preL + leftSize, inL, k - 1);
    rc[root] = build(preL + leftSize + 1, preR, k + 1, inR);
    return root;
}

void dfs(int u, int p, int d) {
    depth[u] = d;
    up[u][0] = p;
    for (int k = 1; k < LOG; ++k)
        up[u][k] = up[up[u][k - 1]][k - 1];
    if (lc[u]) dfs(lc[u], u, d + 1);
    if (rc[u]) dfs(rc[u], u, d + 1);
}

int lca(int u, int v) {
    if (depth[u] < depth[v]) swap(u, v);
    int diff = depth[u] - depth[v];
    for (int k = 0; k < LOG; ++k)
        if ((diff >> k) & 1) u = up[u][k];
    if (u == v) return u;
    for (int k = LOG - 1; k >= 0; --k)
        if (up[u][k] != up[v][k]) {
            u = up[u][k];
            v = up[v][k];
        }
    return up[u][0];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    vector<int> vals;
    vals.reserve(2 * n);
    for (int i = 0; i < n; ++i) { cin >> pre[i]; vals.push_back(pre[i]); }
    for (int i = 0; i < n; ++i) { cin >> ino[i]; vals.push_back(ino[i]); }

    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());
    auto getId = [&](int x) {
        return int(lower_bound(vals.begin(), vals.end(), x) - vals.begin()) + 1;
    };

    for (int i = 0; i < n; ++i) {
        pre[i] = getId(pre[i]);
        ino[i] = getId(ino[i]);
    }
    for (int i = 0; i < n; ++i) {
        orig[ino[i]] = vals[ino[i] - 1];
        pos[ino[i]] = i;
    }

    int root = build(0, n - 1, 0, n - 1);

    for (int k = 0; k < LOG; ++k) up[0][k] = 0;
    dfs(root, 0, 0);

    cin >> q;
    while (q--) {
        int u, v;
        cin >> u >> v;
        int ans = lca(getId(u), getId(v));
        cout << orig[ans] << '\n';
    }
    return 0;
}