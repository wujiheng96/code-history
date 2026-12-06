#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void solve()
{
    int n, m, x, y;
    cin >> n >> m >> x >> y;

    struct pos{
        int r;
        int c;
    };

    vector <vector<int>> mp(n+1,vector <int>(m+1,-1));

    int dr[] = {-2,-1,1,2,2,1,-1,-2};
    int dc[] = {1,2,2,1,-1,-2,-2,-1};

    queue<pos> q;
    q.push({x,y});
    mp[x][y] = 0;
    while (!q.empty())
    {
        pos cur = q.front();
        q.pop();

        for (int i = 0; i < 8; i++)
        {
            int n_r = cur.r + dr[i];
            int n_c = cur.c + dc[i];

            if(n_r > 0 && n_r <= n && n_c > 0 && n_c <= m && mp[n_r][n_c] == -1)
            {
                mp[n_r][n_c] = mp[cur.r][cur.c] + 1;
                q.push({n_r,n_c});
            }
        }
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cout<<mp[i][j]<<' ';
        }
        cout<<'\n';
    }
}

int main()
{
    solve();
    return 0;
}