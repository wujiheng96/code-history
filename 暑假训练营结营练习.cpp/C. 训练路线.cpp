#include <iostream>
using namespace std;

using ll = long long;

void solve()
{
    int n;
    cin >> n;
    pair<ll,ll> dp ={0,0};
    int d , w;
    for (int i = 1; i <= n; i++)
    {
        cin >> d >> w;
        if(d > dp.first && w > 0)
        {
            dp.first = d;
            dp.second += w;
        }

        cout << dp.second <<'\n';
    }


}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int round = 1;
    while (round--) solve();
}