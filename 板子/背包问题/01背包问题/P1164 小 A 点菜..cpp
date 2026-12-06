#include <iostream>
#include <vector>
using namespace std;

using ll = long long;

void solve()
{
    int n, m;
    cin >> n >> m;

    vector <int> dp(m+1,0);
    dp[0] = 1;
    int price;

    for (int i = 1; i <= n; i++)
    {
        cin >> price;
        for (int j = m; j >= price; j--)
        {
            dp[j] += dp[j - price];
        }
    }

    cout<<dp[m]<<'\n';
}

int main()
{
    solve();

    return 0;
}