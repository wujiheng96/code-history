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

    bool isConnect()
    {
        int x = find(1);
        if(cnt[x] == parent.size()-1) return true;
        return false;
    }
};

void solve(){
    int n , m;
    cin >> n >> m;
    DUS d(n);
    vector<vector<int>> arr(m,vector<int> (3));
    for (int i = 0; i < m; i++) {
        cin >> arr[i][2] >> arr[i][1] >> arr[i][0];
    }
    sort(arr.begin() , arr.end());
    int time = -1;
    for (int i = 0; i < m; i++){
        d.unite(arr[i][1] , arr[i][2]);
        if(d.isConnect() && (time = arr[i][0])) break;
    }
    cout << time << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
