#include <iostream>
#include <vector>
#include <algorithm>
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
    for (int& val : arr) cin >> val;
    int count = 0 , ans = 0;
    for (int i = 0; i <= n - 2; i ++){
        if(arr[i] > arr[i + 1]){
            count++;
            break;
        }
    }
    while (count != 0){
        count = 0;
        for (int i = 0; i <= n - 2; i ++){
            if(arr[i] > arr[i + 1]){
                swap(arr[i] , arr[i+1]);
                count++;
                ans ++;
            }
        }
    }
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
