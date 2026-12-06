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
    vector<int> dp(n+1,0);
    int weight , value;
    while(m--){
        cin >> weight >> value;
        for (int i = n; i >= weight; i--){
            dp[i] = max(dp[i] , dp[i - weight] + value);
        }
    }
    cout << dp[n];
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
