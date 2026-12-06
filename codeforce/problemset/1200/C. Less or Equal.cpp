#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n , k;
    cin >> n >> k;
    vector<int> arr(n);

    for (int& val : arr) cin >> val;
    sort(arr.begin() , arr.end());

    int ans;
    if(k == 0) ans = arr[0] - 1;
    else ans = arr[k - 1];

    int cnt = 0;
    for (int &val : arr) {
        if(val <= ans) cnt++;
    }

    if(ans < 1 || k != cnt) cout << -1 << '\n';
    else cout << ans << '\n';
    return 0;
}