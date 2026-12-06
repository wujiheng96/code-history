#include <iostream>
#include <utility>
#include <vector>
#include <queue>
using namespace std;

void solve()
{
    int n , m , q;
    cin >> n >> m >> q;

    int x, y;
    cin >> x >> y;

    vector<vector<int>> mp(n+2,vector<int>(m+2,-1));
    vector<vector<int>> vis(n+2,vector<int>(m+2,-1));
    vector<vector<int>> vis_count(n+2,vector<int>(m+2,1));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> mp[i][j];
        }
    }

    int dr[] = {-1,0,1,0};
    int dc[] = {0,1,0,-1};
    int isprime[]= {2,3,5,7};
    int prime[]= {5,7,2,3};

    queue <pair<int, int>> pq;
    pq.push({x,y});

    int h = 0;
    while (mp[x][y] != -1 && h < mp[x][y]) h++;
    
    if(mp[x][y] != -1) vis[x][y] = h;

    while (mp[x][y] != -1 && !pq.empty())
    {
        pair<int,int> cur = pq.front();
        pq.pop();

        for (int i = 0; i < 4; i++)
        {
            int n_r = cur.first + dr[i];
            int n_c = cur.second + dc[i];

            if(n_r > 0 && n_r <= n && n_c > 0 && n_c <= m && mp[n_r][n_c] != -1 && !(vis_count[n_r][n_c] % isprime[i] == 0))
            {
                int temp_h = vis[cur.first][cur.second];
                while(temp_h < mp[n_r][n_c]) temp_h++;
                if(temp_h < vis[n_r][n_c] || vis[n_r][n_c] == -1)
                {
                    vis[n_r][n_c] = temp_h;
                    vis_count[n_r][n_c] *= isprime[i];                 
                    vis_count[cur.first][cur.second] *= prime[i];                 
                    pq.push({n_r,n_c});
                }
            }
        }
    }

    int a , b;
    while (q--)
    {
        cin >> a >> b;
        cout << vis[a][b] << '\n';
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie();

    int round = 1;
    while (round--) solve();
    return 0;
}