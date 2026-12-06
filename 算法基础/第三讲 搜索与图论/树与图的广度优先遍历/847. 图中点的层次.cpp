#include <iostream>
#include <cstring>
#include <queue>
using namespace std;

namespace BFS {
    const int N = 100010;
    int n , m , idx;
    int h[N] , e[N] , ne[N] , d[N];
    
    void add(int a , int b) {
        e[idx] = b , ne[idx] = h[a] , h[a] = idx++;
    }
    
    void bfs(int u) {
        memset(d , -1 , sizeof(d));
        queue<int> q;
        d[u] = 0;
        
        q.push(u);
        while (q.size()) {
            int t = q.front(); q.pop();
            
            for (int i = h[t] ; i != -1; i = ne[i]) {
                int j = e[i];
                if(d[j] == -1) {
                    q.push(j);
                    d[j] = d[t] + 1;
                }
            }
        }
        cout << d[n] << '\n';
    }
    
    void solve() {
        cin >> n >> m;
        memset(h , -1 , sizeof(h));
        
        for (int i = 0; i < m; i++) {
            int a , b;
            cin >> a >> b;
            add(a , b);
        }
        
        bfs(1);
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    BFS::solve();
}