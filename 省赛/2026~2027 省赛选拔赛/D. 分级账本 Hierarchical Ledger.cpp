#include <iostream>
#include <map>
#include <vector>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;
    
    map<ll,vector<int>> mp;
    for (int i = 1; i <= n; i++) {
        ll val;
        cin >> val;
        mp[val].push_back(i);
    }

    ll sum = 0;
    vector<ll> p(n + 1);
    int idx = 0;
    for (auto it = mp.begin() ; it != mp.end() ; ++ it) {
        if(sum != it->first) {
            cout << -1 << '\n';
            return ;
        }
        idx++;
        for (int &val : it->second) {
            sum += val;
            p[val] = idx;
        }
    }

    for (int i = 1; i <= n; i++) cout << p[i] << ' ';
}

int main() {
    int T = 1;
    //cin >> T;
    while (T--) solve();
    return 0;
}