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
    vector<vector<int>> mp(n + 2 , vector<int> (m + 2));
    auto val = mp;
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            cin >> val[i][j];
        }
    }

    int x1 , y1 , x2 , y2 , c;
    while (q--){
        cin >> x1 >> y1 >> x2 >> y2 >> c;
        mp[x1][y1] += c;
        mp[x1][y2+1] -= c;
        mp[x2+1][y1] -= c;
        mp[x2+1][y2+1] += c;
    }

    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            mp[i][j] += mp[i-1][j] + mp[i][j-1];
            mp[i][j] -= mp[i-1][j-1];
        }
    }

    for(int i = 1; i <= n; i++){
        for (int j = 1; j<= m; j++){
            cout << mp[i][j] + val[i][j] << ' ';
        }
        cout << '\n';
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
