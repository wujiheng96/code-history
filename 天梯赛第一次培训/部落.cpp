#include <cstddef>
#include <cstdio>
#include <numeric>
#include <vector>
#include <iostream>
using namespace std;

struct DSU {
    std::vector<size_t> parent;
    DSU(size_t size) : parent(size) { iota(parent.begin(), parent.end(), 0); }

    size_t find(size_t x) { return x == parent[x] ? x : parent[x] = find(parent[x]); }

    void unite_root(size_t node1, size_t node2) { // Unite the two trees to which the nodes belong, instead of the nodes themselves.
        size_t root1 = find(node1), root2 = find(node2);
        if (root1 == root2) { return; }
        parent[root1] = root2;
    }
};

void solve() {
    int N;
    cin >> N;
    vector<bool> vis(1e4 + 1, false);
    int total = 0;
    DSU a(1e4 + 1);

    while (N--) {
        int k;
        int lead;
        cin >> k >> lead;
        if (!vis[lead]) { vis[lead] = true; total++; }
        k--;
        while (k--) {
            int i;
            cin >> i;
            if (!vis[i]) { vis[i] = true; total++; }
            a.unite_root(i, lead);
        }
    }

    int total_group = 0;
    for (int i = 1; i <= 1e4; i++) {
        if (vis[i] && a.find(i) == i) { total_group++; }
    }

    cout << total << ' ' << total_group << '\n';

    int Q;
    cin >> Q;
    while (Q--) {
        int q1, q2;
        cin >> q1 >> q2;
        if (a.find(q1) == a.find(q2)) {cout << "Y\n"; }
        else { cout << "N\n"; }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int round = 1;
    // cin >> round;
    while (round--) {
        solve();
    }
}