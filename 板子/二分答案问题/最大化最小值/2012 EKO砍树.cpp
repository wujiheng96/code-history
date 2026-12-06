#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n , m;
    cin >> n >> m;
    vector<int> high(n);
    for (int &val : high) cin >> val;
    auto check = [&](int max_high) -> bool 
    {
        ll count = 0;
        for (int val : high) count += val < max_high ? 0 : (val - max_high);
        return count >= m;
    };
    ll l = 0 , r = *max_element(high.begin(),high.end());
    ll ans = 0;
    while(l <= r){
        int mid = l + ((r - l) >> 2);
        if(check(mid)){
            ans = mid;
            l = mid + 1;
        }
        else r = mid - 1;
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
