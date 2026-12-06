#include <iostream>
#include <vector>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n , m , q;
    cin >> n >> m >> q;
    vector<vector<int>> p(n+1 , vector<int> (m+1));
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            cin >> p[i][j];
            p[i][j] += (p[i-1][j] + p[i][j-1]);
            p[i][j] -= p[i-1][j-1];
        }
    }
    int x1 , y1 , x2 , y2 , ans;
    while (q--){
        cin >> x1 >> y1 >> x2 >> y2;
        ans = p[x2][y2] - p[x2][y1-1] - p[x1-1][y2] + p[x1-1][y1-1];
        cout << ans << '\n';
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
