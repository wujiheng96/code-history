#include <iostream>
using namespace std;

int n , m , ans;

int main() {
    cin >> n >> m;
    int a = n, b = m;
    if(a & 1) a--;
    if(b & 1) b--;
    ans += (a * b) / 2;
    if(n & 1) ans += (m / 2);
    if(m & 1) ans += (n / 2);
    cout << ans << '\n';
}