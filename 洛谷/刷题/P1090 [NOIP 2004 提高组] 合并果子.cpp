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
    int n;
    cin >> n;
    priority_queue<int , vector<int> , greater<int>> pq;
    ll tmp , val , ans = 0;
    while (n--){
        cin >> val;
        pq.push(val);
    }
    while (pq.size() > 1){
        val = pq.top();
        pq.pop();
        tmp = pq.top();
        pq.pop();
        val += tmp;
        ans += val;
        pq.push(val);
    }
    cout <<ans<< '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
