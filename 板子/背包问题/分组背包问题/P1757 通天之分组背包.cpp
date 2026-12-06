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
    int m , n;
    cin >> m >> n;
    struct item{
        int weight;
        int value;
    };
    vector<vector<item>> graph(n+1);
    item a;
    int idx;
    vector<int> dp(m+1,0);
    for (int i = 0; i < n; i++){
        cin >> a.weight >> a.value >> idx;
        graph[idx].push_back(a);
    }
    for (auto &gp : graph){
        for (int i = m; i >= 0; i--){
            for (item a : gp){
                if(i >= a.weight) dp[i] = max(dp[i] , dp[i - a.weight] + a.value);
            }
        }
    }
    cout << dp[m] << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
