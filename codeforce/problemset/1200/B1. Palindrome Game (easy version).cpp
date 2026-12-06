#include <iostream>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    int cnt = 0;
    for (char& c : s) 
        if(c == '0') cnt++;
    
    if(cnt == 1) cout << "BOB" << '\n';
    else if(cnt & 1) cout << "ALICE" << '\n';
    else cout << "BOB" << '\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T = 1;
    cin >> T;
    while (T--) solve();

    return 0;
}