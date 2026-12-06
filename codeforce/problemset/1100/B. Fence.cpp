#include <iostream>
#include <climits>
#include <queue>
using namespace std;

int main() {
    int n , k;
    cin >> n >> k;

    int cur = 0 , min_val = INT_MAX , idx;
    queue<int> q;
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        q.push(val);
        cur += val;
        if(q.size() == k) {
            if(min_val > cur) {
                min_val = cur;
                idx = i - k + 1;
            }
            int x = q.front(); q.pop();
            cur -= x;
        }
    }

    cout << idx + 1 << '\n';
    return 0;
}