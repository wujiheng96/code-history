#include <iostream>
#include <vector>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> arr(n + 1);

    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
    }

    int l = 1, r = n, min_idx = 1, max_idx = n;
    while (arr[l] == min_idx || arr[l] == max_idx || arr[r] == max_idx || arr[r] == min_idx)
    {
        if(arr[l] == min_idx || arr[l] == max_idx) {
            if(arr[l] == min_idx) min_idx++;
            else max_idx--;
            l++;
        }
        if(arr[r] == max_idx || arr[r] == min_idx) {
            if(arr[r] == min_idx) min_idx++;
            else max_idx--;
            r--;
        }

        if(l >= r) {
            cout << -1 << '\n';
            return ;
        }
    }
    cout << l << ' ' << r << '\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int round = 1;
    cin >> round;
    while (round--) solve();
    return 0;
}