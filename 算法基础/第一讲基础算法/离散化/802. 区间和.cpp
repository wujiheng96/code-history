#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using PII = pair<int,int>;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n , m;
    cin >> n >> m;
    vector<int> alls;
    vector<PII> add , query;

    int x , c;
    while (n--){
        cin >> x >> c;
        add.push_back({x,c});
        alls.push_back(x);
    }
    int l , r;
    while (m--){
        cin >> l >> r;
        query.push_back({l,r});
        alls.push_back(l);
        alls.push_back(r);
    }
    sort(alls.begin() , alls.end());
    alls.erase(unique(alls.begin(),alls.end()),alls.end());

    map<int,int> mp;
    for (int i = 0;i < alls.size(); i++){
        mp[alls[i]] = i + 1;
    }

    vector<int> pre(alls.size() + 1);
    for (PII &val : add){
        pre[mp[val.first]] += val.second;
    }

    for (int i = 1; i < pre.size(); i++){
        pre[i] += pre[i-1];
    }

    for (PII &val : query){
        l = val.first , r = val.second;
        l = mp[l] , r = mp[r];
        cout << pre[r] - pre[l - 1] << '\n';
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
