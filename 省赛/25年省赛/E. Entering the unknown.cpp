#include <iostream>
#include <vector>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;
    vector<ll> pre(n + 1);
    vector<vector<ll>> pre_dig(n + 1 , vector<ll> (10));

    for (int i = 1; i <= n; i++) {
        cin >> pre[i];
        int tmp = pre[i];
        pre[i] += pre[i - 1];

        while (tmp != 0) {
            int dig = tmp % 10;
            pre_dig[i][dig]++;
            tmp /= 10;
        }
        
        for (int k = 1; k <= 9; k++) {
            pre_dig[i][k] += pre_dig[i - 1][k];
        }
    }

    ll ans = 0;
    for (int l = 1; l <= n; l++) {
        for (int r = l; r <= n; r++) {
            ll sum = pre[r] - pre[l - 1];

            int mod;
            if(pre_dig[r][9] - pre_dig[l][9]) mod = 9;
            else if(pre_dig[r][8] - pre_dig[l-1][8]) mod = 8;
            else if(pre_dig[r][7] - pre_dig[l-1][7]) mod = 7;
            else if(pre_dig[r][6] - pre_dig[l-1][6]) mod = 6;
            else if(pre_dig[r][5] - pre_dig[l-1][5]) mod = 5;
            else if(pre_dig[r][4] - pre_dig[l-1][4]) mod = 4;
            else if(pre_dig[r][3] - pre_dig[l-1][3]) mod = 3;
            else if(pre_dig[r][2] - pre_dig[l-1][2]) mod = 2;
            else if(pre_dig[r][1] - pre_dig[l-1][1]) mod = 1;

            if(sum % mod == 0) ans++;
        }
    }

    cout << ans << '\n';

}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}