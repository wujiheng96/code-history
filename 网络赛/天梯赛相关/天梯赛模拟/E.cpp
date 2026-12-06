#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    int cur = s[0] - '0' , cnt = 1;
    for (int i = 1; i < s.size(); i++) {
        if(s[i] - '0' == cur) cnt++;
        else {
            cout << cnt << cur;
            cur = s[i] - '0';
            cnt = 1;
        }
    }
    cout << cnt << cur;
}