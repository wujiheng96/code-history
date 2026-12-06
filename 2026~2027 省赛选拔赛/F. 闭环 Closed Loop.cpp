#include <iostream>
using namespace std;

const int N = 55;
char g[N][N];
bool vis[N][N];
int n , m ;
string ans = "No";
int dx[4] = {-1 , 0 , 1 , 0};
int dy[4] = {0 , 1 , 0 , -1};

void dfs(int u , int v , int x , int y) {
    vis[x][y] = true;
    for (int i = 0; i < 4; i++) {
        int a = x + dx[i] , b = y + dy[i];
        if(a >= 0 && b >= 0 && a < n && b < m && !(a == u && b == v)) {
            if(g[a][b] == g[x][y]) {
                if(vis[a][b]) {
                    ans = "Yes";
                }
                else dfs(x , y , a , b);
            }
        }
    }

}

int main() {
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> g[i][j];
        }
    }

    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if(!vis[i][j]) {
                dfs(-1 , -1 , i , j);
            }
        }
    }

    cout << ans << '\n';
    
}