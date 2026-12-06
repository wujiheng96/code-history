#include <iostream>
#include <vector>
#include <deque>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using PII = pair<int,int>;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n , k;
    deque<int> dq;
    cin >> n >> k;
    vector<int> a(n);
    for (int &val : a) cin >> val;
    for (int i = 0; i < n; i++){
        if(dq.size() && i - dq.front() + 1 > k) dq.pop_front();
        while(dq.size() && a[dq.back()] > a[i]) dq.pop_back();
        dq.push_back(i);

        if (i >= k - 1) cout << a[dq.front()] << ' ';
    }

    cout << '\n';
    dq.clear();

    for (int i = 0; i < n; i++){
        if(dq.size() && i - dq.front() + 1 > k) dq.pop_front();
        while(dq.size() && a[dq.back()] < a[i]) dq.pop_back();
        dq.push_back(i);

        if (i >= k - 1) cout << a[dq.front()] << ' ';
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