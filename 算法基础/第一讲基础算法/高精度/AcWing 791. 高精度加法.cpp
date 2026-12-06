#include <iostream>
#include <string>
#include <vector>
#include <functional>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    string s;
    vector<int> A , B;
    cin >> s;
    for (int i = s.size() - 1; i >= 0; i--) A.push_back(s[i] - '0');
    cin >> s;
    for (int i = s.size() - 1; i >= 0; i--) B.push_back(s[i] - '0');
    function<void()> Add = [&]()
    {
        if(A.size() < B.size()) swap(A , B);
        int carry = 0;
        for (int i = 0; i < A.size() ; i++){
            carry += A[i];
            if(i < B.size()) carry += B[i];
            A[i] = carry % 10;
            carry /= 10;
        }
        if(carry != 0) A.push_back(1);
    };
    Add();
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
