#include <iostream>
using namespace std;

using ll = long long;

int main() {
    ll n , m , a;
    cin >> n >> m >> a;

    ll ans = (n / a) * (m / a);
    if(n % a) ans += m / a;
    if(m % a) ans += n / a;
    if(n % a && m % a) ans++;
    cout << ans << '\n';
}