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
    int n , k;
    cin >> n >> k;
    vector<int> arr(n);
    for (int& val : arr) cin >> val;
    function<int(int,int,int)> check = [&](int l , int r , int k)
    {
        if(l == r) return arr[l];

        int piove = arr[l];
        int i = l - 1 , j = r + 1;
        while (i < j){
            while (arr[++i] < piove);
            while (arr[--j] > piove);
            if(i < j){
                swap(arr[i],arr[j]);
            }
        }
        int sl = j - l + 1;
        if(k <= sl) return check(l , j , k);
        return check(j + 1 , r , k - sl);
    };
    cout << check(0 , n - 1 , k) << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
