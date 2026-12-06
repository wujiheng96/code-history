#include <iostream>
#include <algorithm>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    int n , l;
    cin >> n >> l;
    vector<int> arr(n);

    for (int& val : arr) cin >> val;
    sort(arr.begin() , arr.end());

    int min_radius = -1;
    for (int i = 1; i < n; i++) min_radius = max(min_radius , arr[i] - arr[i - 1]);

    double ans = (double)min_radius;
    ans /= 2;
    ans = ans < arr[0] - 0 ? arr[0] - 0 : ans;
    ans = ans < l - arr[n - 1] ? l - arr[n - 1] : ans;

    cout << fixed << setprecision(9) << ans << '\n';
}