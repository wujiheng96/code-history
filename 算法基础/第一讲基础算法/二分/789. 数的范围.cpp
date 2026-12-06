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
    vector<int> p(n);
    for (int& val : p) cin >> val;
    int find = 0 , l , r;
    while (q--){
        cin >> find;
        l = 0, r = n - 1;
        int mid;
        while (l < r){
            mid = l + (r - l) / 2;
            if(p[mid] >= find) r = mid;
            else l = mid + 1;
        }
        if(p[l] != find) cout << "-1 -1" << '\n';
        else {
            cout << l << ' ';
            l = 0, r = n - 1;
            while (l < r){
                mid = (l + r + 1) / 2;
                if(p[mid] <= find) l = mid;
                else r = mid - 1;
            }
            cout << l << '\n';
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
