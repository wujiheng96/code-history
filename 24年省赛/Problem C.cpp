#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;
vector<ll> need , cur;
vector<vector<int>> g;
vector<int> w;

ll dfs(int m)
{
    if(g[m].empty()) return w[m];
    
    cur.push_back(w[m]);

    ll ned = 0;
    for (int& p : g[m]) {
        ned += dfs(p);
    }

    need.push_back(ned);
    return ned;
}


int main() {
    int n;
    cin >> n;
    g.resize(n + 1);
    w.resize(n + 1);
    
    w[0] = 2200;

    for (int i = 1; i <= n; i++) {
        int f;
        cin >> f >> w[i];
        g[f].push_back(i);
    }

    dfs(0);

    sort(need.begin() , need.end());
    sort(cur.begin() , cur.end());

    if(need[need.size() - 1] > 2200) {
        cout << "NO" << "\n";
        return 0;
    }

    int i = 0, j = 0;
    while (i < cur.size() - 1 && j < need.size() - 1) {
        if(cur[i] >= need[j]) i++ , j++;
        else i++;
    }

    if(j < need.size() - 1) cout << "NO" << '\n';
    else cout << "YES" << '\n';

}