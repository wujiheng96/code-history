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
    vector<int> parent , size;

    explicit DUS(int count) : parent(count + 1) , size(count + 1 ,1)
    {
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
        if(size[x] > size[y]) swap(x,y);
        parent[x] = y;
        size[y] += size[x];
    }
};

void solve(int city , int road){
    DUS d(city);
    int a , b;
    while (road--) {
        cin >> a >> b;
        d.unite(a , b);
    }
    int ans=0;
    for (int i = 1; i <= city; i++){
        if(d.parent[i] == i) ans++;
    }

    cout << ans - 1 << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x , y;
    while (cin >> x && x) {
        cin >> y;
        solve(x,y);
    }
    return 0;
}
