#include <iostream>
#include <stack>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using PII = pair<int,int>;

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve(){
    int n;
    cin >> n;
    stack<int> st;
    while (n--){
        int x ;
        cin >> x;
        if(st.empty()) {
            cout << -1 << ' ';
            st.push(x);
        }
        else {
            if(x > st.top()){
                cout << st.top() << ' ';
                st.push(x);
            }
            else {
                while (st.size() && st.top() >= x) st.pop();
                cout << (st.size() ? st.top() : -1) << ' ';
                st.push(x);
            }
        }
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
