#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

using ll = long long;

vector<int> primes;
vector<bool> isComp;

void linearSieve(int n) {
    isComp.assign(n + 1, false);
    for (int i = 2; i <= n; i++) {
        if (!isComp[i]) primes.push_back(i);
        for (int p : primes) {
            if (1LL * i * p > n) break;
            isComp[i * p] = true;
            if (i % p == 0) break;
        }
    }
}

long long qpow(ll a , ll b , ll mod)
{
    ll ans = 1;
    a %= mod;
    while (b > 0)
    {
        if(b & 1)
        {
            ans = ans * a % mod;
        }
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}

int main() {
    int T;
    cin >> T;
    vector<long long> nums(T);
    long long maxN = 0;
    for (int i = 0; i < T; i++) {
        cin >> nums[i];
        maxN = max(maxN, nums[i]);
    }
    linearSieve(sqrt(maxN) + 1);

    for (long long n : nums) {
        bool first = true;
        for (int p : primes) {
            if (1LL * p * p > n) break;
            while (n % p == 0) {
                if (!first) cout << " ";
                cout << p;
                first = false;
                n /= p;
            }
        }
        if (n > 1) {
            if (!first) cout << " ";
            cout << n;
        }
        cout << "\n";
    }
    return 0;
}
