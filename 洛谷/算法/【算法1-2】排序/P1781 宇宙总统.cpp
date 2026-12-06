#include <iostream>
#include <string>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    string s , ans = "";
    int n , idx;
    cin >> n;
    for (int i = 1; i <= n; i++){
        cin >> s;
        if(s.size() > ans.size() || s.size() == ans.size() && s > ans){
            ans = s;
            idx = i;
        }
    }
    cout << idx << '\n' << ans << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
