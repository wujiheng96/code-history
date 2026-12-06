#include <iostream>
#include <queue>
#include <vector>
#include <climits>
using namespace std;

struct Edge
{
    int to;
    int weight;
};

struct dNode
{
    int vertex;
    int dist;

    bool operator > (const dNode& other) const
    {
        return dist > other.dist;
    }
};

void solve()
{
    int n , m , s , t;
    cin >> n >> m >> s >> t;

    vector <vector<Edge>> graph(n+1);
    for (int i = 1; i <= m; i++)
    {
        int u , v , w;
        cin >> u >> v >> w;

        graph[u].push_back({v,w});
        graph[v].push_back({u,w});
    }

    vector<int> dist(n+1, INT_MAX);

    priority_queue<dNode, vector<dNode>, greater<dNode>> pq;
    dist[s] = 0;
    pq.push({s,0});
    while (!pq.empty())
    {
        dNode cur = pq.top();
        pq.pop();
        int u = cur.vertex;
        int dist_u = cur.dist;

        if(dist_u != dist[u])
        {
            continue;
        }

        for (const auto& e : graph[u])
        {
            int v = e.to;
            if(dist_u == INT_MAX) continue;
            int ndist = dist_u + e.weight;

            if(ndist < dist[v])
            {
                dist[v] = ndist;
                pq.push({v,ndist});
            }
        }
    }

    cout<<dist[t]<<'\n';
}

int main()
{
    int round = 1;
    while (round--)
    {
        solve();
    }

    return 0;
}