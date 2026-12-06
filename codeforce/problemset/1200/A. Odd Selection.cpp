#include <iostream>
using namespace std;

void solve() {
    int n , k;
    cin >> n >> k;

    int even = 0 , odd = 0;
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        if(val & 1) odd++;
        else even++;
    }

    if(odd != 0) {
        odd--;
        k--;
        int k_need = k / 2 , odd_pr = odd / 2;
        k -= min(k_need , odd_pr) * 2;
        if(even >= k) {
            cout << "YES" << '\n';
            return ;
        }
    }
    cout << "NO" << '\n';
}

int main() {
    int round = 1;
    cin >> round;
    while (round--) solve();
    return 0;
}