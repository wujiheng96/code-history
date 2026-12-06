#include <iostream>
using namespace std;

void solve() {
    int n;
    cin >> n;
    int odd = 0, even = 0;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if(x & 1) odd++;
        else even++;
    }

    if(odd != 0 && even != 0) cout << 2 << '\n';
    else cout << 4 << '\n';
}

int main() {
    int x_x;
    cin >> x_x;
    while (x_x--) solve();
    return 0;
}