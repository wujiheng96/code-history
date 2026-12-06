#include <iostream>
#include <vector>
#include <string>
#include <functional>
using namespace std;

void solve()
{
    int n , m;
    cin >> n >> m;
    vector<string> mp(n,"");

    for (int i = 0; i < n; i++)
    {
        cin >> mp[i];
    }

    vector<int> ans;
    int count = 0;
    vector <vector<int>> flag (n,vector<int> (n,-1));

    int cur = 0;
    int dr[] = {-1,0,1,0};
    int dc[] = {0,1,0,-1};
    function<void(int , int)> dfs = [&](int r , int c )
    {
        if(r < 0 || r >= n || c < 0 || c >= n || flag[r][c] != -1)
        {
            return;
        }
        
        flag[r][c] = count;
        cur++;
        for (int i = 0; i < 4; i++)
        {
            int n_r = r + dr[i];
            int n_c = c + dc[i];
            if(n_r >= 0 && n_r < n && n_c >= 0 && n_c < n && mp[r][c] != mp[n_r][n_c])
            {
                dfs(n_r , n_c);
            }
        }
    };

    for (int i = 0; i < n ; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if(flag[i][j] == -1)
            {
                dfs(i,j);
                ans.push_back(cur);
                count++;
                cur = 0;
            }
        }
    }

    while (m--)
    {
        int a,b;
        cin >> a >> b;
        int index = flag[a-1][b-1];
        cout<<ans[index]<<'\n';
    }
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

/* 
#include <algorithm>
#include <climits>
#include <cstddef>
#include <functional>
#include <iostream>
#include <queue>
#include <string>
#include <utility>
#include <vector>
using namespace std;

using ll = long long;
const int MOD = 998244353;

struct Edge {
	int to;
	int weight;
};

void solve() {
	int n, m;
	cin >> n >> m;

	vector<string> mp(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> mp[i];
		mp[i] = " " + mp[i];
	}

	vector<vector<int>> belong(n + 1, vector<int>(n + 1, -1));
	vector<int> size;

	auto inside = [&](int r, int c) { return (r > 0 && r <= n && c > 0 && c <= n); };

	int dr[] = {-1, 0, 1, 0};
	int dc[] = {0, 1, 0, -1};
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			if (belong[i][j] != -1) {
				continue;
			}

			int id = size.size();
			size.push_back(0);
			belong[i][j] = id;

			queue<pair<int, int>> q;
			q.push({i, j});
			while (!q.empty()) {
				auto [r, c] = q.front();
				q.pop();
				size[id]++; // 累加连通块大小

				for (int i = 0; i < 4; i++) {
					int nr = r + dr[i];
					int nc = c + dc[i];
					if (!inside(nr, nc)) {
						continue;
					}
					if (mp[nr][nc] == mp[r][c]) {
						continue;
					}
					if (belong[nr][nc] != -1) {
						continue;
					}

					belong[nr][nc] = id;
					q.push({nr, nc});
				}
			}
		}
	}

	int qr, qc;
	for (int i = 1; i <= m; i++) {
		cin >> qr >> qc;
		cout << size[belong[qr][qc]] << '\n';
	}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int round = 1;
	// cin >> round;

	while (round--) {
		solve();
	}
}
*/