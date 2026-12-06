#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n;
    cin >> n;
    vector<int> a(10000,0) , b (10000,0) , tmp(10000,0);
    a[0] = 1 , b[0] = 2;
    int cnt_a = 1 , cnt_b = 1 , cnt_tmp;
    function<void(void)> add = [&]()
    {
        cnt_tmp = max(cnt_a , cnt_b);
        int carry = 0;
        for (int i = 0; i < cnt_tmp; i++) {
            carry += a[i] + b[i];
            tmp[i] = carry % 10;
            carry /= 10;
        }
        if(carry != 0) tmp[cnt_tmp++] = carry;
        a = b;
        cnt_a = cnt_b;
        b = tmp;
        cnt_b = cnt_tmp;
    };
    for (int i = 3; i <= n; i++){
        add();
    }
    if(n != 1) for (int i = cnt_b-1; i >=0; i--) cout << b[i];
    else cout << 1 << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
