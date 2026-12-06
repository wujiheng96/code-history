#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int & val : arr) cin >> val;
    function<void(int,int)> quick_sort = [&](int l , int r)
    {
        if(l >= r) return ;
        int rd = l + (r - l)/2;
        int pivot = arr[rd];
        int i = l, j = r;
        while (i <= j)
        {
            while (arr[i] < pivot) i++;
            while (arr[j] > pivot) j--;

            if(i <= j) {
                swap(arr[i] , arr[j]);
                i++;
                j--;
            }
        }
        quick_sort(l,j);
        quick_sort(i,r);
    };
    quick_sort(0,n-1);
    for (int val : arr) cout << val << ' ';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
