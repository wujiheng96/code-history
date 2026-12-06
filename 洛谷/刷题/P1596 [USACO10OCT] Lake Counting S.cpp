#include <iostream>
#include <vector>
#include <string>
#include <functional>
using namespace std;

void solve()
{
    int n , m;
    cin >> n >> m;

    vector <string> mp(n," ");
    for (string& r : mp)
    {
        cin >> r;
    }

    int ans = 0;
    int dr[] = {-1,-1,-1,0,0,1,1,1};
    int dc[] = {-1,0,1,-1,1,-1,0,1};
    function<void(int , int , bool)> dfs = [&](int r , int c, bool isNew)
    {
        if (r < 0 || r >= n || c < 0 || c >= m)
        {
            return;
        }
        if(mp[r][c] == '.')
        {
            return ;
        }
        if(isNew)
        {
            ans++;
        }
        mp[r][c] = '.';

        for(int k = 0; k < 8; k++)
        {
            dfs(r+dr[k] , c + dc[k],false);
        }
    };

    for (int r = 0; r < n; r++)
    {
        for (int c = 0; c < m; c++)
        {
            if(mp[r][c] == 'W')
            {
                dfs(r , c , true);
            }
        }
    }

    cout<<ans<<'\n';
}

int main()
{
    solve();
    return 0;
}