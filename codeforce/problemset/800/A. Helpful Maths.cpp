#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;
    int a[4] = {0 , 0 , 0 , 0};
    for (char & c : s) if(c != '+') a[c - '0']++;
    int idx = 0;
    for (int i = 1; i < 4; i++) {
        while (a[i]--) {
            if(idx != 0) cout << "+";
            cout << i;
            idx++;
        }
    }
    return 0;
}