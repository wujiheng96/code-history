#include <iostream>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n;
    cin >> n;
    int res , val;
    while (n--){
        cin >> val;
        res = 0;
        while (val != 0){
            if(val & 1) res++;
            val >>= 1;
        }
        cout << res << ' ';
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
