#include <iostream>
using namespace std;

const int N = 1000010;
int q[N];

int main() {
    int n;
    cin >> n;
    int cur = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        cur += x;
        q[i] = cur;
    }

    int m;
    cin >> m;
    while (m--) {
        int k;
        cin >> k;
        int l = 0 , r = n;
        while (l < r) {
            int mid = (l + r) / 2;
            if(k <= q[mid]) r = mid;
            else l = mid + 1;
        }

        cout << l + 1 << '\n';
    }
    return 0;
}