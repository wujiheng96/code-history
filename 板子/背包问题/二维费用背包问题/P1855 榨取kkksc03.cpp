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
    int n , m , t;
    cin >> n >> m >> t;
    vector<vector<int>> dp(m+1,vector<int> (t+1,0));
    int val1 , val2;
    while (n--) {
        cin >> val1 >> val2;
        for (int i = m; i >= val1; i--){
            for (int j = t; j >= val2; j--){
                dp[i][j] = max(dp[i][j] , dp[i-val1][j-val2] + 1);
            }
        }
    }
    cout << dp[m][t] << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
