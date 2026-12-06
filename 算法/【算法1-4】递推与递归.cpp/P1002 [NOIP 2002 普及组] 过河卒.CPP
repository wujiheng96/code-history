#include <iostream>
#include <vector>
using namespace std;

void solve() {
    int x, y, m, n;
    cin >> x >> y >> m >> n;

    vector<vector<long long>> dp(x + 1, vector<long long>(y + 1, 0));

    int dx[8] = {-1, -2, -2, -1, 1, 2, 2, 1};
    int dy[8] = {-2, -1, 1, 2, 2, 1, -1, -2};

    dp[m][n] = -1;
    dp[0][0] = 1;
    for (int i = 0; i < 8; i++) {
        int a = m + dx[i];
        int b = n + dy[i];
        if (a >= 0 && b >= 0 && a <= x && b <= y) {
            dp[a][b] = -1;
        }
    }

    for (int i = 0; i <= x; i++) {
        for (int j = 0; j <= y; j++) {
            if(dp[i][j] == -1) continue;
            int a = i - 1 , b = j;
            if(a >= 0 && b >= 0 && a <= x && b <= y && dp[a][b] != -1) dp[i][j] += dp[a][b];
            a = i , b = j - 1;
            if(a >= 0 && b >= 0 && a <= x && b <= y && dp[a][b] != -1) dp[i][j] += dp[a][b];
        }
    }
    cout << dp[x][y] << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    // cin >> round;
    while (round--) solve();
    return 0;
}
