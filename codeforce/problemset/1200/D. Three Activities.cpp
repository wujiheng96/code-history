#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;
using PII = pair<int,int>;

void solve() {
    int n;
    cin >> n;
    vector<PII> a(n) , b(n) , c(n);

    
    for (int i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i;
    }
    for (int i = 0; i < n; i++) {
        cin >> b[i].first;
        b[i].second = i;
    }
    for (int i = 0; i < n; i++) {
        cin >> c[i].first;
        c[i].second = i;
    }

    sort(a.begin() , a.end());
    sort(b.begin() , b.end());
    sort(c.begin() , c.end());

    ll ans = -1;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3; k++) {
                int p = n - 1 - i , q = n - 1 - j , r = n - 1 - k;
                if(a[p].second != b[q].second && a[p].second != c[r].second && b[q].second != c[r].second) {
                    ll cur = a[p].first + b[q].first + c[r].first;
                    ans = max(ans , cur);
                }
            }
        }
    }

    cout << ans << '\n';
}

int main() {
    int round = 1;
    cin >> round;

    while (round--) solve();
    return 0;
}