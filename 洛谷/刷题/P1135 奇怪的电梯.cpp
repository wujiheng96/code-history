#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void solve()
{
    int n , start , end;
    cin >> n >> start >> end;
    vector <pair <int , int>> pre(n+1,{-1,-1});

    for (int i = 1; i <= n; i++)
    {
        cin >> pre[i].first;
    }

    queue <int> q;
    q.push(start);
    pre[start].second = 0;
    while (!q.empty())
    {
        start = q.front();
        q.pop();

        if(start + pre[start].first <= n && pre[start + pre[start].first].second == -1 )
        {
            q.push(start + pre[start].first);
            pre[start + pre[start].first].second = pre[start].second+1;
        }

        if(start - pre[start].first >= 1 && pre[start - pre[start].first].second == -1 )
        {
            q.push(start - pre[start].first);
            pre[start - pre[start].first].second = pre[start].second+1;
        }
    }

    cout<<pre[end].second<<'\n';
}

int main()
{
    solve();
    return 0;
}