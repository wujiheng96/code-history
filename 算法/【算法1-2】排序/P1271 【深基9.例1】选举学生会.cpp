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
    vector<int> cnt(n+1,0);
    int val;
    while (m--){
        cin >> val;
        cnt[val]++;
    }
    val = -1;
    for (int &count : cnt){
        val ++;
        while(count--) cout << val << ' ';
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
