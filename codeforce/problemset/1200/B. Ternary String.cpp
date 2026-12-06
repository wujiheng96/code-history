#include <iostream>
using namespace std;

void solve() {
    string s;
    cin >> s;

    int cnt[4] = {0,0,0,0};
    int l = 0, r = 0, ans = 1e9;
    while (r < s.size() && l <= r) {
        while (r < s.size() && (cnt[1] == 0 || cnt[2] == 0 || cnt[3] == 0)) 
            cnt[s[r++] - '0']++;
        
        while (cnt[s[l] - '0'] > 1) cnt[s[l++] - '0']--;
        if(cnt[1] != 0 && cnt[2] != 0 && cnt[3] != 0) ans = min(ans, r - l);

        cnt[s[l] - '0']--;
        l++;
    }

    if(ans == 1e9) cout << 0 << '\n';
    else cout << ans << '\n';
}

int main() {
    int x_x;
    cin >> x_x;
    while (x_x--) solve();
    return 0;
}