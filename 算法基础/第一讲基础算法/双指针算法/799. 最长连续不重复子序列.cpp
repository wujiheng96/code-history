#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n;
    cin >> n;
    vector<int> p(n);
    for (int &val : p) cin >> val;
    map<int,int> mp;
    int i = 0 , j = -1 , ans = 0;
    while (i <= ++j && j < n){
        if(mp.find(p[j]) == mp.end())
        {
            mp.insert({p[j],1});
        }
        else {
            ans = max(j - i , ans);
            while (p[i] != p[j]) {
                mp.erase(p[i]);
                i++;
            }
            i++;
        }
    }
    ans = max(ans , j - i);
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
