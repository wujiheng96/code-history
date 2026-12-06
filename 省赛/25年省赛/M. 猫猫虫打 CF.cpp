#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;
using PII = pair<ll,ll>;

bool cmp1(PII a , PII b)
{
    return a.first < b.first;
}

bool cmp2(PII a , PII b)
{
    return a.first + a.second < b.first + b.second;
}

bool isOK(ll x , PII cur)
{
    if(x <= cur.first) return true;
    return false;
}

int main() {
    int n;
    cin >> n;
    vector<PII> p , q;

    for (int i = 0; i < n; i++) {
        PII val;
        cin >> val.first >> val.second;

        if(val.first >= val.second) p.push_back(val);
        else q.push_back(val);
    }

    sort(p.begin() , p.end() , cmp1);
    sort(q.begin() , q.end() , cmp2);

    int i = 0 , j = 0 , ans = 0;
    ll x = 0;
    while (i < p.size() && j < q.size()) {
        while (i < p.size() && !isOK(x , p[i])) i++;
        while (j < q.size() && !isOK(x , q[j])) j++;
        if(p[i].second <= q[j].second) {
            x = max(x , p[i].second);
            i++ , ans++;
        }
        else {
            x = max(x , q[j].second);
            j++ , ans++;
        }
    }

    while (i < p.size()) {
        if(isOK(x , p[i])) {
            x = max(x , p[i].second);
            ans ++;
        }
        i++;
    }

    while (j < q.size()) {
        if(isOK(x , q[j])) {
            x = max(x , q[j].second);
            ans ++;
        }
        j++;
    }

    cout << ans << '\n';
}