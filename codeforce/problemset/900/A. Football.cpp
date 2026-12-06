#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;
    char cur = '.';
    int cnt = 0;
    for (char& c : s) {
        if(c == cur) {
            cnt++;
            if(cnt >= 7) {
                cout << "YES" << '\n';
                return 0;
            }
        }
        else {
            cur = c;
            cnt = 1;
        }
    }

    cout << "NO" << '\n';
}