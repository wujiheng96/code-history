#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <functional>
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    string s1 , s2;
    vector<int> A , B;
    int flag = 0;
    cin >> s1 >> s2;

    if(s1.size() < s2.size() || s1.size() == s2.size() && s1 < s2) {
        swap(s1 ,s2);
        flag = 1;
    }

    for (int i = s1.size() - 1; i >= 0; i--) A.push_back(s1[i] - '0');
    for (int i = s2.size() - 1; i >= 0; i--) B.push_back(s2[i] - '0');

    function<void()> sub = [&]()
    {
        int t = 0;
        for (int i = 0; i < A.size(); i++){
            A[i] -= t;
            if(i < B.size()) A[i] -= B[i];

            if(A[i] < 0){
                A[i] += 10;
                t = 1;
            }
            else t = 0;
        }
    };
    sub();
    int idx = A.size() - 1;
    while (A[idx--] == 0 && A.size() > 1) A.pop_back();
    if(flag == 1) cout << '-';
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
