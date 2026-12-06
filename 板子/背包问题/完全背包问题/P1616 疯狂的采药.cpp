#include <iostream>
#include <vector>
using namespace std;

using ll = long long;

void solve()
{
    int t , m;
    cin >> t >> m;
    vector <ll> dp (t+1 , 0);

    int w , v;
    for (int i = 1; i <= m; i++)
    {
        cin >> w >> v;
        for (int j = w; j <= t; j++)
        {
            dp[j] = max(dp[j] , dp[j - w] + v);
        }
    }

    cout << dp[t];
}

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}