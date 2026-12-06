#include <iostream>
#include <cstring>
using namespace std;

const int N = 505 , M = 10010;

int n , k , m;
int dist[N], backup[N];

struct Edge{
    int a , b , w;
}Edge[M];

int bellman_ford()
{
    memset(dist, 0x3f, sizeof dist);
    dist[1] = 0;
    for (int i = 0; i < k; i++)
    {
        memcpy(backup, dist, sizeof dist);
        for (int j = 0; j < m; j++) {
            int a = Edge[j].a, b = Edge[j].b, w = Edge[j].w;
            dist[b] = min(backup[a] + w , dist[b]);
        }
    }

    if(dist[n] >= 0x3f3f3f3f / 2) return -1;
    return dist[n];
}

int main() {
    cin >> n >> m >> k;

    for (int i = 0; i < m; i++) {
        int a , b , c;
        cin >> a >> b >> c;
        Edge[i].a = a;
        Edge[i].b = b;
        Edge[i].w = c;
    }

    int t = bellman_ford();
    if(t == -1) cout << "impossible" << '\n';
    else cout << t << '\n';
    return 0;
}