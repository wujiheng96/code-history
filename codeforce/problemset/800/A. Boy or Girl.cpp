#include <iostream>
using namespace std;

int exist[26];

int main() {
    string s;
    cin >> s;
    for (char& c : s) {
        exist[c -  'a'] = 1;
    }

    int count = 0;
    for (int i = 0; i < 26; i++) {
        count += exist[i];
    }

    if(count & 1) cout << "IGNORE HIM!" << '\n';
    else cout << "CHAT WITH HER!" << '\n';
    return 0;
}