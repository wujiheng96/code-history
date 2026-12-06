#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    for (char &c : s) {
        int x = c - '0';
        x = min(x , 9 - x);
        c = x + '0';
    }

    if(s[0] == '0') s[0] = '9'; 

    for (int i = 0; i < s.size(); i++) cout << s[i];

    return 0;
}