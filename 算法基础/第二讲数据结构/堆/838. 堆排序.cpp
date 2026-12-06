#include <iostream>
#include <algorithm>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using PII = pair<int,int>;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

const int N = 100010;
int h[N] , sz;

void down(int u)
{
    int t = u;
    if(2 * u <= sz && h[2 * u] < h[t]) t = 2 * u;
    if(2 * u + 1 <= sz && h[2 * u + 1] < h[t]) t = 2 * u + 1;
    if(u != t) {
        swap(h[u] , h[t]);
        down(t);
    }
}

void solve(){
    int n , m;
    cin >> n >> m;
    sz = n;
    for (int i = 1; i <= n; i++) cin >> h[i];

    for (int i = n / 2; i ; i--) down(i);

    for (int i = 0; i < m; i++){
        cout << h[1] << ' ';
        h[1] = h[sz--];
        down(1);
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
