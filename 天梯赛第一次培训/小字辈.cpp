#include <iostream>
#include <vector>
using namespace std;

vector<int> a;
vector<int> depth;

int getdepth(int node) {
    if (depth[node]) return depth[node];
    if (a[node] == -1) return depth[node] = 1;
    return depth[node] = getdepth(a[node]) + 1;
}

void solve() {
    int N;
    cin >> N;

    a.assign(N + 1, 0);
    depth.assign(N + 1, 0);

    for (int i = 1; i <= N; i++) {
        cin >> a[i];
    }

    int maxDepth = 0;
    for (int i = 1; i <= N; i++) {
        depth[i] = getdepth(i);
        if (depth[i] > maxDepth) maxDepth = depth[i];
    }

    cout << maxDepth << '\n';

    bool first = true;
    for (int i = 1; i <= N; i++) {
        if (depth[i] == maxDepth) {
            if (!first) cout << ' ';
            cout << i;
            first = false;
        }
    }
    cout << '\n';
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}