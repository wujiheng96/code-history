#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    int count = 0;
    for (int i = 2; i <= 9; i++) {
        int cur = 0;
        for (char c : s) {
            cur = 10 * cur + c - '0';
            cur %= i;
        }
        if(cur == 0) {
            cout << i << ' ';
            count++;
        }
    }
    if(count == 0) cout << "none" << '\n';
}