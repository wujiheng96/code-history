#include <iostream>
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
    ll ans_a = 0 , ans_b = 0;
    for (int i = 1; i <= min(n , m); i++){
        ans_a += (n-i+1)*(m-i+1);
    }
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            ans_b += (n-i+1)*(m-j+1);
        }
    }
    cout << ans_a << ' ' << ans_b - ans_a << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
