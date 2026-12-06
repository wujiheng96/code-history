#include <iostream>
using namespace std;

int main() {
    string s1 , s2;
    cin >> s1 >> s2;
    for (char& ch : s1) {
        if(ch >= 'a' && ch <= 'z') ch -= 32;
    }
    for (char& ch : s2) {
        if(ch >= 'a' && ch <= 'z') ch -= 32;
    }
    if(s1 == s2) cout << 0 << '\n';
    else if(s1 < s2) cout << -1 << '\n';
    else cout << 1 << '\n';
}