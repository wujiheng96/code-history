#include <iostream>
using namespace std;

void solve() {
    int n , k;
    cin >> n >> k;

    cout << k + (k - 1) / (n - 1) << '\n';
}

int main() {
	int T;
    cin >> T;
    while (T--) solve();
}