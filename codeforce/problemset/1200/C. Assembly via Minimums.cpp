#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> p(n * (n - 1) / 2);

    for (int& val : p) cin >> val;

    sort(p.begin() , p.end());

    vector<int> arr(n , INT_MIN);

    int idx = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int x = p[idx];
            arr[i] = max(x , arr[i]);
            arr[j] = max(x , arr[j]);
            idx++;
        }
    }
    for (int &val : arr) cout << val << ' ';
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int round = 1;
    cin >> round;
    while (round--) solve();
}