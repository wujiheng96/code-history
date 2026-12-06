#include <iostream>
#include <vector>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n , m;
    cin >> n >> m;
    vector<int> a(n) , b(m);
    for (int &val : a) cin >> val;
    for (int &val : b) cin >> val;

    int idx = 0;
    for (int i = 0; i < m; i++){
        if(b[i] == a[idx]) {
            idx++;
            if(idx == n) break;
        }
    }
    if(idx == n) cout << "Yes" << '\n';
    else cout << "No" << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
