#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);

    for (int &val : arr) cin >> val;

    int op = 0;
    for (int mask = 0; mask < (1 << n); mask++) {
        int val = 0;
        for (int j = 0; j < n; j++) {
            if(mask & (1 << j)) val += arr[j];
            else val -= arr[j];
            val = (val + 360) % 360;
        }
        if(val == 0) {
            op = 1;
            break;
        }
    }

    if(op == 1) cout << "YES" << '\n';
    else cout << "NO" << '\n';

    return 0;
}