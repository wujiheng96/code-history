#include <iostream>
using namespace std;

int p[5];

int main() {
    int n;
    cin >> n;

    while (n--) {
        int g;
        cin >> g;
        p[g]++;
    }

    int ans = p[4];
    if(p[3] >= p[1]) {
        ans += p[3];
        ans += p[2] / 2;
        if(p[2] % 2) ans++;
    }
    else {
        ans += p[3];
        int a = p[1] - p[3] , b = p[2];
        ans += b / 2;
        if(b % 2) {
            ans++;
            a -= 2;
            if(a < 0) a = 0;
        }

        ans += a / 4;
        if(a % 4) ans++;
    }
    cout << ans << '\n';
}