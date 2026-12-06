#include <iostream>
using namespace std;

using ll = long long;

int main() {
    ll k , n , w;
    cin >> k >> n >> w;

    ll sum = k * (w + 1) * w / 2;
    if(sum <= n) cout << 0 << '\n';
    else cout << sum - n << '\n';
    return 0;
}