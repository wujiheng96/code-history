#include <iostream>
#include <vector>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n , m , x;
    cin >> n >> m >> x;
    vector<int> p(n) , q(m);
    for (int& val : p) cin >> val;
    for (int &val : q) cin >> val;

    for (int i = 0 , j = m - 1; i < n; i++){
        while (p[i] + q[j] > x) j--;
        if(p[i] + q[j] == x) {
            cout << i << ' ' << j << '\n';
            break;
        }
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
