#include <iomanip>
#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

struct node{
    int x , y , z;
};

double dir(node& a , node& b){
    double ans = 0;
    ans += (a.x - b.x)*(a.x - b.x); 
    ans += (a.y - b.y)*(a.y - b.y); 
    ans += (a.z - b.z)*(a.z - b.z);
    return sqrt(ans); 
}

void solve(){
    int n;
    cin >> n;
    vector<node> peak(n);
    for (auto &val : peak) cin >> val.x >> val.y >> val.z;
    sort(peak.begin() , peak.end() , [](auto a , auto b)
    {
        return a.z < b.z;
    });
    double ans = 0;
    node tmp = peak[0];
    for (int i = 1; i < n; i++){
        ans += dir(peak[i] , tmp);
        tmp = peak[i];
    }
    cout << fixed << setprecision(3) << ans << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
