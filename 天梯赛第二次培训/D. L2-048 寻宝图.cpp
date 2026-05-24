#include <iostream>
#include <vector>
#include <queue>
#include <utility> // 确保 make_pair 可用
using namespace std;

// 上下左右四个方向
int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL); // 兼容旧标准，用 NULL 替代 nullptr

    int n, m;
    cin >> n >> m;

    vector<string> mp(n);
    vector<vector<bool>> vis(n, vector<bool>(m, false));

    for (int i = 0; i < n; ++i) {
        cin >> mp[i]; // 这行本身完全正确
    }

    int total = 0, good = 0;

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (mp[i][j] != '0' && !vis[i][j]) {
                total++;
                bool has_treasure = false;
                queue<pair<int, int>> q;
                q.push(make_pair(i, j)); // C++11 兼容写法，替代 {i,j}
                vis[i][j] = true;

                while (!q.empty()) {
                    pair<int, int> cur = q.front();
                    q.pop();
                    int x = cur.first;  // 替代结构化绑定 auto [x,y]
                    int y = cur.second;

                    if (mp[x][y] >= '2' && mp[x][y] <= '9') {
                        has_treasure = true;
                    }

                    for (int d = 0; d < 4; ++d) {
                        int nx = x + dx[d];
                        int ny = y + dy[d];
                        if (nx >= 0 && nx < n && ny >= 0 && ny < m 
                            && mp[nx][ny] != '0' && !vis[nx][ny]) {
                            vis[nx][ny] = true;
                            q.push(make_pair(nx, ny));
                        }
                    }
                }

                if (has_treasure) good++;
            }
        }
    }

    cout << total << " " << good << endl;
    return 0;
}