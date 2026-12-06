#include <iostream>
#include <string>
using namespace std;

void solve() {
    string s;
    cin >> s;
    if(s.size() <= 10) cout << s << '\n';
    else {
        cout << s[0] << s.size() - 2 << s[s.size() - 1] << '\n';
    }
}

int main() {
    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}