#include <iostream>
#include <vector>
using namespace std;

#include <vector>
using namespace std;

vector<bool> primeSieve(int n) {
    vector<bool> isPrime(n + 1, true);
    if (n >= 0) isPrime[0] = false;
    if (n >= 1) isPrime[1] = false;
    for (int i = 2; 1LL * i * i <= n; i++) {
        if (isPrime[i]) {
            for (long long j = 1LL * i * i; j <= n; j += i)
                isPrime[j] = false;
        }
    }
    return isPrime;
}


void solve(){
    int n , m;
    cin >> n >> m;
    vector<bool> isPrime = primeSieve(m);
    while (n--){
        int l , r , ans = 0;
        cin >> l >> r;
        if(!(l >= 1 && r <= m && l <= r))
        {
            cout << "Crossing the line" <<'\n';
            continue;
        }
        for (int i = l; i <= r; i++){
            if(isPrime[i])
            {
                ans++;
            }
        }
        cout << ans <<'\n';
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    while (round--) solve();
    return 0;
}