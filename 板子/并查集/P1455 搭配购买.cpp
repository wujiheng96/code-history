#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

struct DUS{
    vector<int> parent , cnt;

    explicit DUS(int count) : parent(count+1) , cnt(count+1,1){
        for (int i = 1; i <= count; i++) parent[i] = i;
    }

    int find(int x)
    {
        return x == parent[x] ? x : parent[x] = find(parent[x]);
    }

    void unite(int x , int y)
    {
        x = find(x);
        y = find(y);

        if(x == y) return ;
        if(cnt[x] > cnt [y]) swap(x,y);
        parent[x] = y;
        cnt[y] += cnt[x];
    }
};

void solve(){
    int n , m , w;
    cin >> n >> m >> w;
    vector<pair<int,int>> items(n + 1);
    for (int i = 1; i <= n; i++) cin >> items[i].first >> items[i].second;
    DUS d(n);
    int a , b;
    for (int i = 0; i < m; i++){
        cin >> a >> b;
        d.unite(a , b);
    }
    vector<int> arr(1,0);
    for (int i = 1; i <= n; i++){
        if(d.find(i) == i) {
            arr.push_back(i);
        }      
    }
    vector<int> prize(arr.size(),0) , value(arr.size(),0);
    for (int i = 1; i <= n; i++){
        for (int j = 1; j < arr.size(); j++){
            if(d.find(i) == arr[j]) {
                prize[j] += items[i].first;
                value[j] += items[i].second;
                break;
            }
        }
    }
    vector<int> dp(w+1,0);
    for (int i = 1; i < arr.size(); i++){
        int v = value[i] , p = prize[i];
        for (int j = w; j >= p; j--){
            dp[j] = max(dp[j] , dp[j - p] + v);
        }
    }
    cout << dp[w] << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}