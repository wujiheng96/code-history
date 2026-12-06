#include <iostream>
#include <vector>
#include <functional>
using namespace std;

using ll = long long;

void solve(){
    int L, N, M;
    cin >> L >> N >> M;
    vector<int> arr(N+2);
    arr[0] = 0 , arr[N+1] = L;
    for (int i = 1; i <= N; i++) cin >> arr[i];
    int l = 1, r = L;
    function<bool(int)> check = [&](int min_val) -> bool
    {
        int remove = 0 , last = 0;
        for (int i = 1; i <= N+1; i++){
            if((arr[i] - arr[last]) < min_val) remove++;
            else last = i;
        }
        return remove <= M;
    };
    int ans = 0;
    while (l <= r){
        int mid = l + ((r - l) >> 1);
        if(check(mid)) {
            ans = mid;
            l = mid + 1;
        }
        else r = mid - 1;
    }
    cout << ans <<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}