#include <iostream>
#include <vector>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n ;
    cin >> n;
    int last , pre , diff;
    cin >> last;
    vector<bool> arr(n,false);
    for (int i = 2; i <= n; i++){
        cin >> pre;
        diff = abs(pre-last);
        if(diff >= 1 && diff <= n-1){
            arr[diff] = true;
        }
        last = pre;
    }
    for (int i = 1; i <= n - 1; i++){
        if(arr[i] == false) {
            cout << "Not jolly" << '\n';
            return;
        }
    }
    cout << "Jolly" << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}
