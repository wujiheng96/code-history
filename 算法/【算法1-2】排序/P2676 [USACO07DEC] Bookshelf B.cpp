#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    ll n , l;
    cin >> n >> l;
    ll ans = 0 , count = 0;
    vector<int> arr(n);
    for (int &val : arr) cin >> val;
    sort(arr.begin() , arr.end());
    int idx = n;
    while (--idx >= 0){
        if(ans >= l) break;
        ans += arr[idx];
        count++;
    }
    cout << count << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
