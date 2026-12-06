#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void solve(int n , int m)
{
    vector <vector<int>> tr(n+1);

    int a , b;
    for (int i = 0; i < m; i++)
    {
        cin >> a >> b;
        tr[a].push_back(b);
        tr[b].push_back(a);
    }

    vector<int> vis(n+1,0);
    queue<int> q;

    int cnt = 0;
    for (int i = 1; i <= n; i++)
    {
        if(vis[i]) continue;
        cnt++;
        q.push(i);
        vis[i] = 1;

        while (!q.empty())
        {
            int u = q.front();
            q.pop();
            for (int v : tr[u])
            {
                if(!vis[v])
                {
                    vis[v] = 1;
                    q.push(v);
                }
            }
        }
    }
    cout << cnt - 1 <<'\n';

}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int round = 1;

    int n , m;
    while (cin >> n && n)
    {
        cin >> m;
        solve(n , m);
    }

    return 0;
}