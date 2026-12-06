#include <iostream>
#include <vector>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n , q;
    cin >> n >> q;
    vector<int> p(n+1) , pre(n+1);
    for (int i = 1; i <= n; i++) cin >> pre[i];
    int l , r , c;
    while (q--){
        cin >> l >> r >> c;
        p[l] += c;
        if(r != n) p[r+1] -= c;
    }
    for (int i = 1; i <= n; i++) p[i] += p[i - 1];
    for (int i = 1; i <= n; i++) cout << p[i] + pre[i]<< ' ';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
