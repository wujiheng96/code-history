#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <functional>
#include <queue>
#include <set>
#include <map>
#include <unordered_set>
#include <unordered_map>
#include <stack>
#include <numeric>
#include <cmath>
#include <cstdio>
#include <cstring>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int m;
    cin >> m;
    vector<int> arr(m + 1);
    for (int i = 1; i <= m; i++) cin >> arr[i];
    int l , r;
    int idx = 1;
    int ans = 0;
    while (idx <= m){
        if(arr[idx] == idx) idx++;
        else {
            l = idx;
            r = arr[idx];
            while (idx <= r){
                if(arr[idx] > r) r = arr[idx];
                idx++;
            }
            ans += (r - l + 1);
        }
    }
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    cin >> round;
    while (round--) solve();
    return 0;
}
