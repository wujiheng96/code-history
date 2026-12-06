#include <iostream>
using namespace std;

const int N = 105;
int n , m;
char g[N][N];
char ans[N][N];

int main() {
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> g[i][j];
        }
    }

    int dx[8] = {-1,-1,-1,0,1,1,1,0};
    int dy[8] = {-1,0,1,1,1,0,-1,-1};

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if(g[i][j] == '*') ans[i][j] = '*';
            else {
                int cur = 0;
                for (int k = 0; k < 8; k++) {
                    int a = i + dx[k] , b = j + dy[k];
                    if(a >= 0 && b >= 0 && a < n && b < m && g[a][b] == '*') cur++;
                }
                ans[i][j] = cur + '0';
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << ans[i][j];
        }
        cout << '\n';
    }
}