#include <climits>
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <functional>
#include <queue>
#include <set>
#include <map>
#include <unordered_set>
#include <unordered_map>
#include <stack>
#include <numeric>
#include <cmath>
#include <cstdio>
#include <cstring>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n;
    cin >> n;
    vector<int> cnt(100001,0);
    int val , temp = n;
    while (temp--) {
        cin >> val;
        cnt[val]++;
    }
    vector<ll> p1 , p2;
    p1.reserve(n);
    p2.reserve(n);
    for (int i = 1; i <= 100000; i++) {
        while (cnt[i]--) p1.push_back(i);
    }
    int idx1 = 0, idx2 = 0;
    auto minVal = [&]() -> ll
    {
        ll v1 = idx1 < p1.size() ? p1[idx1] : LLONG_MAX;
        ll v2 = idx2 < p2.size() ? p2[idx2] : LLONG_MAX;

        if(v1 > v2){
            idx2++;
            return v2;
        }
        else {
            idx1++;
            return v1;
        }
    };
    ll u , v;
    ll ans = 0;
    for (int i = 1; i < n ; i++)
    {
        u = minVal();
        v = minVal();
        ans += (u + v);
        p2.push_back(u + v);
    }
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
