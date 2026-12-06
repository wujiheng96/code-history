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

void solve(){
    int n , m , p;
    cin >> n >> m >> p;
    DUS d(n);
    int man1 , man2;
    while (m--) {
        cin >> man1 >> man2;
        d.unite(man1, man2);
    }
    while (p--) {
        cin >> man1 >> man2;
        cout << (d.find(man1) == d.find(man2) ? "Yes" : "No") << '\n';
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
