#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using PII = pair<int,int>;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n ;
    cin >> n;

    vector<PII> arr(n);
    for (PII& val : arr) cin >> val.first >> val.second;
    sort (arr.begin() , arr.end());
    ll ans = 0;
    int r = INT_MIN;

    for (PII &val : arr){
        if(val.first > r) ans++;
        r = max(r ,val.second );
    }
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
