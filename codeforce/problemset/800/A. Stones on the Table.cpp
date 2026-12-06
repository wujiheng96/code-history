#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    int ans = 0;
    char last = '.';
    for (char& c : s) {
        if(c != last) last = c;
        else ans++;
    }
    cout << ans << '\n';
}