#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    int ans = 0 , cnt_1 = 0 , dp = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if(x == 1) cnt_1++ , dp--;
        else dp++;
        if(dp < 0) dp = 0;
        ans = max(ans , dp);
    }

    if(cnt_1 != n) cout << ans + cnt_1 << '\n';
    //至少翻转一次
    else cout << n - 1 << '\n';
    return 0;
}