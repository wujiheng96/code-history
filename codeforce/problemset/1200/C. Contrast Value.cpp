#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve() {
    int n;
    cin >> n;
    
    vector<int> arr(n);
    for (int& val : arr) cin >> val;

    n = unique(arr.begin() , arr.end()) - arr.begin();

    int ans = n;
    for (int i = 0; i < n - 2; i++) {
        ans -= (arr[i] < arr[i + 1] && arr[i + 1] < arr[i + 2]);
        ans -= (arr[i] > arr[i + 1] && arr[i + 1] > arr[i + 2]);
    }

    cout << ans << '\n';
}

int main() {
    int n;
    cin >> n;
    while (n--) solve();
    return 0;
}