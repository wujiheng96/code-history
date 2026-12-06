#include <iostream>
#include <vector>
#include <functional>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n;
    cin >> n;
    ll ans = 0;
    vector<int> p(n) , q(n);
    for (int &val : p) cin >> val;
    function<void(int,int)> merge = [&](int l , int r)
    {
        if(l >= r) return ;

        int mid = l + (r - l)/2;
        merge(l , mid);
        merge(mid + 1 , r);
        int i = l , j = mid + 1 , idx = l ;
        while (i <= mid && j <= r){
            if(p[i] <= p[j]) q[idx++] = p[i++];
            else {
                q[idx++] = p[j++];
                ans += mid - i + 1;
            }
        }
        while (i <= mid) q[idx++] = p[i++];
        while (j <= r) q[idx++] = p[j++];
        for (int i = l; i <= r; i++) p[i] = q[i];
    };
    merge(0 , n - 1);
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
