#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct DUS{
    vector<int> parent , size;

    explicit DUS(int count) : parent(count + 1) , size(count + 1 , 1)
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
        if(size[x] < size[y]) swap(x , y);
        parent[y] = x;
        size[x] += size[y];
    }
};

void solve(){
    int n , m;
    cin >> n >> m;
    DUS d(n);
    int z , x , y;
    while (m--){
        cin >> z >> x >> y;
        if(z == 1) d.unite(x , y);
        else cout << (d.find(x) == d.find(y) ? 'Y' : 'N')<< '\n';
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
