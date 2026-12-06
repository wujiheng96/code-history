#include <iostream>
#include <vector>
#include <string>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    string s1;
    vector<ll> A;
    ll B;
    cin >> s1 >> B;

    for (int i = s1.size() - 1; i >= 0; i--) A.push_back(s1[i] - '0');

    int carry = 0;
    for (int i = 0; i < A.size(); i++){
        A[i] *= B;
        A[i] += carry;
        carry = A[i] / 10;
        A[i] %= 10;
    }
    while (carry != 0) {
        A.push_back(carry % 10);
        carry /= 10;
    }
    while (*(A.end() - 1) == 0 && A.size() > 1) A.pop_back();
    for (int i = A.size() - 1; i >= 0; i--) cout << A[i];
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
