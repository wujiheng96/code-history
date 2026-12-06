#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;
using PII = pair<ll,ll>;

namespace quick {
    bool cmp(PII a , PII b) {
        if(a.second != b.second) return a.second > b.second;
        return a.first > b.first;
    }
}

int main() {
    int n;
    cin >> n;
    vector<PII> p , q;
    for (int i = 0; i < n; i++) {
        PII val;
        cin >> val.first >> val.second;
        if(val.second >= val.first) p.push_back(val);
        else q.push_back(val);
    }

    sort(p.begin() , p.end());
    sort(q.begin() , q.end() , quick::cmp);

    ll ans = 0 , sum = 0;
    for (PII& k : p) {
        if(sum < k.first) {
            ans += k.first - sum;
            sum = k.first;
        }
        sum -= k.first;
        sum += k.second;
    }

    for (PII& k : q) {
        if(sum < k.first) {
            ans += k.first - sum;
            sum = k.first;
        }
        sum -= k.first;
        sum += k.second;
    }

    cout << ans << '\n';
}