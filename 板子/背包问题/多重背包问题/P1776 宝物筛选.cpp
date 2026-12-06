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
    int n , w;
    cin >> n >> w;
    vector<ll> dp(w+1 , 0);
    int value , weight , count;
    while (n--) {
        cin >> value >> weight >> count;
        int k = 1;
        while (count >= k) {
            count -= k;
            for (int i = w; i >= k * weight; i--){
                dp[i] = max(dp[i] , dp[i - k*weight] + k * value);
            }
            k *= 2;
        }
        if(count != 0){
            for (int i = w; i >= count * weight; i--){
                dp[i] = max(dp[i] , dp[i - count * weight] + count * value);
            }
        }
    }
    cout << dp[w] << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
