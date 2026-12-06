#include <iostream>
#include <string>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using PII = pair<int,int>;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

#define N 100010

void solve(){
    int q[N];
    int head = 0 , tail = -1;
    int n , x;
    cin >> n;
    string op;
    while (n--){
        cin >> op;
        if(op == "push" && cin >> x) q[++tail] = x;
        else if(op == "pop") head++;
        else if(op == "query") cout << q[head] << '\n';
        else if(op == "empty") cout << ((head > tail) ? "YES" : "NO") << '\n';
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int round = 1;
    //cin >> round;
    while (round--) solve();
    return 0;
}
