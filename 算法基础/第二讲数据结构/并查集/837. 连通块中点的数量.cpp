#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using PII = pair<int,int>;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

const int N = 1e5 + 10;
int parent[N] , sz[N];

int find(int x){
    return x == parent[x] ? x : parent[x] = find(parent[x]);
}

void unite(int x , int y)
{
    x = find(x);
    y = find(y);
    if(x == y) return ;
    if(sz[x] < sz[y]) swap(x , y);
    parent[y] = x;
    sz[x] += sz[y];
}

void solve(){
    int n , m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++){
        parent[i] = i;
        sz[i] = 1;
    }
    string c;
    int a , b;
    while (m--){
        cin >> c;
        if(c == "C" && cin >> a >> b) unite(a , b);
        else if(c == "Q1" && cin >> a >> b) cout << (find(a) == find(b) ? "Yes" : "No") << '\n';
        else {
            cin >> a;
            cout << sz[find(a)] << '\n';;
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
