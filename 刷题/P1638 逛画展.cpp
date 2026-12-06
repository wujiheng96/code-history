#include <iostream>
#include <vector>
using namespace std;

void solve(){
    int n , m;
    cin >> n >> m;
    vector<int> arr(n+1) , cover(m+1,0);
    for (int i = 1; i <= n; i++) cin >> arr[i];
    int best_l = 1, best_r = n+1, count = 0, l = 1, r = 1;
    while(r <= n) {
        while (r <= n && count < m) {
            cover[arr[r]]++;
            if(cover[arr[r]] == 1) count++;
            r++;
        }
        while (cover[arr[l]] > 1) {
            cover[arr[l]]--;
            l++;
        }
        if(count == m && (r - l) < (best_r - best_l)){
            best_l = l;
            best_r = r;
        }
        cover[arr[l]]--;
        count--;
        l++;
    }
    cout << best_l << ' ' << best_r - 1 << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}