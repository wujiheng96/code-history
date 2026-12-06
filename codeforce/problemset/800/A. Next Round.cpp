#include <iostream>
using namespace std;

const int N = 55;
int p[N] , n , k;

int main() {
    cin >> n >> k;
    for (int i = 1; i <= n; i++) cin >> p[i];

    int ans = 0;
    for (int i = 1; i <= n; i++) {
        if(p[i] >= p[k] && p[i] > 0) ans++;
    }

    cout << ans << '\n';
}