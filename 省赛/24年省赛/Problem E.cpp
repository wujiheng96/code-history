#include <iostream>
#include <vector>
using namespace std;

void solve() {
    int n , m;
    cin >> n >> m;
    if(n * m % 4) {
        cout << "NO" << '\n';
        return ;
    }

    if(n > m) swap(n , m);
    vector<vector<int>> arr(n + 1 , vector<int> (m + 1));
    if(n <= m) {
        if(n % 4 && m % 4 != 0) {
            cout << "NO" << '\n';
            return ;
        }

        int idx = 1;
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < m / 4; j++) {
                for (int k = 1; k <= 4; k++) {
                    arr[i][4 * j + k] = idx;
                }
                idx++;
            }
        }

        int wid = m % 4;
        int pos = m - wid + 1;
        for (int i = 0; i < wid; i++) {
            for (int j = 0; j < n / 4; j++) {
                for (int k = 1; k <= 4; k++) {
                    arr[4 * j + k][pos + i] = idx;
                }
                idx++;
            }
        }
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cout << arr[i][j] << ' ';
        }
        cout << '\n';
    }
}

int main() {
    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}