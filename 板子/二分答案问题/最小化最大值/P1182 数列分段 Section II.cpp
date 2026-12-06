#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

using ll = long long;

void solve(){
    int n , m;
    cin >> n >> m;
    vector<int> arr(n+1);
    arr[0] = 0;
    for (int i = 1; i <= n; i++) cin >> arr[i];
    auto check = [&](ll max_val) -> bool
    {
        ll count = 0 , cnt = 1;
        for (int val : arr){
            if(count + val <= max_val) count += val;
            else {
                cnt++;
                count = val;
            }
        }
        return cnt <= m;
    };
    ll l = *max_element(arr.begin(),arr.end());
    ll r = accumulate(arr.begin(),arr.end(),0LL);
    ll ans = 0; 
    while (l <= r){
        int mid = (l+r)/2;
        if(check(mid)){
            ans = mid;
            r = mid - 1;
        }
        else l = mid + 1;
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