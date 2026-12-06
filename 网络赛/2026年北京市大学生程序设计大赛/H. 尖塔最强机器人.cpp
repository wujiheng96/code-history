#include <iostream>
using namespace std;

using ll = long long;

int main() {
    int n , d;
    cin >> n >> d;
    int ans = 0 , cur = 0;
    for (int i = 1; i <= n; i++) {
        int a , b;
        cin >> a >> b;
        int le = n - i , need = 3 - cur;

        while (a > 0 && cur < 3) {
            cur++;
            a--;
        }

        while (cur > 0 && b > 0 && a > 0) {
            if(min(cur + 1 , 3) * le + (cur == 3 ? d : 0) >= (cur - 1) * le + 2 * d) {
                a--;
                cur++;
                if(cur ==4) {
                    cur = 3;
                    ans += d;
                }
            }
            else {
                b--;
                cur--;
                ans += 2 * d;
            }
        }
        
        if(a >= 3 - cur) {
            cur = 3;
            a -= (3 - cur);
            ans += a * d;
        }

        while (b > 0 && cur * le < (cur - 1) * le + 2 * d) {
            b--;
            ans += 2 * d;
        }

        ans += cur;
    }

    cout << ans << '\n';
}