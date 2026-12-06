#include <iostream>
#include <vector>
#include <string>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using PII = pair<int,int>;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    vector <int> p(100005);
    int n , idx = 0 , x;
    string op;
    cin >> n;
    while (n--){
        cin >> op;
        if(op == "push" && cin >> x) p[idx++] = x;
        else if(op == "query") cout << p[idx-1] << '\n';
        else if(op == "pop") idx--;
        else if(op == "empty" && idx == 0) cout << "YES" << '\n';
        else cout << "NO" << '\n';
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
