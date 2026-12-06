#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;

int main() {
    int n;
    cin >> n;
    vector<ll> p(n + 1);
    vector<ll> q(n + 1);

    for (int i = 1; i <= n; i++) {
        cin >> p[i];
        q[i] = p[i];
        p[i] += p[i - 1];
    }
    
    sort(q.begin() , q.end());

    for (int i = 1; i <= n; i++) q[i] += q[i - 1];

    int m;
    cin >> m;
    while (m--) {
        int op , l , r;
        cin >> op >> l >> r;
        if(op == 1) cout << p[r] - p[l - 1];
        else cout << q[r] - q[l - 1];
        cout << '\n';
    }
    return 0;
}