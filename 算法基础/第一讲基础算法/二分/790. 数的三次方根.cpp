#include <iomanip>
#include <iostream>
#include <cmath>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    double n;
    cin >> n;
    double l = -1000 , r = 1000;
    double mid;
    while (abs(r - l) > 0.0000001){
        mid = (l + r) / 2;
        if(mid * mid * mid >= n) r = mid;
        else l = mid;
    } 
    cout << fixed << setprecision(6) << mid;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
