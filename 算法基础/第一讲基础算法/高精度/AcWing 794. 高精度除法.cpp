#include <iostream>
#include <vector>
#include <string>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    string s;
    vector<ll> A , ans;
    ll B;
    cin >> s >> B;
    for (char ch : s) A.push_back(ch - '0');

    int cur = 0;
    for (int i = 0; i < A.size(); i++){
        cur = 10 * cur + A[i];
        ans.push_back(cur / B);
        cur %= B;
    }

    int idx = -1;
    while(ans[++idx] == 0 && idx < ans.size() - 1);
    for (int i = idx; i < ans.size(); i++) cout << ans[i];
    cout << '\n';
    cout << cur << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
