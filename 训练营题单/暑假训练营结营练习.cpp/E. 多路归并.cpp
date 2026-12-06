#include <iostream>
#include <queue>
using namespace std;

using ll = long long;

struct Node{
    ll val, add;
    int id;
    bool operator<(const Node& other) const{
        if(val != other.val)
            return val > other.val;
        return id > other.id;
    }
};

void solve()
{
    int n, k;
    cin >> n >> k;
    priority_queue<Node> pq;
    for(int i = 1; i <= n; i++)
    {
        ll a,b;
        cin >> a >> b;
        pq.push({a,b,i});
    }
    while(k--)
    {
        auto cur = pq.top();
        pq.pop();
        cout << cur.val << ' ' << cur.id << '\n';
        cur.val += cur.add;
        pq.push(cur);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
