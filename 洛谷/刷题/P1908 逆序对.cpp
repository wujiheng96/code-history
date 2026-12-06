#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

template <typename T = long long>
class FenwickTree {
private:
    int n;
    vector<T> tree;
    static int lowbit(int x) { return x & (-x); }

public:
    explicit FenwickTree(int size) : n(size), tree(size + 1, T()) {}

    void add(int idx, T val) {
        for (; idx <= n; idx += lowbit(idx))
            tree[idx] += val;
    }

    T prefix(int idx) const {
        T res = T();
        for (; idx > 0; idx -= lowbit(idx))
            res += tree[idx];
        return res;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> arr(n);
    for (int& x : arr) cin >> x;

    vector<int> order = arr;
    sort(order.begin(), order.end());
    order.erase(unique(order.begin(), order.end()), order.end());

    for (int& x : arr)
        x = lower_bound(order.begin(), order.end(), x) - order.begin() + 1;

    FenwickTree<ll> fwt(order.size());
    
    ll res = 0;
    for (int i = n - 1; i >= 0; i--) {
        res += fwt.prefix(arr[i] - 1);
        fwt.add(arr[i], 1);
    }

    cout << res << '\n';
    return 0;
}
