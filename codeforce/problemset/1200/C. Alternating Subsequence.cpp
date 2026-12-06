#include <iostream>
using namespace std;
 
using ll = long long;
 
void solve() {
    int n;
    cin >> n;
    ll sum1 = 0 , sum2 = 0;
    ll cnt1 = 0 , cnt2 = 0 , last1 = -1 , last2 = 1;
 
    for (int i = 0; i < n; i++) {
        ll x;
        cin >> x;
 
        if(x * last1 < 0) {
            sum1 += x;
            cnt1++;
            last1 = x;
        }
        else if(x > last1) { 
            sum1 -= last1;
            sum1 += x;
            last1 = x;
        }

        if(x * last2 < 0) {
            sum2 += x;
            cnt2++;
            last2 = x;
        }
        else if(x > last2) {
            sum2 -= last2;
            last2 = x;
            sum2 += x;
        }
    }
 
    if(cnt1 > cnt2) cout << sum1;
    else if(cnt1 < cnt2) cout << sum2;
    else cout << max(sum1 , sum2);
    cout << '\n';
}
 
int main (){
    int round = 1;
    cin >> round;
    while (round--) solve();
    return 0;
}